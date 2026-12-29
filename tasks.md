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
- [x] Probar la ROM en español en mGBA (Samu) → fallo de mensajes de combate corregido; PR #1 en `poke2amu`.
- [ ] Traducir las frases que siguen en inglés (combate ya hecho; quedan unas 500).
- [ ] Decidir el primer hito (depende de lo anterior).
- [ ] Decidir el nombre del hack.

## Sesión 2026-12-10: primer Pokémon propio (Pirolamar)
- [x] Acordar el flujo → `docs-poke2amu/flujo-fakemon.md`.
- [x] Sprites → `docs-poke2amu/fakemon/pirolamar/`; **validados por Samu (2026-12-10)**.
- [x] Datos e integración en el juego → Ruta 101; la ROM compila.
- [x] Probar en mGBA → **validado por Samu (2026-12-10)**; el icono no cambia en shiny porque el motor no tiene iconos shiny.

## Sesión 2026-12-11: Bowie
- [x] Sprite frontal → aceptado por Samu de momento; copia en `docs-poke2amu/fakemon/bowie/front_aprobado.openpixel`.
- [x] Resto de sprites e integración en la Ruta 101 → datos provisionales; la ROM compila.
- [x] Espalda rehecha con la referencia de Samu y shiny rosado → en la ROM; la animación del frontal queda aprobada.
- [x] Espalda y shiny rosado → aceptados por Samu de momento.
- [x] Datos de Bowie → aprobados por Samu los propuestos.
- [x] Probar Bowie en mGBA → probado por Samu (2026-12-27).

## Sesión 2026-12-11: ajustes y pendientes
- [x] Pirolamar: stats a 450, MT y MO, Lanzarrocas por nivel.
- [x] Pirolamar: fuera de la Ruta 101; Cueva Granito (15 %) y Senda Ígnea (20 %).
- [x] Pirolamar: Carbón en el 5 % de los salvajes.
- [x] Buscar cómo crear gritos propios → grabar un sonido y convertirlo (WAV mono de 8 bits); sin app aparte.
- [x] Pokémon seguidor activado y sprite de Pirolamar creado.
- [x] Seguidor de Pirolamar → aprobado por Samu, con más fuego en los laterales.
- [x] Probar el seguidor de Pirolamar en mGBA → **validado por Samu (2026-12-23)**.
- [x] Sprite de seguidor de Bowie creado.
- [x] Seguidor de Bowie → aprobado por Samu ("perfecto"); falta verlo en mGBA (Samu).
- [ ] Configuración de Bowie (captura, objetos, MT, zonas...) → Samu la deja para más adelante (2026-12-12).

## Sesión 2026-12-12: Pancho (fase 2 de Bowie)
- [x] Frontal a partir del concepto de Samu, al 80 % para que no se vea más grande que Herdier → elegidos tamaño, pelaje y ojos (la versión limpiada en OpenPixel).
- [x] Segundo fotograma y espalda (la espalda sale del concepto de espalda de Samu).
- [x] Shiny y seguidor → seguidor aprobado de momento; si cambia el de Bowie, rehacer el de Pancho.
- [x] Icono (retocado por Samu en OpenPixel; usa la paleta de iconos 5, orejas algo más oscuras que Bowie; pendiente decidir si se cambia ese color en la paleta 5).
- [x] Pancho integrado en el juego con datos provisionales (Normal, evoluciona de Bowie al nivel 16, habilidad Intimidación, 305 de total de estadísticas). Compila; falta probarlo en mGBA.
- [x] Huella de Pancho → se queda la de Bowie (Samu, 2026-12-27).
- [x] Gritos de Bowie, Pancho y Chiwawú, hechos con el ladrido que pasó Samu (`docs-poke2amu/fakemon/gritos/`); en la ROM; aprobados por Samu.
- [x] Datos definitivos de Pancho → se quedan las habilidades y los ataques que tiene (2026-12-27). Estadísticas: 390 (60/85/55/45/60/85, PS/At/Def/At.esp/Def.esp/Vel), decidido por Samu (2026-12-23); evoluciona a Chiwawú al 37; Bowie evoluciona a Pancho al 18 (Samu, 2026-12-23).
- [x] MT y MO de Bowie y Pancho (y Rugido, Ladrón, Demolición y Cola Férrea para Chiwawú) → `poke2amu_learnsets.h`; listas aprobadas por Samu (2026-12-23).
- [x] Ataques de lucha → Doble patada (Bowie al 15, Pancho de inicio) y Demolición (Pancho al 28); pedido por Samu (2026-12-23).
- [x] Probar Pancho en mGBA → probado por Samu (2026-12-27).
- [x] Shiny a 1 de cada 2700 (`SHINY_ODDS` 24).

