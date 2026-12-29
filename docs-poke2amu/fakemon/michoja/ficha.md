# Michoja

Gato atigrado adulto, sentado, con la cola en alto, una margarita y una hoja en la cabeza. Segunda fase de la línea de [Michi](../michi/ficha.md). Concepto de Samu en `concept.png`; `concept_linea.png` es la primera hoja de la línea y solo sirve de referencia para la fase 3.

## Decidido (Samu, 2026-12-27)
- Nombre: Michoja (Samu, 2026-12-29). Hasta entonces se llamó Fígaro.
- Tipo Normal/Planta (del concepto).
- Evoluciona a [Miflor](../miflor/ficha.md) al nivel 36 (2026-12-28).
- Estadísticas (PS/At/Def/At.esp/Def.esp/Vel): 55/80/50/65/60/90, total 400 (Samu, 2026-12-29).
- Movimientos por nivel (Samu, 2026-12-29): Hoja Afilada al evolucionar, Paralizador (22), Cuchillada (26), Bomba Germen (30), Síntesis (34).
- MT y MO: las de [Michi](../michi/ficha.md) y además Gigadrenado, Rayo Solar, Golpe Aéreo, Fuerza, Cola Férrea y Mofa.
- Habilidad de las tres fases: Espesura y, oculta, Cortante. Las ocultas aún no se pueden conseguir en el juego.
- Mitad machos y mitad hembras, y el mismo ritmo de subida de nivel que Bowie.
- Grito A, dos maullidos seguidos, elegido de momento (Samu, 2026-12-29); se genera con `../gritos/michi/gritos.py`, que también guarda la opción B.
- Pokédex: categoría Margarita, 0,5 m y 7,5 kg; texto en `poke2amu.h`.

## Estado
- Frontal aprobado (borrador 6, Samu, 2026-12-27): sentado, 41×51 px, 15 colores (`front.openpixel`, `front.png`).
- Espalda aprobada (rehecha, borrador 3, Samu, 2026-12-28), en la postura y con el ojo de la de Miflor; la margarita, vista por detrás, asoma entre las orejas: 42×54 px, con la paleta del frontal (`back.openpixel`, `back.png`).
- Segundo fotograma aprobado: parpadeo, cabeza 1 px más abajo y cola inclinada (`anim_front.openpixel`, `anim_front.png`).
- Aprobados: icono (`icon.png`, con la paleta 5 y el mismo color cambiado que Michi), huella (`footprint.png`) y shiny naranja atigrado (`normal.pal` y `shiny.pal`).
- Seguidor aprobado (borrador 2, 1 px más alto que Michi, sin contar la flor): seis fotogramas con la paleta del frontal (`overworld.png`, `overworld_normal.pal` y `overworld_shiny.pal`). De perfil va 3 px más atrás, para que el jugador no le tape la cara (2026-12-29). Baja 2 px (los pies, a la altura de los del jugador) y sombra mediana.
- Integrado en el juego (2026-12-29): nº 1035 nacional y 222 de Hoenn. Compila y está comprobado en emulador (combate, evolución, equipo, seguidor y Pokédex).

## Abierto
- Que Samu lo pruebe en mGBA.
