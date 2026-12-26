# Reypinpon

Luchador de sumo en cuclillas, con los brazos cruzados, corona de oro, pantalón oscuro y zapatillas blancas. Sin evolución (Samu, 2026-12-26). Se llamó Rey Pan hasta el 2026-12-27, cuando Samu le cambió el nombre. Concepto de Samu en `concept.png`.

## Estado
- Frontal, borrador 2 (2026-12-26): 44×63 px, 15 colores (el máximo), calcado de la figura grande del concepto y limpiado a mano (`front.openpixel`, `front.png`). Samu vio el borrador 1 bastante logrado y pidió retocar la nuca y los labios y acercarlo más al concepto: cabeza rehecha y paleta ajustada. **Es la versión buena** (Samu, 2026-12-26): probamos una mano más grande con el índice tapando la boca (borrador 3) y no le gustó. Después Samu retocó a mano la mano y el contorno de la derecha (14 píxeles).
- Segundo fotograma del frontal, aprobado (Samu, 2026-12-26): coge aire. Los hombros suben 1 px y se ensanchan 1 px por lado, la cabeza sube 1 px y la corona se echa 1 px atrás; las piernas no se mueven (`front.openpixel`, fotograma 2; `sprites/anim_front.png`).
- Espalda aprobada por Samu (2026-12-26), con un último retoque suyo bajo la barbilla: 34×51 px, misma paleta que el frontal, en tres cuartos hacia la derecha a petición de Samu, como los oficiales, y con el cuerpo a la escala del frontal. Cortada por abajo en y=55 (`back.openpixel`, `back.png`). Al integrarla, `.backPicYOffset = 8`.
- Seguidor, aprobado (Samu, 2026-12-26): 6 fotogramas de 32×32 (frente, espalda e izquierda), dibujado de cero a partir de los «Sprites del juego» del concepto, con la paleta del frontal. Samu lo quiere pequeño: 18×22 px (los borradores 1 y 2 medían 24×31 y 20×26), con los brazos visibles y casi sin piernas; bajo los puños solo asoman las zapatillas. Al andar sube 1 px y levanta una zapatilla, como un pisotón de sumo (de lado, la adelanta) (`overworld.openpixel`, `sprites/overworld.png`).
- Icono, aprobado (Samu, 2026-12-26): 2 fotogramas de 32×32 en la postura del frontal, con la paleta de iconos 5 (`.iconPalIndex = 5`); en el segundo se agacha 1 px (`icon.openpixel`, `sprites/icon.png`).
- Huella, aprobada (Samu, 2026-12-26): las suelas de las dos zapatillas (`sprites/footprint.png`).
- Shiny, aprobado (Samu, 2026-12-26): como el del concepto, con corona plateada de gemas azules, pelo azul oscuro y pantalón azul; la piel no cambia (`sprites/shiny.pal`, `sprites/overworld_shiny.pal`).
- Paleta (2026-12-26): para que el shiny no tiña la piel, el pelo tiene índices propios (15, 5 y 7) y la piel usa 2, 3 y 4. Al separarlos cambiaron unos 20 píxeles del frontal: las sombras más oscuras de la piel pasan al tono 4 y el gris de las zapatillas, al morado del pantalón (11). Al retocar, no usar tonos del pelo en la piel ni al revés.
- Integrado en el juego (2026-12-26): nº 1033 nacional y 220 de Hoenn. Compila y está comprobado en emulador (Pokédex, registro de captura y combate salvaje). Probado por Samu, todo bien (2026-12-27).

## Decidido
- Tipo Roca, no el Lucha del concepto (Samu, 2026-12-26).
- Estadísticas: 460 de total, con la defensa como lo que más destaca, velocidad lenta y ataque bajo (Samu, 2026-12-26). No vale el reparto del concepto (535).
- Sale en el Desfiladero (entre el Monte Cenizo y Pueblo Lavacalda), 15 %, niveles 20 y 22; se pasa con 3 medallas (Samu, 2026-12-26). Los huecos salen de Numel (55 a 45 %) y Machop (25 a 20 %).
- Texto de la Pokédex: la retahíla «Johan Fred Candia Lobera Pantera Nevera…» de una captura de Samu, entera (Samu, 2026-12-26). Son 24 líneas en 6 páginas de 4 que pasan solas cada 2,5 s y vuelven a empezar. En `poke2amu.h` las páginas se separan con `\p`; lo pasa `UpdateDescriptionPage` en `src/pokedex.c`, y sirve para cualquier otra descripción larga.
- Grito: la grabación que mandó Samu, entera (2026-12-26). Dura 6 s; el juego corta los gritos a los 3,5 s, así que `src/sound.c` tiene una excepción para Reypinpon. Original y script en `../gritos/reypinpon/`.
- Datos (propuestos el 2026-12-26; Samu lo probó y dio todo por bueno el 2026-12-27):
  - PS 95 / At 55 / Def 130 / AtEsp 55 / DefEsp 90 / Vel 35.
  - Habilidades: Sebo, Robustez y, oculta, Firmeza.
  - Movimientos en `poke2amu_learnsets.h`; categoría «Sumo Real», 1,5 m y 148 kg; ratio de captura 90; mitad machos y mitad hembras; grupo huevo Humanoide.
- El grito suena entero también al sacarlo a combatir, aunque el turno espere unos 6 s.
- La descripción sale solo en la Pokédex, no en el sumario.

## Abierto
- El concepto pone «Reyzumo» y una preevolución (Sumilibri); Samu lo quiere con el nombre Reypinpon y sin evolución.
