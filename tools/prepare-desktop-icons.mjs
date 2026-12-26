#!/usr/bin/env node
// Desktop package icon from the disc's own icon, MMATHS.ICO (32x32, 16 colours; AUTORUN.INF shows it
// for the CD) decoded and scaled up 16x with nearest-neighbour, so every pixel stays the
// original's. No new art. Writes desktop/icons/icon.png (512x512), which electron-builder turns
// into the Windows .ico and the macOS .icns.
//   node tools/prepare-desktop-icons.mjs [--check]
import fs from 'node:fs';
import path from 'node:path';
import zlib from 'node:zlib';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const ICO = path.join(ROOT, 'original-game-decompiled/original/disc/MMATHS.ICO');
const OUT = path.join(ROOT, 'desktop/icons/icon.png');
const SCALE = 16;

const ico = fs.readFileSync(ICO);
if (ico.readUInt16LE(2) !== 1 || ico[6] !== 32 || ico[7] !== 32) throw new Error('unexpected icon file');
const dib = ico.subarray(ico.readUInt32LE(18), ico.readUInt32LE(18) + ico.readUInt32LE(14));
const w = dib.readInt32LE(4), h = dib.readInt32LE(8) / 2, bpp = dib.readUInt16LE(14);
if (dib.readUInt32LE(0) !== 40 || w !== 32 || h !== 32 || bpp !== 4) throw new Error('unexpected icon format');
const pal = 40, colors = 40 + 16 * 4, xorStride = ((w * bpp + 31) >> 5) * 4, andOff = colors + xorStride * h, andStride = ((w + 31) >> 5) * 4;
const px = (x, y) => {
  const row = h - 1 - y;
  const v = dib[colors + row * xorStride + (x >> 1)];
  const idx = x & 1 ? v & 15 : v >> 4;
  const transparent = (dib[andOff + row * andStride + (x >> 3)] >> (7 - (x & 7))) & 1;
  return [dib[pal + idx * 4 + 2], dib[pal + idx * 4 + 1], dib[pal + idx * 4], transparent ? 0 : 255];
};

const W = w * SCALE, H = h * SCALE;
const raw = Buffer.alloc((W * 4 + 1) * H);
for (let y = 0; y < H; y++) {
  raw[y * (W * 4 + 1)] = 0;
  for (let x = 0; x < W; x++) Buffer.from(px((x / SCALE) | 0, (y / SCALE) | 0)).copy(raw, y * (W * 4 + 1) + 1 + x * 4);
}
const crcTable = Array.from({ length: 256 }, (_, n) => { let c = n; for (let k = 0; k < 8; k++) c = c & 1 ? 0xedb88320 ^ (c >>> 1) : c >>> 1; return c >>> 0; });
const crc = (b) => { let c = 0xffffffff; for (const x of b) c = crcTable[(c ^ x) & 255] ^ (c >>> 8); return (c ^ 0xffffffff) >>> 0; };
const chunk = (type, data) => { const len = Buffer.alloc(4); len.writeUInt32BE(data.length); const td = Buffer.concat([Buffer.from(type), data]); const c = Buffer.alloc(4); c.writeUInt32BE(crc(td)); return Buffer.concat([len, td, c]); };
const ihdr = Buffer.alloc(13); ihdr.writeUInt32BE(W, 0); ihdr.writeUInt32BE(H, 4); ihdr[8] = 8; ihdr[9] = 6;
const png = Buffer.concat([Buffer.from([137, 80, 78, 71, 13, 10, 26, 10]), chunk('IHDR', ihdr), chunk('IDAT', zlib.deflateSync(raw, { level: 9 })), chunk('IEND', Buffer.alloc(0))]);

if (process.argv.includes('--check')) {
  if (!fs.existsSync(OUT) || !fs.readFileSync(OUT).equals(png)) { console.error('desktop/icons/icon.png is not the icon MMATHS.ICO: run node tools/prepare-desktop-icons.mjs'); process.exit(1); }
  console.log('desktop/icons/icon.png matches MMATHS.ICO');
} else {
  fs.mkdirSync(path.dirname(OUT), { recursive: true });
  fs.writeFileSync(OUT, png);
  console.log(`desktop/icons/icon.png: ${W}x${H} from MMATHS.ICO`);
}
