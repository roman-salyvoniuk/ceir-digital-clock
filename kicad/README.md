# Принципова схема та друкована плата — KiCad 10 (Етап 3)

## Вміст папки
- [`digital_clock.kicad_pro`](digital_clock.kicad_pro) — файл проєкту KiCad 10.
- [`digital_clock.kicad_sch`](digital_clock.kicad_sch) — повна принципова схема (формат A1, локальна бібліотека `ClockLib.kicad_sym`, усі 20 ІС, без плаваючих входів).
- [`digital_clock.kicad_pcb`](digital_clock.kicad_pcb) — двошарова друкована плата `280 × 210 × 1.6 мм` (мікросхеми DIP на панельках `DIP-14`/`DIP-16`, 20× розв'язувальних конденсаторів `100 нФ` біля кожної ІС, 4× отвори `M3` по кутах, суцільний полігон `GND` на `B.Cu`).
- [`digital_clock_schematic.pdf`](digital_clock_schematic.pdf) — PDF принципової схеми (експорт `kicad-cli`).
- [`digital_clock_pcb.pdf`](digital_clock_pcb.pdf) / [`digital_clock_pcb.svg`](digital_clock_pcb.svg) — візуалізація розведення друкованої плати.
- [`gerber/`](gerber/) — виробничі Gerber-файли (`F.Cu, B.Cu, F.Mask, B.Mask, F.Silkscreen, B.Silkscreen, Edge.Cuts`), файли свердління Excellon (`.drl`) та готовий архів [`digital_clock_gerbers.zip`](gerber/digital_clock_gerbers.zip).
- [`bom/`](bom/) — перелік компонентів ([`bom.csv`](bom/bom.csv) з `kicad-cli` та [`bom.md`](bom/bom.md)).
- [`3d_board/digital_clock_pcb.step`](3d_board/digital_clock_pcb.step) — 3D STEP-модель плати для імпорту в Autodesk Fusion 360.
- [`erc_report.json`](erc_report.json) та [`drc_report.json`](drc_report.json) — звіти перевірок `kicad-cli sch erc` і `kicad-cli pcb drc`.