## Sesión 2026-12-13: Chiwawú (fase 3 de Bowie)
- [x] Frontal de Chiwawú (tipo agua, con la tabla de surf) → retocado por Samu en OpenPixel y dado por listo de momento (2026-12-23).
- [x] Espalda de Chiwawú → retocada por Samu en OpenPixel y aprobada de momento (2026-12-23).
- [x] Segundo fotograma, shiny, icono, huella y seguidor de Chiwawú → `docs-poke2amu/fakemon/chiwawu/sprites/`; seguidor aprobado y shiny granate (Samu, 2026-12-23); icono azul.
- [x] Datos e integración de Chiwawú → Agua; 80/115/70/100/80/105 (PS/At/Def/At.esp/Def.esp/Vel = 550), decididas por Samu; evoluciona de Pancho al 32; Hidroariete al evolucionar y Surf solo por MO; Torrente / Nado Rápido. Compila.
- [x] Probar Chiwawú en mGBA → probado por Samu (2026-12-27).

## Sesión 2026-12-23: inicial y siguientes pasos
- [x] Bowie como inicial en el hueco de Mudkip → `src/starter_choose.c`; **validado por Samu (2026-12-23)**.
- [ ] Cambiar en la presentación la skin del profesor y el Pokémon que muestra.
- [ ] Cambiar las skins de los protagonistas.
- [ ] Añadir algún NPC nuevo.
- [ ] Seguir creando Pokémon e ir decidiendo dónde aparece cada uno.

## Sesión 2026-12-23: Langostin (fase 1 de 3)
> Rama `feat/langostin-family`.
- [x] Frontal de Langostin → 44×41 px, `docs-poke2amu/fakemon/langostin/front.openpixel` (elegido el borrador 2, con el contorno limpio).
- [x] Espalda de Langostin → cortada por abajo, `back.openpixel` (aprobada).
- [x] Segundo fotograma del frontal → `anim_front.png` (aprobado).
- [x] Shiny de Langostin → rojo coral y crema, ojos granate (`sprites/shiny.pal`).
- [x] Icono (turquesa), huella y seguidor de Langostin, en `docs-poke2amu/fakemon/langostin/sprites/` (aprobados).
- [x] Frontal de Mantipunch (fase 2) → 60×48 px, `docs-poke2amu/fakemon/mantipunch/front.openpixel` (aprobado).
- [x] Espalda de Mantipunch → 64×47 px, versión alejada, `back.openpixel` (elegida por Samu).
- [x] Segundo fotograma del frontal de Mantipunch → `anim_front.png` (aprobado).
- [x] Icono (paleta 3), huella y seguidor de Mantipunch, en `docs-poke2amu/fakemon/mantipunch/sprites/` (aprobados).
- [x] Estadísticas, habilidades, movimientos, MT, niveles y zona de la línea → en las fichas (Samu, 2026-12-26).
- [x] Grito de los tres → opción B (Samu, 2026-12-26).
- [x] Datos, grito e integración de Langostin (compila, 2026-12-26).
- [x] Datos, grito e integración de Mantipunch.
- [x] Frontal de Mantisuplex (fase 3, Agua/Lucha) → 64×56 px, `docs-poke2amu/fakemon/mantisuplex/front.openpixel` (aprobado, con un retoque de Samu).
- [x] Espalda de Mantisuplex → borrador 4 (concepto de espaldas de Samu, ampliado un 12 % a petición suya), `back.openpixel`.
- [x] Nombre de la fase 3 → Mantisuplex.
- [x] Segundo fotograma del frontal de Mantisuplex → `anim_front.png`.
- [x] Seguidor de Mantisuplex → en `docs-poke2amu/fakemon/mantisuplex/sprites/` (aprobado).
- [x] Icono (paleta 3, en diagonal) y huella de Mantisuplex (aprobados).
- [x] Shiny de Mantipunch y Mantisuplex → grafito y cian (`sprites/shiny.pal` de cada uno).
- [x] Datos, grito e integración de Mantisuplex.
- [x] Probar Langostin, Mantipunch y Mantisuplex en mGBA (Samu, 2026-12-26).
- [x] Cmamo y Cmamut (Piloswine y Mamoswine renombrados) en la Cueva Cardumen, evolución al 40 (2026-12-26).
- [x] Cmamo también en la entrada y el interior de la cueva; los dos en la Pokédex de Hoenn.
- [x] Probar Cmamo y Cmamut en mGBA → probado por Samu (2026-12-27).
- [x] Reypinpon: gráficos aprobados, datos, grito (la grabación de Samu) y texto entero en la Pokédex, integrado (2026-12-26).
- [x] Reypinpon probado en mGBA por Samu (2026-12-27).

