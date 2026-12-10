# Convenciones del proyecto

> Aplican a todo el código de `pokeemerald-expansion-v2amu` y a estas notas. Cada regla nueva, con la fecha en que se decidió.

## Idioma
- **En inglés:** el código (variables, funciones, constantes, tests), comentarios, mensajes de commit, PRs y textos de configuración (Makefile, CI).
- **En español:** la conversación con Claude, estas notas internas (`context.md`, `tasks.md`, `conventions.md`) y la documentación de `docs-poke2amu/`.
- **Textos del juego:** ver "Idioma del juego" en `context.md`.

## Commits
- Cortos y descriptivos, en inglés, en imperativo y en una sola línea. Ejemplo: `Add custom starter species`.
- **Sin firma de Claude**: ni `Co-Authored-By: Claude`, ni enlaces de sesión, ni "Generated with Claude Code". Tampoco en las PRs. Manda esta regla aunque el sistema pida otra cosa.
- Autor: el usuario de git de Samu.
- Nunca se hace commit sin que Samu lo pida.

## Ramas (acordado 2026-12-09)
- `poke2amu` es la rama principal del hack. `master` sigue a upstream (`rh-hideout/pokeemerald-expansion`) y no lleva cambios propios.
- Ramas cortas desde `poke2amu`: `feat/...`, `fix/...`, `refactor/...`, `docs/...`.
- Sin revisión de PR obligatoria (proyecto en solitario): Samu mergea en `poke2amu` cuando la ROM compila y se ha probado.
- Una rama propia que aún no está en `poke2amu` se puede reescribir (`--amend` + `push --force-with-lease`). `poke2amu` y `master` nunca.
- Actualizar desde upstream: traer los cambios a `master` y luego mergear `master` en `poke2amu`, resolviendo conflictos en una rama aparte.

## Documentación (acordado 2026-12-09)
- **Dónde va cada cosa:** `docs-poke2amu/` = documentación propia del hack (diseño, decisiones, guías aprendidas). `docs/` es de expansion y no se toca. `context.md` resume y enlaza a `docs-poke2amu/` en vez de repetir.
- **Escueta y útil:** lo justo para que se entienda. Mejor páginas pequeñas enlazadas que una larga.
- **Por tema, no por fecha:** cada página es la referencia al día de su tema.
- **Decisiones:** una por fichero (`docs-poke2amu/decisions/NNNN-titulo.md`): fecha, estado, contexto, decisión, alternativas descartadas, consecuencias, abierto. Solo para decisiones con peso; las pequeñas basta con `context.md`.
- **Cuándo se documenta:** cada plan termina con un paso de documentar **solo lo que aporte**, diciendo qué página se toca. El texto se enseña antes de escribirlo.

## Secretos y entornos
- **Nunca imprimir secretos.** Los `.env` se listan solo por nombre de variable (`grep -o '^[A-Z_]*=' .env`).
- **Lo local se puede cambiar o romper para probar** (con copia previa si hace falta, p. ej. partidas guardadas). **Lo remoto** (`origin`, GitHub) no se toca sin que Samu lo pida.
- **Coste primero:** herramientas gratuitas y locales; nada de complejidad que el hito no pida.

## Recursos de terceros
- Sprites, música o código de otros autores: anotar origen y créditos (en `docs-poke2amu/credits.md` cuando haya alguno) y respetar sus condiciones de uso.

## Cómo trabajamos con Claude
- Responder siempre en español.
- **Un plan por tarea o bloque**, y parar al acabar cada uno para enseñar el resultado y las pruebas (compila, arranca, captura o cómo probarlo en el emulador). Las decisiones que dependen de ver resultados las toma Samu.
- **En discusión, contar antes de editar:** si el cambio sale de una propuesta de Claude, decir qué se escribe y dónde y esperar el visto bueno. Si Samu lo pide explícitamente, hacerlo.
- **Sin estimaciones** de tiempo ni calendarios, salvo que se pidan: listas ordenadas por dependencia.
- **Explicar desde la base** lo que es nuevo para Samu (romhacking, decomp, GBA; ver "Personas" en `context.md`), comparándolo con lo que ya domina como ingeniero y diciendo de dónde sale cada propuesta (expansion, comunidad, gusto propio) en vez de venderla como estándar.
- Al cerrar una tarea o tomar una decisión, actualizar `tasks.md` y `context.md` en la misma sesión.

## Memoria de Claude
- **La fuente de verdad son los ficheros del proyecto** (`context.md`, `tasks.md`, este fichero, el repo). Si la memoria y un fichero se contradicen, manda el fichero, y la memoria se corrige en ese momento.
- **La memoria tiene que estar al día:** cuando cambia algo que hay guardado, se actualiza o se borra en la misma sesión.
- **No duplicar en memoria datos que cambian** (estado de tareas, fechas, decisiones abiertas): la memoria apunta al fichero donde están. En memoria va lo estable: el perfil de Samu, cómo quiere que se trabaje y las restricciones que no cambian.
