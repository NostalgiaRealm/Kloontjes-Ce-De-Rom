// The music films: AVI with Microsoft Video 1 (CRAM) in 16 bits and PCM sound, as MCIAVI showed them.
// Only the index is read when a film opens; pictures and sound are read as they are needed.
const LE = (b) => new DataView(b.buffer, b.byteOffset, b.byteLength);
const tagOf = (b, o) => String.fromCharCode(b[o], b[o + 1], b[o + 2], b[o + 3]);

/** Decodes one CRAM-16 picture over the previous one. `out` holds x1R5G5B5 pixels, top row first. */
export function decodeCram16(src, out, w, h) {
  const bw = w >> 2, bh = h >> 2, c = new Uint16Array(8);
  let p = 0, skip = 0;
  for (let by = bh - 1; by >= 0; by--) {
    for (let bx = 0; bx < bw; bx++) {
      if (skip > 0) { skip--; continue; }
      if (p + 2 > src.length) return;
      const a = src[p], b = src[p + 1];
      p += 2;
      let row = (by * 4 + 3) * w + bx * 4;             // a block runs from its bottom row up
      if ((b & 0xFC) === 0x84) { skip = ((b - 0x84) << 8) + a - 1; continue; }
      if (b >= 0x80) {
        const v = (b << 8 | a) & 0x7FFF;
        for (let y = 0; y < 4; y++, row -= w) out[row] = out[row + 1] = out[row + 2] = out[row + 3] = v;
        continue;
      }
      if (a === 0 && b === 0 && p >= src.length) return;
      let flags = b << 8 | a;
      c[0] = src[p] | src[p + 1] << 8; c[1] = src[p + 2] | src[p + 3] << 8;
      p += 4;
      const eight = c[0] & 0x8000;
      if (eight) for (let k = 2; k < 8; k++, p += 2) c[k] = src[p] | src[p + 1] << 8;
      for (let y = 0; y < 4; y++, row -= w) for (let x = 0; x < 4; x++, flags >>= 1) out[row + x] = c[(eight ? ((y & 2) << 1) + (x & 2) : 0) + (flags & 1 ^ 1)] & 0x7FFF;
    }
  }
}

/** `read(offset, length)` returns bytes of the file. Null when it is not an AVI file with an index. */
export function openAvi(size, read) {
  const head = read(0, Math.min(size, 8192)), dv = LE(head);
  if (head.length < 64 || tagOf(head, 0) !== 'RIFF' || tagOf(head, 8) !== 'AVI ') return null;
  const f = { usPerFrame: 0, frames: 0, width: 0, height: 0, codec: '', bits: 0, audio: null, video: [], sound: [], soundBytes: 0 };
  let movi = 0, kind = '';
  for (let o = 12; o + 8 <= head.length;) {
    const id = tagOf(head, o), n = dv.getUint32(o + 4, true);
    if (id === 'LIST') { if (tagOf(head, o + 8) === 'movi') { movi = o + 8; o += 8 + n; break; } o += 12; if (['hdrl', 'strl'].includes(tagOf(head, o - 4))) continue; o += n - 4; continue; }
    if (id === 'avih') { f.usPerFrame = dv.getUint32(o + 8, true); f.frames = dv.getUint32(o + 24, true); f.width = dv.getUint32(o + 40, true); f.height = dv.getUint32(o + 44, true); }
    else if (id === 'strh') kind = tagOf(head, o + 8);
    else if (id === 'strf' && kind === 'vids') { f.codec = tagOf(head, o + 24); f.bits = dv.getUint16(o + 22, true); }
    else if (id === 'strf' && kind === 'auds') f.audio = { channels: dv.getUint16(o + 10, true), rate: dv.getUint32(o + 12, true), align: dv.getUint16(o + 20, true), bits: dv.getUint16(o + 22, true) };
    o += 8 + n + (n & 1);
  }
  if (!movi || !f.frames || !f.usPerFrame) return null;
  let at = movi - 8;
  at += 8 + LE(read(at, 8)).getUint32(4, true);
  at += at & 1;
  const ih = read(at, 8).slice();
  if (tagOf(ih, 0) !== 'idx1') return null;
  const ix = read(at + 8, LE(ih).getUint32(4, true)).slice(), iv = LE(ix);
  for (let o = 0; o + 16 <= ix.length; o += 16) {
    const t = tagOf(ix, o).slice(2), e = { key: (iv.getUint32(o + 4, true) & 16) !== 0, at: movi + iv.getUint32(o + 8, true) + 8, n: iv.getUint32(o + 12, true) };
    if (t === 'dc' || t === 'db') f.video.push(e);
    else if (t === 'wb') { e.from = f.soundBytes; f.soundBytes += e.n; f.sound.push(e); }
  }
  f.pixels = new Uint16Array(f.width * f.height);
  f.shown = -1;
  /** Makes picture n the current one; true when it changed. */
  f.show = (n) => {
    n = Math.max(0, Math.min(f.video.length - 1, n));
    if (n === f.shown || !/^(cram|msvc)$/i.test(f.codec) || f.bits !== 16) return false;
    let k = n;
    while (k > 0 && !f.video[k].key) k--;
    if (f.shown < n && f.shown >= k) k = f.shown + 1;
    for (; k <= n; k++) if (f.video[k].n) decodeCram16(read(f.video[k].at, f.video[k].n), f.pixels, f.width, f.height);
    f.shown = n;
    return true;
  };
  /** Sound bytes [from, from + n) of the film's sound track. */
  f.pcm = (from, n) => {
    const out = new Uint8Array(Math.max(0, Math.min(n, f.soundBytes - from)));
    let k = f.sound.findIndex((e) => e.from + e.n > from), done = 0;
    for (; k >= 0 && k < f.sound.length && done < out.length; k++) {
      const e = f.sound[k], skip = from + done - e.from, len = Math.min(e.n - skip, out.length - done);
      out.set(read(e.at + skip, len), done);
      done += len;
    }
    return out;
  };
  return f;
}
