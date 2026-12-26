#!/usr/bin/env node
// Quick look at docs/screens: the share of differing pixels per picture (tools/screens.mjs is the real check).
//   node tools/compare-screens.mjs [prefix,prefix] [--sheet out.png]
import fs from 'node:fs';
import { decode, compare } from './screens.mjs';
const only = process.argv[2] && !process.argv[2].startsWith('--') ? process.argv[2].split(',') : [''];
for (const f of fs.readdirSync('docs/screens/original').sort()) {
  if (!only.some((o) => f.startsWith(o)) || !fs.existsSync('docs/screens/port/' + f)) continue;
  const r = compare(...['original', 'port'].map((s) => decode(fs.readFileSync(`docs/screens/${s}/${f}`))));
  console.log(r.ok ? 'same ' : 'DIFF ', f, r.problem || `${(r.share * 100).toFixed(2)}% area ${r.area || ''} ${r.shift ? 'shift ' + r.shift : ''}`);
}
