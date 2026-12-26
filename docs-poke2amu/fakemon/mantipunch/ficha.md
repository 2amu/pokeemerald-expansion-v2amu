# Mantipunch

Segunda fase de [Langostin](../langostin/ficha.md). Galera adulta con dos mazas grandes en crema y rojo, placas turquesa con lunares y antenas largas. Tipo Agua/Lucha. Concepto de Samu en `concept.jpg`.

## Estado
- Todos los gráficos aprobados por Samu (2026-12-24). Editables: `front.openpixel` (2 fotogramas), `back.openpixel`, `icon.openpixel` y `overworld.openpixel`; exportados, en `sprites/`.
- Frontal de 60×48 px; espalda de 64×47 px cortada por abajo (`.backPicYOffset = 8`).
- Segundo fotograma: carga el puñetazo.
- En el seguidor, el negro solo va en la silueta; el interior se separa con tonos oscuros del mismo color.
- Icono con la paleta 3 (`.iconPalIndex = 3`).
- Shiny: caparazón grafito y pinzas cian, a juego con Mantisuplex.

## Decidido
- Grito B (generado con `../gritos/langostin/gritos.py`) y textos de la Pokédex aprobados; integrado y compila (2026-12-26). Probado por Samu en mGBA: todo bien (2026-12-26).
- Estadísticas (PS/At/Def/At.esp/Def.esp/Vel): 65/100/80/45/55/65, total 410. Evoluciona al nivel 38 (Samu, 2026-12-26).
- Habilidades: las de [Langostin](../langostin/ficha.md).
- MT y MO: las de Langostin más Fuerza, Corpulencia, Puño Certero y Mofa (Samu, 2026-12-26).
- Dónde sale: Ruta 106 con la Supercaña, 15 % (Samu, 2026-12-26).
- Movimientos por nivel: Ultrapuño al evolucionar, Tumba Rocas (24), Foco Energía (28), Puño Drenaje (32), Hidroariete (36) (visto bueno de Samu, 2026-12-26).
