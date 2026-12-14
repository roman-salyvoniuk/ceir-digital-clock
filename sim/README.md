# Емуляція цифрової та аналогової частин (Етап 1)

## 1. Цифрова логіка — H. Neemann Digital (`/sim/digital`)

Усі схеми перевірені автоматичними тестами через CLI `Digital v0.31` (`java -cp Digital.jar CLI test -circ <файл> -verbose`):

| Файл | Що моделює | Тест-таблиця (`Testcase`) | Результат CLI |
|:---|:---|:---|:---:|
| [`reset_mod6.dig`](digital/reset_mod6.dig) ([SVG](digital/reset_mod6.svg)) | Скид десятків секунд і хвилин $R = Q_B \cdot Q_C$ | `Mod6_Reset_Test` (`0..6`) | **PASSED** |
| [`reset_mod24.dig`](digital/reset_mod24.dig) ([SVG](digital/reset_mod24.svg)) | Скид годин при 24 $R_{\text{hr}} = H_{T1} \cdot H_{O2}$ | `Mod24_Reset_Test` (усі 25 станів `00..24`) | **PASSED** |
| [`alarm_comparator.dig`](digital/alarm_comparator.dig) ([SVG](digital/alarm_comparator.svg)) | +1 Будильник: 13-бітний XOR-компаратор + `SW_ALM` | `Alarm_13bit_XOR_Test` (збіг + усі 13 розбіжностей + mute) | **PASSED** |
| [`digital_clock_full.dig`](digital/digital_clock_full.dig) ([SVG](digital/digital_clock_full.svg)) | Повний годинник `00:00:00 – 23:59:59`, 6× 7-seg, кнопки «Хв»/«Год» | `Clock_24h_Transitions_Test` (`00:00:59->00:01:00`, `09:59:59->10:00:00`, `23:59:59->00:00:00`) | **PASSED** |

## 2. Аналогові вузли — Falstad CircuitJS (`/sim/falstad`)

Відкрити у браузері на [falstad.com/circuit](https://www.falstad.com/circuit/circuitjs.html) через `File -> Import From Text...`:

- [`debounce_and_diode_or.txt`](falstad/debounce_and_diode_or.txt) — антибрязкіт кнопки (`10 кОм + 10 кОм + 1 мкФ` + тригер Шмітта `74HC14` з порогами `2.9 В / 1.9 В` + діодне АБО `1N4148`).
- [`carry_differentiator.txt`](falstad/carry_differentiator.txt) — RC-диференціатор спаду `QC` (`10 нФ + 10 кОм на +5 В + діод 1N4148` + `74HC14`), формує імпульс $\approx 87\text{ мкс}$.
- [`alarm_buzzer_driver.txt`](falstad/alarm_buzzer_driver.txt) — транзисторний ключ `2N2222` (`R_b = 1.5 кОм`) із пищалкою, захисним діодом `1N4148` і `LED_ALM`.

## 3. Інтерактивна попінова схема (`/sim/interactive_schematic.html`)

Повна інтерактивна схема усіх 20 ІС (`U1..U20`, Arduino + TFT) на одному полотні з живою симуляцією часу, кнопками «Хв»/«Год», тестом `1 кГц`, клікабельними DIP будильника та підсвіткою кожного проводу.
