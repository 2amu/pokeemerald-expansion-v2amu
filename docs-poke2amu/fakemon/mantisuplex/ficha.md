# Mantisuplex

Evolución final de [Mantipunch](../mantipunch/ficha.md). Galera grande y acorazada, con dos pinzas crema y turquesa con manchas rojas, un ojo falso en el hombro, cuernos rojos, antenas largas y cola en abanico con ocelos, como la de un pavo real. Tipo Agua/Lucha. Concepto de Samu en `concept.jpg`.

## Estado
- Todos los gráficos aprobados por Samu (2026-12-24), el frontal con un retoque suyo en OpenPixel. Editables: `front.openpixel` (2 fotogramas), `back.openpixel`, `icon.openpixel` y `overworld.openpixel`; exportados, en `sprites/`.
- Frontal de 64×56 px; espalda de 64×56 px cortada por abajo (`.backPicYOffset = 8`).
- Segundo fotograma: el cuerpo, la cola y las pinzas suben; las patas no se mueven.
- Seguidor a la altura de Crawdaunt. Icono en diagonal, con la paleta 3 (`.iconPalIndex = 3`).
- Shiny: caparazón grafito y pinzas cian, a juego con Mantipunch.

## Decidido
- Grito B (generado con `../gritos/langostin/gritos.py`) y textos de la Pokédex aprobados; integrado y compila (2026-12-26). Probado por Samu en mGBA: todo bien (2026-12-26).
- Estadísticas (PS/At/Def/At.esp/Def.esp/Vel): 85/130/105/50/65/80 (Samu, 2026-12-26).
- Habilidades: las de [Langostin](../langostin/ficha.md). MT y MO: las de Mantipunch (Samu, 2026-12-26).
- Movimientos por nivel: Llave Corsé al evolucionar, Puño Jet (42), Detección (46), Martillazo (51), A Bocajarro (56) (visto bueno de Samu, 2026-12-26).
- Total de estadísticas: 515 (Samu, 2026-12-26).
- Estilo de toda la línea: puñetazos rápidos con prioridad, mucho ataque físico, buena defensa y poca defensa especial (Samu, 2026-12-26).
