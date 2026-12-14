# 3D-модель розбірного корпусу та плати (Етап 5)

![Ізометричний вигляд розбірного корпусу та плати](enclosure_preview.png)

## Конструкція та порядок збирання (вставка плати зверху)

Корпус виконаний **розбірним із двох окремих деталей** (`Bottom_Tray` + знімна кришка `Top_Lid`), а його система координат на **100% збігається з `(0, 0, 0)` експорту KiCad `digital_clock_pcb.step`** — у Fusion 360 плата стає на свої 4 стійки M3 автоматично без ручного переміщення!

1. **Нижня чаша (`digital_clock_bottom.step` / `.stl`):** відкрита зверху, глибина під платою `24 мм` (`Z = -24..0 мм`) — туди кладуться касета `2 × 18650 + BMS 2S` та `Buck XL4015`, а в ліву стінку виводяться `USB-C 2S` зарядка та тумблер живлення.
2. **Встановлення плати (`digital_clock_pcb.step`):** при знятій верхній кришці плата `280 × 210 мм` **опускається вертикально зверху** у внутрішню порожнину `286 × 216 мм` (зазор `3 мм` з кожного боку, жодних бокових нависань, що заважали б вставці!), лягає на 4 кутові стійки `M3` (`Z = 0.0 мм`) і фіксується 4 гвинтами `M3`.
3. **Знімна верхня кришка (`digital_clock_lid.step` / `.stl`):** накриває плату зверху (`Z = +13..+16 мм`, лише `1.4 мм` над індикаторами `5161AS`, щоб цифри сиділи врівень із вікном). Знизу має внутрішній посадковий бортик (`lip`, `2.5 мм` із допуском `0.3 мм` під 3D-друк), який входить усередину стінок чаші й не дає кришці зсуватися.

## Файли в папці
- [`digital_clock_bottom.step`](digital_clock_bottom.step) / [`digital_clock_bottom.stl`](digital_clock_bottom.stl) — нижня чаша корпусу (окрема деталь для друку й Fusion 360).
- [`digital_clock_lid.step`](digital_clock_lid.step) / [`digital_clock_lid.stl`](digital_clock_lid.stl) — знімна верхня кришка з посадковим бортиком і точними вирізами під 6× 7-seg, кнопки, DIP, тумблер і пищалку.
- [`digital_clock_enclosure.step`](digital_clock_enclosure.step) / [`digital_clock_enclosure.stl`](digital_clock_enclosure.stl) — повне складання корпусу (обидві частини разом).
- [`digital_clock_pcb.step`](digital_clock_pcb.step) — 3D STEP-модель друкованої плати з KiCad 10 (`280 × 210 × 1.6 мм`, 4× M3).
- [`enclosure_preview.png`](enclosure_preview.png) — ізометричний вигляд складання.

## Збереження архіву `.f3d` у Fusion 360
1. Відкрийте `digital_clock_bottom.step` у Fusion 360 (вкладка Design -> `File -> Open -> Open from my computer`) і збережіть (`Ctrl+S`).
2. Завантажте `digital_clock_pcb.step` і `digital_clock_lid.step` у той самий проєкт та вставте їх через ПКМ -> `Insert into Current Design` зі зміщенням **`0, 0, 0`** (усі координати вже точно збігаються!).
3. `File -> Export -> Autodesk Fusion Archive Files (*.f3d)` -> збережіть у цю папку як `digital_clock_enclosure.f3d`.
