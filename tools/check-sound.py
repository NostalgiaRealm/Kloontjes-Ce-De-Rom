#!/usr/bin/env python3
"""Compares a recording of the port with one of the original (tools/check-sound.mjs): each sounding quarter of a second
of the original has to be in the port at the same level. Pieces are short because the recorder itself drops blocks of 256
samples now and then. SKIP: seconds at the start of the original's recording (its logo, which the port's skips). Needs numpy.
  python3 -I tools/check-sound.py ORIGINAL.wav PORT.wav [SKIP]"""
import sys, struct, pathlib, numpy as np
R = 11025
def wav(p):
    b = pathlib.Path(p).read_bytes(); f = b.index(b'fmt ') + 8          # quiet-audio stops the recorder before it writes the sizes
    ch, rate = struct.unpack('<HI', b[f + 2:f + 8]); assert struct.unpack('<H', b[f + 14:f + 16])[0] == 16
    d = b[b.index(b'data', f) + 8:]; d = d[:len(d) // (2 * ch) * 2 * ch]
    x = np.frombuffer(d, '<i2').astype(float).reshape(-1, ch).mean(1) / 32768
    print(f'{p}: {len(x)/rate:.1f} s, peak {abs(x).max():.2f}, clipped samples {(abs(x) > .999).sum()}')
    k = max(1, rate // R); n = int(len(x) * R / rate); return np.interp(np.arange(n) * rate / R, np.arange(len(x)), np.convolve(x, np.ones(k) / k, 'same'))
a, b = wav(sys.argv[1]), wav(sys.argv[2])
SKIP = float(sys.argv[3]) if len(sys.argv) > 3 else 0; N = int(.25 * R); F = 1 << (len(b) + N).bit_length(); FB = np.fft.rfft(b, F); E = np.sqrt(np.maximum(1e-9, np.convolve(b ** 2, np.ones(N), 'valid')))
good = total = 0; gains = []
for i in range(int(SKIP * R), len(a) - N, N):
    s = a[i:i + N]; e = np.sqrt((s ** 2).mean())
    if e < 0.004: continue
    c = np.fft.irfft(FB * np.conj(np.fft.rfft(s, F)), F)[:len(b) - N]; q = c / (E[:len(c)] * np.sqrt((s ** 2).sum()) + 1e-9); q[E[:len(c)] < 0.05 * E.max()] = 0
    k = int(q.argmax()); ok = q[k] > 0.8; total += 1; good += ok; g = np.sqrt((b[k:k + N] ** 2).mean()) / e
    if ok: gains.append(g)
    if not ok: print(f'{"ok  " if ok else "MISS"} original {i/R:6.1f} s, port {k/R:6.1f} s, correlation {q[k]:.3f}, level x{g:.2f}')
print(f'{good} of {total} sounding pieces found, level x{np.median(gains):.2f}')
sys.exit(good < 0.9 * total or not .7 < np.median(gains) < 1.4)
