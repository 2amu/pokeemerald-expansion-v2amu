# Bowie

Chihuahua de tipo Normal. Primera fase de una línea de tres. Concepto de Samu en `concept.png`.

## Estado
- Frontal aceptado por Samu **de momento** (2026-12-11); puede que se cambie más adelante.
- Segundo fotograma (animación) aprobado por Samu el 2026-12-11. Trasero basado en la referencia de Samu (`concept_back.png`) y volteado hacia el rival; shiny rosado. Ambos aceptados **de momento** (2026-12-11), en `sprites/`; icono y huella, sin comentarios. Vista conjunta en `hoja.png`.
- Integrado en el juego con los datos aprobados por Samu (2026-12-11); la ROM compila. **Falta probarlo en mGBA.**

- Sprite de seguidor rehecho a partir de las imágenes de Samu (2026-12-11): "está muy bien"; últimos retoques aplicados, **pendiente de ver en mGBA** (`seguidor.gif`).

## Ficheros del frontal
- `front_aprobado.openpixel`: copia de seguridad del diseño aceptado. **No sobrescribir.**
- `front.openpixel` y `front.png`: los de trabajo. Si cambian, hay que rehacer `sprites/anim_front.png` y copiarlo a `graphics/pokemon/bowie/`.
- `front_v1.png` y `front_v2.png`: versiones anteriores.

## Dónde está en el código
- Datos: `src/data/pokemon/species_info/poke2amu.h` y `poke2amu_learnsets.h`.
- Gráficos: `graphics/pokemon/bowie/`.
- Aparece en la Ruta 101 (20 %, nivel 2), en lugar de una de las entradas de Wurmple.

## Pendiente
- Fases 2 y 3, aparcadas por decisión de Samu (2026-12-11): diseño, nombre y nivel de evolución. Hasta entonces Bowie no evoluciona.
- Movimientos por MT y tutor, grito propio (usa el de Poochyena).
