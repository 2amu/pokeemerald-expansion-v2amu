# Michi

Gato atigrado, sentado y con la cola levantada. Primera fase de una línea de tres: Michi → [Michoja](../michoja/ficha.md) → [Miflor](../miflor/ficha.md). Conceptos de Samu: `concept.png` (frontal) y `concept_vistas.png` (frente, 3/4, perfil y espalda).

## Decidido (Samu, 2026-12-27)
- Nombre: Michi (Samu, 2026-12-29). Hasta entonces se llamó Figarito.
- Tipo Normal. Será inicial, en el hueco de Treecko.
- Evoluciona a Michoja al nivel 18 (del concepto).
- Estadísticas (PS/At/Def/At.esp/Def.esp/Vel): 40/55/35/50/45/70, total 295 (Samu, 2026-12-29).
- Movimientos por nivel (Samu, 2026-12-29): Arañazo y Látigo (1), Ataque Rápido (5), Follaje (8), Canto (11), Drenadoras (14), Mordisco (17), Hoja Afilada (20), Paralizador (24), Cuchillada (28), Bomba Germen (32).
- MT y MO: Corte, Destello, Golpe Roca; Excavar, Ladrón, Día Soleado, Danza Lluvia, Semilladora y las comunes (Protección, Tóxico, Descanso, Atracción, Doble Equipo, Imagen, Daño Secreto, Poder Oculto, Retribución, Frustración).
- Habilidad de las tres fases: Espesura y, oculta, Cortante. Las ocultas aún no se pueden conseguir en el juego.
- Mitad machos y mitad hembras, y el mismo ritmo de subida de nivel que Bowie.
- Grito A, un maullido agudo, elegido de momento (Samu, 2026-12-29); se genera con `../gritos/michi/gritos.py`, que también guarda la opción B.
- Pokédex: categoría Minino, 0,3 m y 3,2 kg; texto en `poke2amu.h`.

## Estado
- Frontal aprobado (borrador 4): 35×46 px, 12 colores (`front.openpixel`, `front.png`).
- Espalda aprobada (borrador 3), en diagonal y con algo de perfil: 44×49 px, con la paleta del frontal (`back.openpixel`, `back.png`).
- Segundo fotograma aprobado: parpadeo, cabeza 1 px más abajo y cola inclinada (`anim_front.png`).
- Huella y shiny (naranja atigrado, color elegido por Samu) aprobados: `footprint.png`, `normal.pal` y `shiny.pal`.
- Icono aprobado (`icon.png`), con la paleta 5 del juego y un color cambiado: el 8, mostaza (197 172 41), pasa al marrón del frontal (160 132 112). El cambio está hecho en `graphics/pokemon/icon_palettes/pal5.pal` y afecta a los iconos de Dustox, Mega-Emboar, Gouging Fire e Hydrapple.
- Seguidor aprobado: seis fotogramas con la paleta del frontal (`overworld.png`, `overworld_normal.pal` y `overworld_shiny.pal`). De perfil va 2 px más atrás, para que el jugador no le tape la cara (2026-12-29). Baja 2 px (los pies, a la altura de los del jugador) y sombra mediana.
- Integrado en el juego (2026-12-29): nº 1034 nacional y 221 de Hoenn. Compila y está comprobado en emulador (combate, evolución, equipo, seguidor y Pokédex).

## Abierto
- Que Samu lo pruebe en mGBA.
