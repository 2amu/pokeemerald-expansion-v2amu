# Tareas: Samu

> Salen de las sesiones de trabajo con Claude y de los hitos que Samu decida. Se añaden a medida que avanza el proyecto.

**Cómo se lleva este fichero:**
- Agrupadas por origen (sesión, hito) con su fecha en el título; dentro, **ordenadas por dependencia**, sin fechas ni duraciones.
- Al cerrar una tarea: `[x]` + `→` dónde quedó (rama, PR, commit, fichero) y, si la hubo, la decisión en una línea. El detalle va en el plan, la PR, `context.md` o `docs-poke2amu/`, no aquí.
- Tarea que ya no aplica: `[x] ~~texto~~ Obsoleta (<fecha>): <motivo>`.
- "Hecho" no es "validado": cuando Samu lo revisa, se pone **validado por Samu (<fecha>)**.
- Lo que se aparca va al final, en "Aparcado", con el motivo.

## Sesión 2026-12-09: arranque
> Dejar las notas listas y el entorno funcionando antes de decidir el primer hito.
- [x] Rellenar `context.md`, `tasks.md` y `conventions.md` → plantilla adaptada a proyecto personal; documentación en `docs-poke2amu/`.
- [x] Montar el entorno en macOS y compilar la ROM base (ver `INSTALL.md`) → `make -j` en `poke2amu` genera `pokeemerald.gba`; toolchain en `context.md` ("Decisiones técnicas").
- [x] Elegir emulador y probar que la ROM arranca → mGBA (ver `context.md`, "Decisiones técnicas"); **validado por Samu (2026-12-10)**.
- [ ] Investigar de dónde sacar gráficos (dibujo propio / recursos de la comunidad).
- [x] Investigar la viabilidad de tener el juego en español (fuente, charmap, volumen de texto) → viable; opciones en `context.md` ("Idioma del juego").
- [x] Decidir cómo traducir → trasladar los textos de la Base Hispana a la 1.18.0.
- [x] Trasladar los textos al español → rama `feat/spanish-text`; la ROM compila.
- [ ] Probar la ROM en español en mGBA (Samu).
- [ ] Traducir las frases que siguen en inglés (depende de la prueba).
- [ ] Decidir el primer hito (depende de lo anterior).
- [ ] Decidir el nombre del hack.

## Aparcado
> Nada por ahora.