## Sesión 2026-12-27: Fufi (NPC entrenador)
> Rama `feat/fufi`. Ficha en `docs-poke2amu/npcs/fufi/ficha.md`.
- [x] Sprite de combate → borrador 3, en diagonal y con el bote de proteínas (aprobado por Samu).
- [x] Sprite del mapa → borrador 3 (aprobado por Samu).
- [x] Integración en la Ruta 101 para probarlo, con un solo Reypinpon (nivel 2). Compila y el combate entero funciona en el emulador sin ventana.
- [ ] Prueba de Samu en mGBA.
- [x] Clase «STREAMER» y las tres frases (Samu).
- [x] Sombra de Reypinpon en combate, bajada a la altura de los pies.
- [x] Sitio: puente de la Ruta 104 norte, con Reypinpon a nivel 8 (Samu); quitado de la Ruta 101.
- [x] Fufi de prueba quitado de la Ruta 101; queda solo en la 104 (Samu, 2026-12-29).
- [x] Descartado (Samu): añadir los personajes nuevos del mapa al cargar una partida guardada en ese mismo mapa. Salen al cambiar de mapa.
- [x] Sombra en combate de Pirolamar, Pancho, Chiwawú, Mantipunch y Mantisuplex, bajada a los pies y ajustada de ancho.

## Sesión 2026-12-27: Michi y Michoja (inicial, en el hueco de Treecko)
> Rama `feat/figaro-family`. Fichas en `docs-poke2amu/fakemon/michi/` y `docs-poke2amu/fakemon/michoja/`.
- [x] Frontal de Michi (fase 1, Normal) → borrador 4, aprobado por Samu.
- [x] Frontal de Michoja (fase 2, Normal/Planta) → borrador 6, aprobado por Samu.
- [x] Espalda de Michi → borrador 3, en diagonal (aprobada por Samu).
- [x] Segundo fotograma de Michi → parpadeo y cola (aprobado por Samu).
- [x] Huella y shiny (naranja atigrado) de Michi → aprobados por Samu.
- [x] Icono de Michi → aprobado por Samu; usa un color nuevo en la paleta 5 de iconos.
- [x] Seguidor de Michi → aprobado por Samu.
- [x] Espalda de Michoja → borrador 9, en diagonal (aprobada por Samu).
- [x] Segundo fotograma de Michoja → parpadeo y cola (aprobado por Samu).
- [x] Icono, huella y shiny (naranja atigrado) de Michoja → aprobados por Samu.
- [x] Seguidor de Michoja → borrador 2, aprobado por Samu.
- [x] Frontal de Miflor (fase 3, Planta, nivel 36) → borrador 5, aprobado el 2026-12-28.
- [x] Espalda de Miflor → borrador 7 (medio perfil, según `concept_espalda.png`), aprobado el 2026-12-28.
- [x] Rehacer la espalda de Michoja con la postura de la de Miflor → borrador 3, aprobado el 2026-12-28.
- [x] Segundo fotograma de Miflor (abre la boca) → aprobado el 2026-12-28.
- [x] Icono, huella y shiny de Miflor → aprobados el 2026-12-28.
- [x] Seguidor de Miflor → listo con los ajustes de Samu (más alto, cola unida y algo más corta).
- [x] Nombres nuevos (antes Figarito, Fígaro y Figarflor), estadísticas, habilidades, movimientos y MT → en las fichas (Samu, 2026-12-29).
- [x] Grito (opción A, de momento) y textos de la Pokédex.
- [x] Integración: cambio de inicial y color 8 de la paleta 5 de iconos → compila y comprobado en emulador (2026-12-29).
- [x] Seguidores de los tres ajustados: ya no los tapa el jugador de lado, pisan a su altura y Miflor mide 1 px menos → aprobado por Samu (2026-12-29).
- [ ] Probar la línea en mGBA (Samu).

## Aparcado
