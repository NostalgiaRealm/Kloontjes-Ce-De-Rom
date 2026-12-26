#!/usr/bin/env python3
"""Finds the spoken lines of games 7 and 14 in a recording of the port (tools/check-sound.mjs) and compares them
with the files on the disc: correlation, level, and whether the line comes once. Needs numpy.
  python3 tools/check-sound.py work/sound.wav"""
import sys, struct, pathlib, numpy as np
ROOT = pathlib.Path(__file__).resolve().parent.parent
def aiff(p):
    b = p.read_bytes(); i = 12; o = {}
    while i + 8 <= len(b):
        n = struct.unpack('>I', b[i+4:i+8])[0]; o[b[i:i+4]] = b[i+8:i+8+n]; i += 8 + n + (n & 1)
    ch, _, bits, exp, man = struct.unpack('>hIhHQ', o[b'COMM'][:18]); rate = man / 2 ** (16383 + 63 - exp)
    d = np.frombuffer(o[b'SSND'][8:], '>i2' if bits == 16 else 'i1').astype(float) / (32768 if bits == 16 else 128)
    return d[:len(d) // ch * ch].reshape(-1, ch).mean(1), rate
b = pathlib.Path(sys.argv[1]).read_bytes()     # quiet-audio stops the recorder before it writes the sizes in the header
f = b.index(b'fmt ') + 8; ch, rate = struct.unpack('<HI', b[f + 2:f + 8]); assert struct.unpack('<H', b[f + 14:f + 16])[0] == 16
d = b[b.index(b'data', f) + 8:]; d = d[:len(d) // (2 * ch) * 2 * ch]
rec = np.frombuffer(d, '<i2').astype(float).reshape(-1, ch).mean(1) / 32768
R = 8000
def to(x, r): 
    n = int(len(x) * R / r); k = max(1, int(r // R)); x = np.convolve(x, np.ones(k) / k, 'same'); return np.interp(np.arange(n) * r / R, np.arange(len(x)), x)
rec8 = to(rec, rate); bad = 0
print(f'recording {len(rec)/rate:.1f} s, peak {abs(rec).max():.2f}, clipped samples {(abs(rec) > .999).sum()}')
def find(part):
    n = len(rec8) + len(part); f = 1 << n.bit_length()
    c = np.fft.irfft(np.fft.rfft(rec8, f) * np.conj(np.fft.rfft(part, f)), f)[:len(rec8) - len(part)]
    e = np.sqrt(np.maximum(1e-9, np.convolve(rec8 ** 2, np.ones(len(part)), 'valid')[:len(c)])) * np.sqrt((part ** 2).sum())
    q = c / e; q[e < e.max() * .05] = 0; a = int(q.argmax()); s = q[a]; q[max(0, a - R // 2):a + R // 2] = 0
    return a, s, q.max(), np.sqrt((rec8[a:a + len(part)] ** 2).mean() / (part ** 2).mean())
for name in ('G7.AIF', 'G14.AIF'):
    x, r = aiff(next(p for p in (ROOT / 'dist/disc/FILES/SOUNDS').iterdir() if p.name.upper() == name)); x = to(x, r)
    pos = []
    for part, at in (('start', 0.3), ('end', len(x) / R - 1.6)):
        seg = x[int(at * R):int((at + 1.2) * R)]; a, s, second, gain = find(seg); pos.append(a / R - at)
        ok = s > .9 and second < .7 and .3 < gain < 1.5; bad += not ok
        print('PASS' if ok else 'FAIL', name, part, f'at {a/R:.2f} s, correlation {s:.3f}, next best {second:.2f}, level x{gain:.2f}')
    drift = pos[1] - pos[0]; want = (2.0, 3.6) if name == 'G14.AIF' else (-.06, .06); ok = want[0] < drift < want[1]; bad += not ok
    print('PASS' if ok else 'FAIL', name, f'end comes {drift:+.3f} s later than in the file', '(paused 2.5 s)' if name == 'G14.AIF' else '')
sys.exit(bad > 0)
