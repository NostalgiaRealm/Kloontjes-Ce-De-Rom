// Settings section "Developer tools and unreleased content". It works in a separate session: the game
// restarts, may be steered with Lingo (host.director) and never writes the player's saved games.
const two = (n) => String(n).padStart(2, '0');
// Speech and effects on the disc that no script plays (docs/hidden-content.md).
export const UNUSED_SOUNDS = [
  'sounds\\g5start.aif', 'sounds\\g19l.aif', 'sounds\\solos\\baritone.aif', 'sounds\\solos\\drums.aif',
  'sounds\\solos\\guitar.aif', 'sounds\\solos\\guitarr.aif', 'sounds\\solos\\piano.aif', 'sounds\\solos\\pianor.aif',
  'sounds\\solos\\sax2.aif', 'sounds\\solos\\tenor1.aif', 'sounds\\solos\\tenor2.aif', 'sounds\\solos\\tenor3.aif',
  'sounds\\solos\\trumpetr.aif', 'sounds\\solos\\vibes.aif', 'fmovies\\roomsnds\\kn1.aif', 'fmovies\\roomsnds\\kn2.aif',
  'fmovies\\roomsnds\\kn3.aif', 'fmovies\\roomsnds\\kn4.aif', 'fmovies\\roomsnds\\kn5.aif', 'fmovies\\roomsnds\\kn6.aif',
  'fmovies\\roomsnds\\kn7.aif', 'fmovies\\roomsnds\\kn8.aif', 'fmovies\\roomsnds\\kn9.aif', 'fmovies\\roomsnds\\kn10.aif',
  'fmovies\\roomsnds\\pu1.aif', 'fmovies\\roomsnds\\pu3.aif', 'fmovies\\roomsnds\\pu4.aif', 'fmovies\\roomsnds\\pu5.aif',
  'fmovies\\roomsnds\\pu6.aif', 'fmovies\\roomsnds\\pu7.aif', 'fmovies\\roomsnds\\pu8.aif', 'fmovies\\roomsnds\\pu9.aif',
  'fmovies\\roomsnds\\pu10.aif', 'fmovies\\roomsnds\\att11.aif', 'fmovies\\roomsnds\\att23.aif', 'fmovies\\roomsnds\\att33.aif',
  'fmovies\\roomsnds\\att41.aif', 'fmovies\\roomsnds\\att43.aif', 'fmovies\\roomsnds\\att53.aif', 'fmovies\\roomsnds\\att62.aif',
  'fmovies\\roomsnds\\att63.aif', 'fmovies\\roomsnds\\bike.aif', 'fmovies\\roomsnds\\car.aif', 'fmovies\\roomsnds\\plane.aif',
  'fmovies\\roomsnds\\rocket.aif', 'fmovies\\roomsnds\\gotoroom.aif', 'fmovies\\roomsnds\\fr10.aif', 'fmovies\\roomsnds\\fr11.aif',
  'fmovies\\roomsnds\\fr12.aif', 'fmovies\\roomsnds\\nw10.aif', 'fmovies\\roomsnds\\pl10.aif', 'fmovies\\roomsnds\\ps2.aif',
  'fmovies\\roomsnds\\sl2.aif', 'fmovies\\roomsnds\\br7.aif', 'fmovies\\roomsnds\\dr7.aif',
];

export function createDevTools({ $, texts, ask, restart, close }) {
  const dev = { active: false, english: false, skipRooms: false, level: 1, mice: 0, render };
  const list = (mice) => '[' + Array.from({ length: 19 }, (_, k) => `"Mov${two(k + 1)}xx.dir": ${k < mice ? 2 : 0}`).join(', ') + ']';
  // the state the kitchen hands to a game: level, played list, language, the search paths
  const state = () => `global gLevel, gPlayedList, gLang, test, mygame\rset gLevel = ${dev.level}\rset gPlayedList = ${list(dev.mice)}\rset test = ${dev.skipRooms ? 1 : 0}`;
  const run = async (text) => { close(); await ask('run', text); };
  async function start(on) {
    dev.active = on;
    render();
    await restart();
  }
  function select(label, count, value, onChange, names) {
    const l = document.createElement('label'), s = document.createElement('select');
    l.append(label, s);
    for (let k = 0; k < count; k++) s.add(new Option(names ? names[k] : k + 1, k + 1));
    s.value = value;
    s.addEventListener('change', () => onChange(Number(s.value)));
    return [l, s];
  }
  const button = (label, fn) => { const b = document.createElement('button'); b.textContent = label; b.addEventListener('click', fn); return b; };
  const line = (...els) => { const d = document.createElement('div'); d.className = 'line'; d.append(...els); return d; };
  function check(label, value, onChange) {
    const l = document.createElement('label'), c = document.createElement('input');
    l.className = 'check'; c.type = 'checkbox'; c.checked = value;
    l.append(c, ' ' + label);
    c.addEventListener('change', () => onChange(c.checked));
    return l;
  }
  function render() {
    const T = texts(), box = $('d-tools');
    $('d-start').hidden = dev.active;
    $('d-stop').hidden = !dev.active;
    box.hidden = !dev.active;
    box.textContent = '';
    if (!dev.active) return;
    const [level] = select(T.devLevel, 3, dev.level, (v) => { dev.level = v; });
    const [mice] = select(T.devMice, 20, dev.mice + 1, (v) => { dev.mice = v - 1; }, Array.from({ length: 20 }, (_, k) => String(k)));
    const [game, gs] = select(T.devGame, 19, 1, () => {});
    const [room, rs] = select(T.devRoom, 19, 1, () => {});
    box.append(
      line(level, mice),
      line(game, button(T.devOpen, () => run(`${state()}\rset mygame = ${gs.value}\rgo(1, "Mov${two(gs.value)}xx")`))),
      line(room, button(T.devOpen, () => run(`${state()}\rgo(1, "fmovies\\find${rs.value}")`))),
      line(button(T.devKitchen, () => run(`${state()}\rgo("setup", "menu1")`)), button(T.devExit, () => run(`${state()}\rgo("quit", "menu1")`)), button(T.devEnd, () => { dev.mice = 19; run(`${state()}\rgo(1, "crednl")`); }), button(T.devCredits, () => run(`${state()}\rset gPlayedList = ${list(0)}\rgo(1, "crednl")`))),
      check(T.devSkipRooms, dev.skipRooms, (v) => { dev.skipRooms = v; ask('run', state()); }),
      check(T.devEnglish, dev.english, (v) => { dev.english = v; restart(); }));
    if (UNUSED_SOUNDS.length) {
      const [snd, ss] = select(T.devSounds, UNUSED_SOUNDS.length, 1, () => {}, UNUSED_SOUNDS.map((x) => x.split('\\').pop().slice(0, -4)));
      box.append(line(snd, button('▶', () => run(`sound playFile 1, "${UNUSED_SOUNDS[ss.value - 1]}"`))));
    }
  }
  $('d-start').addEventListener('click', () => start(true));
  $('d-stop').addEventListener('click', () => { dev.english = false; start(false); });
  return dev;
}
