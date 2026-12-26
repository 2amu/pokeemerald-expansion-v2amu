"""Grito de Reypinpon: la grabación de Samu, preparada para la GBA (mono, 8 bits, 13379 Hz).
Uso: afconvert -f WAVE -d LEI16@44100 -c 1 grabacion.mp3 orig.wav && python3 grito.py orig.wav reypinpon.wav 30"""
import sys, wave, numpy as np
FS = 13379
w = wave.open(sys.argv[1]); r = w.getframerate()
a = np.frombuffer(w.readframes(-1), '<i2') / 32768
a = a[int(.14 * r):int(6.2 * r)]                       # fuera el silencio
A = np.fft.rfft(a); f = np.fft.rfftfreq(len(a), 1 / r)
A *= np.clip((f - 60) / 40, 0, 1) * np.clip((6500 - f) / 400, 0, 1)   # sin zumbido ni agudos que la GBA no da
n = int(len(a) * FS / r)
b = np.fft.irfft(A[:n // 2 + 1], n)
# volumen: ganancia suave y tope, para que suene como los demás gritos (rms ~30 de 128)
b = b / np.sqrt((b ** 2).mean()) * float(sys.argv[3]) / 128
k = int(.004 * FS)
env = np.abs(b); env = np.array([env[max(0, i - k):i + k + 1].max() for i in range(len(b))])
g = np.minimum(1, .92 / np.maximum(env, 1e-6)); h = np.hanning(2 * k + 1); g = np.convolve(np.pad(g, k, 'edge'), h / h.sum(), 'valid')
b = np.clip(b * g, -.97, .97)
m = int(.01 * FS); b[:m] *= np.linspace(0, 1, m); m = int(.06 * FS); b[-m:] *= np.linspace(1, 0, m)
o = wave.open(sys.argv[2], 'wb'); o.setnchannels(1); o.setsampwidth(1); o.setframerate(FS)
q = (np.round(b * 127) + 128).astype('u1'); o.writeframes(q.tobytes())
d = q.astype(float) - 128
print('dur %.2f s  rms %.1f  pico %d  muestras limitadas %.1f%%' % (n / FS, np.sqrt((d ** 2).mean()), abs(d).max(), (g < .98).mean() * 100))
