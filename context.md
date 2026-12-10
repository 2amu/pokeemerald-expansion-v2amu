# Contexto del proyecto: poke2amu (nombre provisional)

> Última actualización: 2026-12-10 (investigado el juego en español: viable; falta decidir cómo).
> Una sola línea: el historial de cambios no va aquí, va en `tasks.md` y en las decisiones.

**Marcas que se usan en este fichero:**
- **Acordado** (con fecha): decidido, no se reabre sin motivo.
- **[propuesta]**: idea mía o de alguien, sin validar.
- **[abierto]**: falta decidir; decir de quién o de qué depende.
- ~~Tachado~~ + motivo y fecha: algo que cambió y cuyo cambio ayuda a entender lo actual. Si no aporta, se borra.
- Fechas siempre absolutas (`2026-10-05` o `5-oct`), nunca "ayer" ni "la semana que viene".

## Qué es
- **Quién:** proyecto personal de Samu, en solitario (con Claude).
- **Qué se construye:** un hack ROM de Pokémon Esmeralda sobre el decomp `pokeemerald-expansion` (v1.18.0). Esmeralda mejorado: se mantienen en general la historia y el mapa de Hoenn, y se añaden Pokémon propios, personajes nuevos y otros cambios.
- **Para qué:** uso personal (jugarlo Samu y, quizá, amigos) y aprender romhacking.

## Alcance
- **Visión completa:** Esmeralda con Pokémon inventados por Samu, personajes nuevos y mejoras, sin rehacer la región.
- **Primer hito:** [abierto] (depende de Samu). Antes de cualquier hito: entorno montado y ROM base compilando y arrancando.
- **Fuera del alcance:** región nueva o reescribir la historia principal (acordado 2026-12-09). Distribuir la ROM (solo se podría compartir un parche, nunca la ROM).
- **Flujo de trabajo:** editar código/datos/mapas → `make` → probar el `.gba` en emulador.

## Personas
| Persona | Rol | Notas |
|---|---|---|
| Samu | Todo el proyecto | Trabaja con Claude. **Domina:** ingeniería informática en general (programación, git). **Nuevo:** romhacking, el decomp, C de GBA, Porymap, scripts de eventos, gráficos de GBA. En lo nuevo, explicar desde la base. |

## Repos y ramas
- `origin`: `2amu/pokeemerald-expansion-v2amu` (fork de Samu).
- `upstream`: `rh-hideout/pokeemerald-expansion`.
- **Acordado 2026-12-09:** `poke2amu` es la rama principal del hack; `master` se queda limpia, igual que upstream, para traer actualizaciones de expansion.

## Documentación
- **Acordado 2026-12-09:** la documentación propia va en `docs-poke2amu/` (no en `docs/`, que es de expansion). Estos `.md` principales enlazan a ella cuando haga falta en vez de repetir el contenido. Ver `docs-poke2amu/README.md`.

## Diseño
<Un subapartado por tema (Pokémon propios, personajes, cambios de mecánicas, textos…). Cuando un tema crezca, su detalle va a `docs-poke2amu/` y aquí queda el resumen y el enlace.>

### Idioma del juego
- **Investigado 2026-12-10: es viable.** El charmap ya tiene á é í ó ú ü ñ ¿ ¡ (glifos comprobados en `latin_normal.png`; el resto de fuentes se verá en el juego). El texto del repo ronda 1,3 M de caracteres, así que traducir a mano desde cero no compensa.
- [Pokeemerald Base Hispana](https://github.com/ivaantxo/Pokeemerald-Base-Hispana) (PBH) tiene los textos en español sobre expansion **1.15.0** y los mismos límites de longitud de nombres. Con la 1.18.0 comparte la clave del 99 % de los bloques de diálogo (`data/`) y del 96 % de los textos de `src/` (estimación por claves, sin probar a compilar).
- Descartado como atajo: [PR #10946](https://github.com/rh-hideout/pokeemerald-expansion/pull/10946) de expansion (`make LANG=es`): cerrada sin mergear, base 1.17.2 y con la columna de español vacía.
- **[propuesta]** Seguir en la 1.18.0 y trasladar los textos de PBH con un script, sustituyendo el inglés; traducir lo que quede suelto. Acreditar PBH. Primera prueba: solo Villa Raíz (Littleroot).
- **[abierto]** Si se adopta la propuesta (depende de Samu).

### Gráficos
- **[abierto]** De dónde salen los sprites de Pokémon y personajes (dibujo propio, recursos de la comunidad con créditos o mezcla). Depende de que Samu lo investigue.

## Decisiones técnicas
- **Acordado:** base `pokeemerald-expansion` v1.18.0; desarrollo en macOS (Apple Silicon).
- **Entorno (montado 2026-12-09):** devkitARM (gcc 16.1.0) en `/opt/devkitpro` vía `dkp-pacman` (`gba-dev`, `devkitarm-rules`); `DEVKITPRO`/`DEVKITARM` en `~/.zshrc`; `libpng` y `pkg-config` por Homebrew; Python 3.9 del sistema. Compilar: `make -j$(sysctl -n hw.ncpu)` → `pokeemerald.gba`. El build limpio tarda ~3 min; los ~200 avisos `libpng warning: bKGD: invalid index` vienen de PNG del repo y son inofensivos.
- **Acordado 2026-12-10:** emulador mGBA 0.10.5 (`brew install --cask mgba-app`; la fórmula `mgba` está obsoleta). Las partidas (`*.sav`, `*.ss*`) quedan junto a la ROM y git las ignora.
- **[abierto]** Resto de herramientas (Porymap, editor de pixel art…). Se decide cuando hagan falta.
- **[abierto]** Opciones de configuración de expansion (`include/config/`) que se activan.

## Restricciones
- Uso personal; no se distribuye la ROM. Si algún día se comparte, solo como parche (`.bps`/`.ups`).
- Recursos de terceros (sprites, música): siempre con créditos y respetando lo que pida su autor.
