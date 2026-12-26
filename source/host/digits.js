// The number fields of game 18 (time, target, total) ask for a bold font without a name in 12, 24 and 36
// pixels. Windows 98 answers with fixed bitmap fonts, a modern system with something else. These are the
// digits as Windows 98 draws them (docs/screens/win98/game18-level3.png); digits that the pictures do not
// show are drawn in the same style.
const parse = (rows) => rows.trim().split('\n').map((l) => l.trim().split(/\s+/));
const table = (text) => { const r = parse(text); return Array.from({ length: 10 }, (_, d) => r.map((l) => l[d])); };
const SMALL = table(`
.####. ..##.. .####. .####. ...##. ###### ..###. ###### .####. .####.
##..## ####.. ##..## ##..## ..###. ##.... .##... ##..## ##..## ##..##
##..## ..##.. ....## ....## .####. ##.... ##.... ....## ##..## ##..##
##..## ..##.. ...##. ....## ##.##. #####. ##.... ...##. ##..## ##..##
##..## ..##.. ..##.. ..###. ##.##. ....## #####. ...##. .####. .#####
##..## ..##.. .##... ....## ###### ....## ##..## ..##.. ##..## ....##
##..## ..##.. ##.... ....## ...##. ....## ##..## ..##.. ##..## ....##
##..## ..##.. ##..## ##..## ...##. ##..## ##..## ..##.. ##..## ...##.
.####. ###### ###### .####. ..#### .####. .####. ..##.. .####. .###..`);
const MIDDLE = table(`
..####.. ...##... .#####.. .#####.. .....##. #######. ...####. ######## ..####.. ..####..
.##..##. .####... ##...##. ##...##. ....###. ##...... ..##.... ##....## .##..##. .##..##.
##....## ...##... ......## ......## ...####. ##...... .##..... ......## ##....## ##....##
##....## ...##... ......## ......## ...#.##. ##...... ##...... .....##. ##....## ##....##
##....## ...##... ......## .....##. ..##.##. ######.. ##...... .....##. .##..##. ##....##
##....## ...##... .....##. ...###.. .##..##. ##...##. ##.###.. ....##.. ..####.. .##..###
##....## ...##... ....##.. .....##. ##...##. ......## ###..##. ....##.. .##..##. ..###.##
##....## ...##... ...##... ......## ######## ......## ##....## ...##... ##....## ......##
##....## ...##... ..##.... ......## .....##. ......## ##....## ...##... ##....## ......##
##....## ...##... .##..... ......## .....##. ......## ##....## ..##.... ##....## .....##.
.##..##. ...##... ##...... ##...##. .....##. ##...##. .##..##. ..##.... .##..##. ....##..
..####.. .######. ######## .#####.. ...##### .#####.. ..####.. ..##.... ..####.. .####...`);
const LARGE = SMALL.map((g) => g.flatMap((row, y) => { const wide = [...row].map((c, x) => c.repeat([2, 1, 3, 4, 1, 2][x])).join(''); return Array(y === 1 || y === 7 ? 3 : 2).fill(wide); }));
const FONTS = {
  12: { glyphs: SMALL, advance: 9, ascent: 11, descent: 3, left: 1 },
  24: { glyphs: MIDDLE, advance: 13, ascent: 16, descent: 4, left: 2 },
  36: { glyphs: LARGE, advance: 18, ascent: 26, descent: 6, left: 4 },
};
/** The digit font for a request, or null when an ordinary font serves it. */
export const digitFont = (f) => (f.face === 'System' && !f.stock && f.weight >= 600 && !f.italic && FONTS[f.height]) || null;
export const isNumber = (s) => /^[0-9 -]*$/.test(s);
export function digitRaster(d, s) {
  const w = Math.max(1, s.length * d.advance), h = d.ascent + d.descent, alpha = new Uint8Array(w * h);
  for (let k = 0; k < s.length; k++) {
    const g = s[k] === '-' ? null : d.glyphs[s.charCodeAt(k) - 48], x0 = k * d.advance + d.left;
    if (s[k] === '-') { const n = d.glyphs[0][0].length; for (let y = 0; y < Math.max(1, n >> 2); y++) alpha.fill(255, (d.ascent - (d.glyphs[0].length >> 1) + y) * w + x0, (d.ascent - (d.glyphs[0].length >> 1) + y) * w + x0 + n); }
    if (g) g.forEach((row, y) => { for (let x = 0; x < row.length; x++) if (row[x] === '#') alpha[(d.ascent - g.length + y) * w + x0 + x] = 255; });
  }
  return { w, h, alpha };
}
