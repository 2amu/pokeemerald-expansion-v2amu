"""Gritos de Michi, Michoja y Miflor: maullidos sintetizados desde cero.

Escribe WAV mono de 8 bits a 13379 Hz, el formato de los gritos de expansion.
Opcion A: maullido limpio. Opcion B: empieza con el gorjeo (prrr) de los gatos.
Uso: python3 gritos.py
"""
import os, wave
import numpy as np
from scipy.signal import butter, sosfilt, resample_poly

SR, OV = 13379, 4
FS = SR * OV
OUT = os.path.dirname(os.path.abspath(__file__))
rng = np.random.default_rng(3)
# formantes (Hz) de la boca al abrirse: m cerrada, i, a, u
MOUTH = {"m": (300, 1100, 2400), "i": (450, 2500, 3500), "a": (1000, 1800, 3300), "u": (420, 950, 2700)}


def env(t, pts):
    return np.interp(t, *zip(*pts))


def meow(dur, pitch, mouth, amp, size=1.0, vib=(0, 6), breath=.05, rough=0.0):
    """Suma de armonicos con formantes que se mueven. size > 1 = boca pequena."""
    t = np.arange(int(dur * FS)) / FS
    f0 = env(t, pitch) * (1 + vib[0] * np.sin(2 * np.pi * vib[1] * t) * env(t, [(0, 0), (dur * .4, 0), (dur * .6, 1), (dur, 1)]))
    ph = 2 * np.pi * np.cumsum(f0) / FS
    F = [env(t, [(a, MOUTH[v][k] * size) for a, v in mouth]) for k in range(3)]
    y = np.zeros_like(t)
    for h in range(1, 24):
        fh = f0 * h
        g = sum(w / (1 + ((fh - Fk) / (bw * size)) ** 2) for Fk, bw, w in zip(F, (190, 260, 380), (1, 1.4, 1.0)))
        y += (fh < 6000) * (g + .04) / h ** .25 * np.sin(ph * h + .7 * h * h)
    n = sosfilt(butter(2, [1500, 6000], "bandpass", fs=FS, output="sos"), rng.normal(size=t.size))
    y += breath * n * np.abs(y).max()
    y *= 1 - rough * (.5 + .5 * np.sin(ph / 2))
    y *= env(t, amp)
    return y / np.sqrt(np.mean(y ** 2))


def purr(dur, pitch, rate, size=1.0):
    """Gorjeo: voz con la boca cerrada cortada en pulsos."""
    y = meow(dur, pitch, [(0, "m"), (dur, "u")], [(0, 0), (.02, 1), (dur - .02, 1), (dur, .5)], size)
    t = np.arange(y.size) / FS
    return y * (.12 + .88 * np.clip(np.sin(2 * np.pi * rate * t), 0, 1) ** .7)


def leaves(dur):
    """Roce de hojas."""
    t = np.arange(int(dur * FS)) / FS
    n = sosfilt(butter(2, [2600, 6200], "bandpass", fs=FS, output="sos"), rng.normal(size=t.size))
    g = sum(np.exp(-((t - c) / .022) ** 2) for c in np.arange(.04, dur - .03, .062))
    return 2.2 * n * g * env(t, [(0, .5), (dur * .5, 1), (dur, 0)])


def mix(dur, parts):
    y = np.zeros(int(dur * FS))
    for at, x in parts:
        i = int(at * FS); n = min(x.size, y.size - i); y[i:i + n] += x[:n]
    return y


def save(name, y, rms=.25):
    y = resample_poly(y, 1, OV); y -= y.mean()
    n = int(.012 * SR); y[-n:] *= np.linspace(1, 0, n)
    g = rms / np.sqrt(np.mean(y ** 2))
    for _ in range(12):
        z = np.tanh(y * g); g *= rms / np.sqrt(np.mean(z ** 2))
    q = np.clip(np.round(z * 120 + 128), 0, 255).astype(np.uint8)
    with wave.open(os.path.join(OUT, name + ".wav"), "wb") as w:
        w.setnchannels(1); w.setsampwidth(1); w.setframerate(SR); w.writeframes(q.tobytes())


def shape(d, a=.04, r=.16):
    return [(0, 0), (a, .8), (d * .45, 1), (d - r, .75), (d, 0)]


def miau(d):
    return [(0, "m"), (d * .10, "i"), (d * .42, "a"), (d * .62, "a"), (d, "u")]


m1 = lambda: meow(.42, [(0, 760), (.13, 1080), (.24, 1020), (.42, 700)], miau(.42), shape(.42, r=.12), 1.25)
m2a = lambda: meow(.24, [(0, 560), (.12, 760), (.24, 690)], miau(.24), shape(.24, r=.07), 1.1)
m2b = lambda: meow(.52, [(0, 640), (.16, 900), (.32, 820), (.52, 520)], miau(.52), shape(.52), 1.1, (.015, 7))
m3 = lambda: meow(1.0, [(0, 380), (.22, 640), (.55, 600), (1.0, 330)], miau(1.0), shape(1.0, r=.3), .95, (.03, 6.5), .06, .22)
m3b = lambda: meow(.34, [(0, 430), (.14, 560), (.34, 470)], miau(.34), shape(.34, r=.1), .95, rough=.22)

if __name__ == "__main__":
    save("michi_a", mix(.44, [(0, m1())]))
    save("michoja_a", mix(.76, [(0, .8 * m2a()), (.23, m2b())]))
    save("miflor_a", mix(1.36, [(0, .8 * m3b()), (.34, m3())]))
    save("michi_b", mix(.60, [(0, .8 * purr(.17, [(0, 520), (.17, 720)], 32, 1.25)), (.17, m1())]))
    save("michoja_b", mix(.80, [(0, .8 * purr(.22, [(0, 400), (.22, 620)], 29, 1.1)), (.22, m2b()), (.48, .35 * leaves(.30))]))
    save("miflor_b", mix(1.45, [(0, .8 * purr(.34, [(0, 260), (.34, 390)], 25, .95)), (.34, m3()), (.85, .4 * leaves(.55))]))
