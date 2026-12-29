# Miflor

El gato de [Michoja](../michoja/ficha.md) convertido en planta: capa de hojas, dos margaritas, enredaderas en las patas delanteras y la cola acabada en un penacho de hojas. Tercera y última fase de la línea de [Michi](../michi/ficha.md). Conceptos de Samu en `concept.png`, `concept_vistas.png` (frente, 3/4, perfil y espalda) y `concept_espalda.png` (el de la espalda de combate).

## Decidido (Samu, 2026-12-28)
- Nombre: Miflor (Samu, 2026-12-29). Hasta entonces se llamó Figarflor.
- Tipo Planta. Michoja evoluciona al nivel 36 (del concepto).
- El dibujo mantiene la forma del gato de Michi y Michoja.
- Estadísticas (PS/At/Def/At.esp/Def.esp/Vel): 70/115/65/80/80/120, total 530 (Samu, 2026-12-29).
- Movimientos por nivel (Samu, 2026-12-29): Hoja Aguda al evolucionar, Tajo Umbrío (40), Carantoña (44), Danza Espada (48), Truco Floral (52), Cuchilla Solar (56).
- MT y MO: las de [Michi](../michi/ficha.md) y además Gigadrenado, Rayo Solar, Golpe Aéreo, Fuerza, Cola Férrea y Mofa.
- Habilidad de las tres fases: Espesura y, oculta, Cortante. Las ocultas aún no se pueden conseguir en el juego.
- Mitad machos y mitad hembras, y el mismo ritmo de subida de nivel que Bowie.
- Grito A, dos maullidos graves, el segundo largo, elegido de momento (Samu, 2026-12-29); se genera con `../gritos/michi/gritos.py`, que también guarda la opción B.
- Pokédex: categoría Gato Jardín, 1,0 m y 24 kg; texto en `poke2amu.h`.

## Estado
- Frontal, borrador 5 (2026-12-28): 56×57 px, 15 colores (`front.openpixel`, `front.png`). Cabeza algo mayor que la de Michoja, melena en el pecho, muslo de Michoja con las rayas en semicírculo y capa de hojas dibujada a mano. Samu descartó los cambios de muslo, melena y ojos de los borradores 6 y 7. Aprobado.
- Espalda, borrador 7 (2026-12-28): 50×57 px, misma paleta (`back.openpixel`, `back.png`). Redibujada según `concept_espalda.png`: medio perfil mirando a la derecha, capa de hojas hacia la cola, muslo y pata delantera con dos enredaderas. Cola del frontal en espejo; sin margarita pequeña. Aprobada.
- Segundo fotograma aprobado (Samu, 2026-12-28): abre la boca, cabeza 1 px más abajo y cola inclinada, sin parpadeo (`anim_front.openpixel`, `anim_front.png`).
- Icono (`icon.png`, con la paleta 5 y el mismo color cambiado que Michi), huella (`footprint.png`) y shiny naranja atigrado con los verdes de siempre (`normal.pal` y `shiny.pal`). Aprobados (Samu, 2026-12-28).
- Seguidor, listo (2026-12-29), con los ajustes que pidió Samu: 2 px más alto que el primer borrador, cola bien unida al cuerpo y algo más corta: seis fotogramas con la paleta del frontal (`overworld.png`, `overworld_normal.pal` y `overworld_shiny.pal`). De perfil va 3 px más atrás, para que el jugador no le tape la cara (2026-12-29). Todo el dibujo 2 px más abajo (los pies, a la altura de los del jugador).
- Integrado en el juego (2026-12-29): nº 1036 nacional y 223 de Hoenn. Compila y está comprobado en emulador (combate, evolución, equipo, seguidor y Pokédex).

## Abierto
- Que Samu lo pruebe en mGBA.
