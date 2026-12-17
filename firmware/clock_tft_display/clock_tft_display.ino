#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>

const uint8_t PIN_SHIFT_LATCH = 8;
const uint8_t PIN_TFT_CS = 10;
const uint8_t PIN_TFT_DC = 9;
const uint8_t PIN_TFT_RST = 7;

const uint32_t SPI_CLOCK_HZ = 1000000UL;
const uint8_t LATCH_PULSE_US = 5;
const uint16_t POLL_INTERVAL_MS = 100;
const uint8_t DUMMY_TX_BYTE = 0x00;

const uint8_t NIBBLE_SHIFT = 4;
const uint8_t NIBBLE_MASK = 0x0F;
const uint8_t MAX_DIGIT = 9;
const uint8_t DECIMAL_BASE = 10;
const uint8_t MAX_HOURS = 23;
const uint8_t MAX_MIN_SEC = 59;

const uint8_t TFT_ROTATION = 1;
const uint8_t HEADER_TEXT_SIZE = 1;
const uint8_t TIME_TEXT_SIZE = 3;
const uint8_t LABEL_TEXT_SIZE = 1;

const int16_t HEADER_X = 14;
const int16_t HEADER_Y = 12;
const int16_t TIME_X = 8;
const int16_t TIME_Y = 50;
const int16_t FOOTER_X = 12;
const int16_t FOOTER_Y = 104;

const uint16_t COLOR_BG = ST77XX_BLACK;
const uint16_t COLOR_HEADER = ST77XX_CYAN;
const uint16_t COLOR_TIME = ST77XX_GREEN;
const uint16_t COLOR_FOOTER = ST77XX_YELLOW;

const uint8_t TIME_BUF_LEN = 9;

Adafruit_ST7735 tft(PIN_TFT_CS, PIN_TFT_DC, PIN_TFT_RST);

uint8_t currentHours = 0;
uint8_t currentMinutes = 0;
uint8_t currentSeconds = 0;
uint8_t lastHours = 255;
uint8_t lastMinutes = 255;
uint8_t lastSeconds = 255;
uint32_t lastPollMs = 0;

uint8_t decodeBcdByte(uint8_t rawByte, uint8_t maxValue) {
  uint8_t tens = (rawByte >> NIBBLE_SHIFT) & NIBBLE_MASK;
  uint8_t ones = rawByte & NIBBLE_MASK;
  if (tens > MAX_DIGIT || ones > MAX_DIGIT) {
    return 0;
  }
  uint8_t value = (tens * DECIMAL_BASE) + ones;
  if (value > maxValue) {
    return 0;
  }
  return value;
}

void initHardwarePins() {
  pinMode(PIN_SHIFT_LATCH, OUTPUT);
  digitalWrite(PIN_SHIFT_LATCH, HIGH);
  pinMode(PIN_TFT_CS, OUTPUT);
  digitalWrite(PIN_TFT_CS, HIGH);
}

void initDisplay() {
  tft.initR(INITR_BLACKTAB);
  tft.setRotation(TFT_ROTATION);
  tft.fillScreen(COLOR_BG);
  tft.setTextColor(COLOR_HEADER, COLOR_BG);
  tft.setTextSize(HEADER_TEXT_SIZE);
  tft.setCursor(HEADER_X, HEADER_Y);
  tft.print("DIGITAL CLOCK 24H");
  tft.setTextColor(COLOR_FOOTER, COLOR_BG);
  tft.setTextSize(LABEL_TEXT_SIZE);
  tft.setCursor(FOOTER_X, FOOTER_Y);
  tft.print("SPI 3x 74HC165 READ");
}

void latchShiftRegisters() {
  digitalWrite(PIN_SHIFT_LATCH, LOW);
  delayMicroseconds(LATCH_PULSE_US);
  digitalWrite(PIN_SHIFT_LATCH, HIGH);
}

void readClockRegisters() {
  uint32_t nowMs = millis();
  if ((nowMs - lastPollMs) < POLL_INTERVAL_MS) {
    return;
  }
  lastPollMs = nowMs;

  digitalWrite(PIN_TFT_CS, HIGH);
  latchShiftRegisters();

  SPI.beginTransaction(SPISettings(SPI_CLOCK_HZ, MSBFIRST, SPI_MODE2));
  uint8_t rawSeconds = SPI.transfer(DUMMY_TX_BYTE);
  uint8_t rawMinutes = SPI.transfer(DUMMY_TX_BYTE);
  uint8_t rawHours = SPI.transfer(DUMMY_TX_BYTE);
  SPI.endTransaction();

  currentSeconds = decodeBcdByte(rawSeconds, MAX_MIN_SEC);
  currentMinutes = decodeBcdByte(rawMinutes, MAX_MIN_SEC);
  currentHours = decodeBcdByte(rawHours, MAX_HOURS);
}

void formatTimeString(char* buffer) {
  buffer[0] = '0' + (currentHours / DECIMAL_BASE);
  buffer[1] = '0' + (currentHours % DECIMAL_BASE);
  buffer[2] = ':';
  buffer[3] = '0' + (currentMinutes / DECIMAL_BASE);
  buffer[4] = '0' + (currentMinutes % DECIMAL_BASE);
  buffer[5] = ':';
  buffer[6] = '0' + (currentSeconds / DECIMAL_BASE);
  buffer[7] = '0' + (currentSeconds % DECIMAL_BASE);
  buffer[8] = '\0';
}

void renderTimeIfChanged() {
  if (currentHours == lastHours && currentMinutes == lastMinutes && currentSeconds == lastSeconds) {
    return;
  }
  lastHours = currentHours;
  lastMinutes = currentMinutes;
  lastSeconds = currentSeconds;

  char timeText[TIME_BUF_LEN];
  formatTimeString(timeText);

  tft.setTextColor(COLOR_TIME, COLOR_BG);
  tft.setTextSize(TIME_TEXT_SIZE);
  tft.setCursor(TIME_X, TIME_Y);
  tft.print(timeText);
}

void setup() {
  initHardwarePins();
  SPI.begin();
  initDisplay();
}

void loop() {
  readClockRegisters();
  renderTimeIfChanged();
}
