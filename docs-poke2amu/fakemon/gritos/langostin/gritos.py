"""Gritos de Langostin, Mantipunch y Mantisuplex, sintetizados desde cero.

Escribe WAV mono de 8 bits a 13379 Hz, el formato de los gritos de expansion.
Opcion A: voz con chasquidos al final. Opcion B: empieza con el punetazo.
Uso: python3 gritos.py
"""
import os, wave
import numpy as np
from scipy.signal import butter, sosfilt, resample_poly

SR, OV = 13379, 4
FS = SR * OV
OUT = os.path.dirname(os.path.abspath(__file__))
rng = np.random.default_rng(7)


def env(t, pts):
    return np.interp(t, *zip(*pts))


def band(x, lo, hi, order=2):
    return sosfilt(butter(order, [lo, hi], "bandpass", fs=FS, output="sos"), x)


def voice(dur, pitch, amp, formants, rough, rough_hz, breath, duty=0.3):
    """Pulso con tono variable, aspereza (AM), soplido y formantes."""
    t = np.arange(int(dur * FS)) / FS
    f = env(t, pitch) * (1 + 0.012 * np.sin(2 * np.pi * 23 * t))
    ph = np.cumsum(f) / FS % 1
    src = np.where(ph < duty, 1.0, -duty / (1 - duty)) + 0.5 * (2 * ph - 1)
    src += breath * rng.normal(size=t.size)
    src *= 1 - rough * (0.5 + 0.5 * np.sign(np.sin(2 * np.pi * rough_hz * t)))
    y = 0.25 * src
    for fc, g in formants:
        y += g * band(src, fc * 0.8, min(fc * 1.25, 6400))
    y = sosfilt(butter(2, 220, "highpass", fs=FS, output="sos"), y)
    y *= env(t, amp)
    return y / np.sqrt(np.mean(y ** 2))


def punch(power, low):
    """Golpe de maza: chasquido seco, cuerpo grave que cae y burbuja que estalla."""
    t = np.arange(int(0.16 * FS)) / FS
    click = band(rng.normal(size=t.size), 1200, 6000) * np.exp(-t / 0.006) * 2.2
    f = low * (1 + 2.5 * np.exp(-t / 0.012))
    body = np.sin(2 * np.pi * np.cumsum(f) / FS) * np.exp(-t / 0.035)
    late = np.clip(t - 0.028, 0, None)
    pop = band(rng.normal(size=t.size), 900, 4000) * np.exp(-late / 0.005) * (t > 0.028)
    return power * (click + 0.6 * body + pop)


def mix(dur, parts):
    y = np.zeros(int(dur * FS))
    for at, x in parts:
        i = int(at * FS)
        n = min(x.size, y.size - i)
        y[i:i + n] += x[:n]
    return y


def save(name, y, rms):
    y = resample_poly(y, 1, OV)
    y -= y.mean()
    n = int(0.012 * SR)
    y[-n:] *= np.linspace(1, 0, n)
    # nivel como el de los gritos oficiales, con saturacion suave
    g = rms / np.sqrt(np.mean(y ** 2))
    for _ in range(12):
        z = np.tanh(y * g)
        g *= rms / np.sqrt(np.mean(z ** 2))
    q = np.clip(np.round(z * 120 + 128), 0, 255).astype(np.uint8)
    with wave.open(os.path.join(OUT, name + ".wav"), "wb") as w:
        w.setnchannels(1); w.setsampwidth(1); w.setframerate(SR)
        w.writeframes(q.tobytes())


def flat(d, a=0.012, r=0.08):
    return [(0, 0), (a, 1), (d - r, 0.8), (d, 0)]


v1 = lambda: voice(0.17, [(0, 620), (.05, 980), (.17, 820)], flat(.17), [(1500, 1), (3100, .8)], .35, 62, .12)
v1b = lambda: voice(0.22, [(0, 900), (.08, 1180), (.22, 640)], flat(.22), [(1700, 1), (3400, .8)], .35, 62, .12)
v2 = lambda: voice(0.26, [(0, 380), (.08, 610), (.26, 520)], flat(.26), [(1050, 1), (2500, .8)], .5, 48, .18)
v2b = lambda: voice(0.36, [(0, 560), (.12, 740), (.36, 330)], flat(.36, r=.14), [(1200, 1), (2700, .8)], .5, 48, .18)
v3 = lambda: voice(0.34, [(0, 170), (.12, 300), (.34, 250)], flat(.34), [(650, 1.1), (1900, .8)], .6, 34, .25)
v3b = lambda: voice(0.72, [(0, 270), (.2, 390), (.45, 300), (.72, 120)], flat(.72, r=.3), [(780, 1.1), (2100, .9)], .65, 30, .3)

if __name__ == "__main__":
    save("langostin_a", mix(.50, [(0, v1()), (.15, v1b()), (.37, punch(1.6, 260))]), .25)
    save("mantipunch_a", mix(.80, [(0, v2()), (.23, v2b()), (.55, punch(1.8, 170)), (.65, punch(2, 150))]), .25)
    save("mantisuplex_a", mix(1.25, [(0, v3()), (.30, v3b()), (.94, punch(2.6, 130)), (1.07, punch(2.8, 110))]), .25)
    save("langostin_b", mix(.42, [(0, punch(2, 260)), (.09, v1b()), (.27, .7 * v1())]), .25)
    save("mantipunch_b", mix(.72, [(0, punch(2.4, 170)), (.10, punch(2.4, 150)), (.21, v2b()), (.49, .7 * v2())]), .25)
    save("mantisuplex_b", mix(1.20, [(0, punch(3, 130)), (.13, punch(3, 110)), (.28, v3b()), (.86, .8 * v3())]), .25)
