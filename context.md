# Contexto del proyecto: poke2amu (nombre provisional)

> Última actualización: 2026-12-10 (juego en español en `poke2amu`).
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
- **Forma de avanzar (acordado 2026-12-23):** paso a paso: ir creando Pokémon y decidiendo dónde salen, cambiar las skins de los protagonistas y del profesor de la presentación, y añadir algún NPC.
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
- **Acordado 2026-12-10:** juego en español sobre expansion 1.18.0, trasladando los textos de [Pokeemerald Base Hispana](https://github.com/ivaantxo/Pokeemerald-Base-Hispana) (créditos en `docs-poke2amu/credits.md`).
- **Hecho y en `poke2amu` (PR #1, 2026-12-10), probado por Samu:** unas 18.750 cadenas trasladadas; la ROM compila. Cambios que no son texto: `GAME_LANGUAGE` a español, `TYPE_NAME_LENGTH` de 8 a 10 y el calificativo detrás del nombre en combate ("Poochyena salvaje", `src/battle_message.c`).
- **Pendiente:** unas 500 frases siguen en inglés (Match Call, funciones nuevas de expansion y textos sueltos; los mensajes de combate ya están); textos dibujados en imágenes; revisar en pantalla que nada se salga de su cuadro.
- Los tests de expansion que comparan textos en inglés dejarán de pasar (`make check`, no probado).

### Pokémon propios
- **Acordado 2026-12-10:** se crean uno a uno siguiendo `docs-poke2amu/flujo-fakemon.md`. El primero es [Pirolamar](docs-poke2amu/fakemon/pirolamar/ficha.md) (Fuego, sin evolución); integrado y probado. Aparece en la Cueva Granito (15 %) y la Senda Ígnea (20 %).
- **Decidido 2026-12-11:** el Pokémon seguidor está activado y el shiny sale 1 de cada 2700.
- [Bowie](docs-poke2amu/fakemon/bowie/ficha.md) (Normal, primera de tres fases), en la Ruta 101 de momento; integrado con datos aprobados y probado por Samu.
- [Pancho](docs-poke2amu/fakemon/pancho/ficha.md) (Normal, segunda fase de Bowie, evoluciona al nivel 18): todos los gráficos hechos y aprobados; integrado (2026-12-13) y probado por Samu. Grito aprobado; la huella es la de Bowie y se queda así (Samu, 2026-12-27).
- Chiwawú (Agua, tercera fase de Bowie): frontal y espalda listos de momento (2026-12-23), en `docs-poke2amu/fakemon/chiwawu/` (`front.png`, `back.png`). Resto de gráficos listos en `sprites/` (seguidor aprobado, shiny granate, icono azul; 2026-12-23). Integrado el 2026-12-23 y compila: Agua, 550 de total, evoluciona de Pancho al 37, aprende Hidroariete al evolucionar (Surf solo por MO). Probado por Samu.
- [Langostin](docs-poke2amu/fakemon/langostin/ficha.md) (Agua, primera de tres fases; las fases 2 y 3 serán Agua/Lucha): todos los gráficos aprobados (2026-12-23); integrado y probado (2026-12-26).
- [Mantipunch](docs-poke2amu/fakemon/mantipunch/ficha.md) (Agua/Lucha, segunda fase de Langostin): todos los gráficos aprobados, shiny grafito y cian (2026-12-24); integrado y probado (2026-12-26).
- [Mantisuplex](docs-poke2amu/fakemon/mantisuplex/ficha.md) (Agua/Lucha, tercera fase de Langostin): todos los gráficos hechos, shiny grafito y cian (2026-12-24). Mantisuplex suma 515 y la línea pelea con puñetazos rápidos, mucho ataque físico y poca defensa especial (Samu, 2026-12-26). Aprobados estadísticas, habilidades, movimientos, MT, niveles (20 y 38) y zona (Ruta 106, con caña); el detalle, en las fichas. Grito B y textos aprobados; los tres integrados (2026-12-26) y probados por Samu en mGBA.

- **Acordado 2026-12-23:** Bowie es inicial, en el hueco de Mudkip (el rival actúa como si hubieras elegido Mudkip).
- **Acordado 2026-12-26:** Piloswine se llama **Cmamo** y Mamoswine **Cmamut** (mismos gráficos y datos). Cmamo sale en la sala de hielo de la Cueva Cardumen (20 %, niveles 30 y 32) y evoluciona al nivel 40. Swinub no cambia y solo se consigue criando. También sale en la sala de entrada y en la interior (10 %, nivel 30). Los dos están en la Pokédex de Hoenn.
- [Reypinpon](docs-poke2amu/fakemon/reypinpon/ficha.md) (sin evolución): tipo Roca, 460 de total, en el Desfiladero (15 %, niveles 20 y 22). Integrado y probado por Samu; ya está en `poke2amu` (2026-12-27).
- **Decidido 2026-12-27:** [Michi](docs-poke2amu/fakemon/michi/ficha.md), gato atigrado de tipo Normal, será inicial en el hueco de Treecko. Evoluciona al 18 a [Michoja](docs-poke2amu/fakemon/michoja/ficha.md) (Normal/Planta) y Michoja, al 36, a [Miflor](docs-poke2amu/fakemon/miflor/ficha.md) (Planta). Hasta el 2026-12-29 se llamaban Figarito, Fígaro y Figarflor. Totales: 295, 400 y 530. Los tres integrados (2026-12-29), con Michi ya en la bolsa del profesor; falta que Samu los pruebe en mGBA.

### NPC propios
- [Fufi](docs-poke2amu/npcs/fufi/ficha.md): entrenador que te para y te obliga a combatir. Sprites aprobados (2026-12-27). Está en el puente de la Ruta 104 norte, antes del primer gimnasio, con un solo Reypinpon a nivel 8; clase «STREAMER» y frases de Samu.

### Gráficos
- Pirolamar: sprites dibujados con Claude y OpenPixel a partir de un concepto de Samu, aprobados el 2026-12-10.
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
