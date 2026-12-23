# Flujo para crear un Fakemon

Una especie cada vez. No se pasa de fase sin el visto bueno de Samu. Medidas comprobadas en la expansion 1.18.0 (2026-12-10).

## Fases
1. **Ficha:** nombre, tipos, idea, silueta, rasgos, línea evolutiva y **paleta de 15 colores + fondo**, que comparten frontal y trasero.
2. **Concept art:** explora el diseño. Es una referencia: no se reduce para convertirlo en sprite.
3. **Sprite frontal**, dibujado a 64×64 y revisado a tamaño real.
4. **Derivados:** segundo fotograma, trasero, icono, huella y paleta shiny (misma geometría, otros colores).
5. **Validación** con un script de Python: medidas, PNG indexado, colores, transparencia y ficheros presentes.
6. **Datos:** stats, habilidades, movimientos, Pokédex, grito (se puede reutilizar uno) y dónde aparece.
7. **Integración** siguiendo `docs/tutorials/how_to_new_pokemon.md`, y compilar.
8. **Prueba en mGBA:** frontal, trasero, icono, shiny, animación y Pokédex.

## Ficheros que pide el juego
En `graphics/pokemon/<especie>/`:

| Fichero | Tamaño | Colores |
|---|---|---|
| `anim_front.png` | 64×128 (dos fotogramas en vertical) | 16 (`normal.pal`) |
| `back.png` | 64×64 | Los mismos 16 |
| `icon.png` | 32×64 (dos fotogramas) | Una de las 6 de `graphics/pokemon/icon_palettes/` |
| `footprint.png` | 16×16 | Blanco y negro |
| `normal.pal`, `shiny.pal` | 16 colores | JASC-PAL |
| `overworld.png` + sus `.pal` | 192×32 | Propia. Los seguidores están activados |

## Herramientas
- **Editor:** [OpenPixel](https://openpixel.dev) ([repositorio](https://github.com/sophne/openpixel)), con MCP para Claude Code. A prueba: si el primer frontal no convence, se busca otra herramienta.
- Guardar siempre copia en PNG de lo aprobado, sin sobrescribirlo.
- Sin servicios de pago salvo que Samu lo decida.
