// Where the playhead is, from the running player and the authored score (score-map.js): whether the game
// waits for the player, plays a part that can be skipped, and which sprites react to the mouse.
import { SCORE } from './score-map.js';

export function installScore(host) {
  const d = host.director;
  const at = { movie: '', frame: 0, time: -1 };
  const find = (list, f) => list.find(([a, b]) => f >= a && f <= b);
  const score = {
    /** { movie, frame }, read at most every 30 ms of game time. */
    where: (fresh = false) => {
      const t = host.nowMs();
      if (d.ready() && (fresh || t - at.time > 30 || t < at.time)) {
        const v = d.value('the frame && the movieName'), k = v.indexOf(' ');
        at.time = t;
        if (k > 0) { at.frame = Number(v.slice(0, k)); at.movie = v.slice(k + 1).toUpperCase().replace(/\.(DIR|DXR)$/, ''); }
      }
      return at;
    },
    /** The part that plays by itself now, or null: { movie, from, to, jump }. */
    part: (fresh = false) => {
      const { movie, frame } = score.where(fresh), o = SCORE[movie], s = o && find(o.segs, frame);
      return s ? { movie, from: s[0], to: s[1], jump: s[2] || '' } : null;
    },
    /** True when nothing more plays by itself: the end of a skip. */
    atRest: () => { const { movie, frame } = score.where(true), o = SCORE[movie]; return !o || !!find(o.rest, frame); },
    /** The sprites that react to the mouse now: [left, top, right, bottom]. */
    spots: () => {
      const { movie, frame } = score.where(true), row = SCORE[movie] && find(SCORE[movie].btn, frame);
      return [...(row ? row[3] : []), ...added(movie, frame)].map(rect).filter(Boolean);
    },
    /** The middle of the sprite that leads back, or null. */
    back: () => {
      const { movie, frame } = score.where(true), row = SCORE[movie] && find(SCORE[movie].btn, frame);
      const n = added(movie, frame)[0] || (row && row[2]), r = n ? rect(n) : null;
      return r ? [(r[0] + r[2]) >> 1, (r[1] + r[3]) >> 1] : null;
    },
  };
  // the leave button that fixes.js adds to the third maze; it is not in the authored score
  const added = (movie, frame) => (movie === 'DOOLHOF3' && frame < 2600 ? [120] : []);
  const rect = (n) => {
    const v = d.value(`the visible of sprite ${n} && the left of sprite ${n} && the top of sprite ${n} && the right of sprite ${n} && the bottom of sprite ${n} && the memberNum of sprite ${n}`).split(' ').map(Number);
    if (v[0] !== 1 || !(v[5] > 0)) return null;
    const l = Math.max(0, v[1]), t = Math.max(0, v[2]), r = Math.min(640, v[3]), b = Math.min(480, v[4]);
    return r - l < 4 || b - t < 4 ? null : [l, t, r, b];
  };
  host.score = score;
  return score;
}
