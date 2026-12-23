# Pirolamar

Cangrejo violinista de tipo Fuego. Concepto de Samu en `concept.png`. Sin evolución.

## Estado
- Sprite frontal aprobado por Samu: `front_v3.png` (dos patas gruesas por lado).
- Segundo fotograma, trasero, icono, huella y shiny en `sprites/`, aprobados por Samu.
- Datos aprobados por Samu (2026-12-10) e integrados; la ROM compila. Probado en mGBA y validado por Samu (2026-12-10).
- La pinza grande se ve siempre a la derecha (decisión de Samu, 2026-12-11): `noFlip` activado y trasero volteado en espejo.

- Ajuste de Samu (2026-12-11): total de stats 450 (65/75/80, 115/70/45); MT y MO propias; Lanzarrocas al nivel 14 (no es una MT).

- El 5 % de los salvajes lleva Carbón (decisión de Samu, 2026-12-11).

- Sprite de seguidor dibujado (2026-12-11), aprobado por Samu (`seguidor.png`); seguidores activados. Al caminar hacia arriba la pinza grande pasa a la izquierda (decisión de Samu); en el resto va a la derecha.

## Dónde está en el código
- Datos: `src/data/pokemon/species_info/poke2amu.h` y `poke2amu_learnsets.h`.
- Gráficos: `graphics/pokemon/pirolamar/`.
- Aparece en la Cueva Granito 1F (15 %, niveles 8 y 10; en lugar de dos entradas de Makuhita) y en la Senda Ígnea (20 %, niveles 15 y 16; en lugar de una de Numel y una de Machop). Decisión de Samu, 2026-12-11.

## Pendiente
- Movimientos de tutor, grito propio (usa el de Corphish).
