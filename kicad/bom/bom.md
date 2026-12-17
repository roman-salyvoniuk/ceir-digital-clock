# Перелік компонентів (BOM) — Цифровий годинник 00:00:00 – 23:59:59

| Позиції | Значення / Номінал | К-ть | Корпус (KiCad Footprint) | Блок |
|:---|:---|---:|:---|:---|
| `R70` | **1.5k** | 1 | `R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal` | Alarm |
| `R55..R69 (15 шт.)` | **10k** | 15 | `R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal` | Alarm |
| `D9..D22 (14 шт.)` | **1N4148** | 14 | `D_DO-35_SOD27_P7.62mm_Horizontal` | Alarm |
| `R71` | **330** | 1 | `R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal` | Alarm |
| `BZ1` | **BUZZER_5V** | 1 | `Buzzer_12x9.5RM7.6` | Alarm |
| `SW4` | **DIP_ALM_HI** | 1 | `SW_DIP_SPSTx08_Slide_9.78x22.5mm_W7.62mm_P2.54mm` | Alarm |
| `SW5` | **DIP_ALM_LO** | 1 | `SW_DIP_SPSTx05_Slide_9.78x14.88mm_W7.62mm_P2.54mm` | Alarm |
| `D23` | **LED_ALM** | 1 | `LED_D5.0mm` | Alarm |
| `Q1` | **PN2222A** | 1 | `TO-92_Inline` | Alarm |
| `U14, U15, U16, U17` | **SN74HC86N** | 4 | `DIP-14_W7.62mm_Socket` | Alarm |
| `SW6` | **SW_ALM** | 1 | `SW_E-Switch_EG1271_SPDT` | Alarm |
| `R72, R73, R74, R75, R76` | **1k** | 5 | `R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal` | Arduino_SPI |
| `J1` | **ARD_SPI_BUS** | 1 | `PinHeader_1x05_P2.54mm_Vertical` | Arduino_SPI |
| `J2` | **ARD_TFT_IN** | 1 | `PinHeader_1x05_P2.54mm_Vertical` | Arduino_SPI |
| `U18, U19, U20` | **SN74HC165N** | 3 | `DIP-16_W7.62mm_Socket` | Arduino_SPI |
| `J3` | **TFT_ST7735** | 1 | `PinHeader_1x08_P2.54mm_Vertical` | Arduino_SPI |
| `R45..R52 (8 шт.)` | **10k** | 8 | `R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal` | Control |
| `C25, C26` | **10nF** | 2 | `C_Disc_D5.0mm_W2.5mm_P5.00mm` | Control |
| `D1, D2, D3, D4, D5, D6` | **1N4148** | 6 | `D_DO-35_SOD27_P7.62mm_Horizontal` | Control |
| `C23, C24` | **1uF** | 2 | `C_Disc_D5.0mm_W2.5mm_P5.00mm` | Control |
| `SW2` | **BTN_HR** | 1 | `SW_PUSH_6mm` | Control |
| `SW1` | **BTN_MIN** | 1 | `SW_PUSH_6mm` | Control |
| `U6` | **SN74HC14N** | 1 | `DIP-14_W7.62mm_Socket` | Control |
| `U7` | **CD4081BE** | 1 | `DIP-14_W7.62mm_Socket` | Counters |
| `U5, U4, U3` | **CD4518BE** | 3 | `DIP-16_W7.62mm_Socket` | Counters |
| `C1..C20 (20 шт.)` | **100nF** | 20 | `C_Disc_D5.0mm_W2.5mm_P5.00mm` | Decoupling |
| `R1..R42, R53, R54 (44 шт.)` | **330** | 44 | `R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal` | Display |
| `DS6, DS5, DS4, DS3, DS2, DS1` | **5611AB** | 6 | `7SegmentLED_LTS6760_LTS6780` | Display |
| `U13, U12, U11, U10, U9, U8` | **CD4511BE** | 6 | `DIP-16_W7.62mm_Socket` | Display |
| `D7` | **LED_COL1 (синій)** | 1 | `LED_D5.0mm` | Display |
| `D8` | **LED_COL2 (синій)** | 1 | `LED_D5.0mm` | Display |
| `R44` | **100k** | 1 | `R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal` | Generator |
| `R43` | **10M** | 1 | `R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal` | Generator |
| `C21, C22` | **22pF** | 2 | `C_Disc_D5.0mm_W2.5mm_P5.00mm` | Generator |
| `Y1` | **32.768kHz** | 1 | `Crystal_AT310_D3.0mm_L10.0mm_Vertical` | Generator |
| `U2` | **CD4013BE** | 1 | `DIP-14_W7.62mm_Socket` | Generator |
| `U1` | **CD4060BE** | 1 | `DIP-16_W7.62mm_Socket` | Generator |
| `SW3` | **SW_TEST** | 1 | `SW_E-Switch_EG1271_SPDT` | Generator |
| `C27` | **100uF** | 1 | `CP_Radial_D6.3mm_P2.50mm` | Power |
| `J4` | **PWR_5V_IN** | 1 | `PinHeader_1x02_P2.54mm_Vertical` | Power |
| `SW7` | **SW_PWR** | 1 | `SW_E-Switch_EG1271_SPDT` | Power |

**Усього компонентів на платі (без урахування 4× отворів M3):** 166

## Додаткові вузли автономного живлення (Етап 4, поза основною платою)
- `2 × 18650` Li-Ion (2S, 7.4 В / 8.4 В, 2600 мА·год) у касеті з платою захисту `BMS 2S`
- Модуль зарядки `2S (8.4 В)` від `USB-C` з індикацією заряду (НЕ `TP4056`!)
- Понижувальний перетворювач `Buck XL4015`, налаштований на `5.00 В ± 0.05 В`
- Панельки `DIP-14` (7 шт.) та `DIP-16` (13 шт.) для всіх 20 мікросхем
- `Arduino Uno/Nano` + модуль `TFT ST7735` 1.8" (`128×160` SPI)
