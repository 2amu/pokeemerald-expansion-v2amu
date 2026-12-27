# Fufi

NPC entrenador que te para por el mapa y te obliga a combatir. Concepto de Samu en `concept.jpg`: de perfil, tupé negro, narizón, camiseta gris y un billete en la mano.

## Estado
- Sprite de combate, borrador 1 de perfil (2026-12-27): a Samu le gustó mucho cómo quedó recreado, pero para la presentación lo quiere mirando más al frente. Guardado en `perfil.openpixel` y `perfil.png`; sirve de base para el sprite del mapa de lado.
- Sprite de combate, borrador 2, de frente del todo (2026-12-27): con la cara de `concept_frente.jpg`. Samu lo pidió un poco más en diagonal. Guardado en `frente.openpixel` y `frente.png`; base para el sprite del mapa de frente.
- Sprite de combate, borrador 3, en diagonal (2026-12-27): 47×62 px, 15 colores (`front.openpixel`, `front.png`). **Aprobado por Samu, con el bote de proteínas** (2026-12-27).
- Sprite del mapa, borrador 3 (2026-12-27): 9 imágenes de 16×32 (parado de frente, espalda e izquierda; dos pasos de cada), con la misma paleta que el de combate (`overworld.openpixel`, `overworld.png`). La derecha la refleja el juego. De frente y de espaldas, aprobado; el perfil se rehízo porque a Samu le salía chepado y con la nariz redonda: en el borrador 2 quedó erguido, pero con la nariz demasiado puntiaguda; en el 3 la nariz sigue al concepto: larga, cae en diagonal desde la ceja y acaba en punta redondeada. **Aprobado por Samu (2026-12-27).**

## Abierto
- Si se repite en más sitios: propuestos, final de la Ruta 102 y puerta del gimnasio de Férrica.

## En el juego (2026-12-27)
- **Sitio (elegido por Samu):** Ruta 104 norte, al final del puente, en (23, 8) mirando a la derecha con 2 casillas de visión: cubre los dos carriles y no se puede esquivar. 0 medallas, justo antes de Ciudad Férrica. Antes estuvo de prueba en la Ruta 101; ya no está ahí.
- **Equipo (Samu):** solo Reypinpon, a nivel 8 e IV 0 (nivel elegido por Claude: los entrenadores de la zona van de 5 a 7 y Petra, de 12 a 15). Probado 4 veces con cada uno, 1 contra 1: Wingull nv. 6 gana 4, Treecko nv. 8 gana 3, Torchic nv. 10 gana 4 (nv. 8, 2), Lotad nv. 7 gana 2, Bowie nv. 10 gana 1 (nv. 8, 0).
- **Clase (Samu, 2026-12-27):** «STREAMER» (dinero 8 × 4 × nivel).
- **Frases (Samu, 2026-12-27)** (`data/maps/Route104/scripts.inc`): al pararte, «¡A entrenar con rasa!»; al perder, «El rey comió mucho pan hoy.»; al hablarle después, la retahíla entera de la Pokédex de Reypinpon («Johan Fred Candia Lobera Pantera…», 13 páginas). El juego admite 1000 caracteres por mensaje y ocupa 849.
- **Dónde está:** `TRAINER_FUFI` (855) en `src/data/trainers.party`, `TRAINER_CLASS_STREAMER`, `TRAINER_PIC_FUFI`, `OBJ_EVENT_GFX_FUFI`.
- **Gráficos:** `graphics/trainers/front_pics/fufi.png` y `graphics/object_events/pics/people/fufi.png` (copias de `front.png` y `overworld.png`; si se retocan aquí, hay que volver a copiarlas).
