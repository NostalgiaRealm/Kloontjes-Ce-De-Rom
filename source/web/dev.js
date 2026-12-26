// Settings section "Developer tools and unreleased content". It opens any part directly and shows the movies on the
// disc that no script of the game reaches (docs/hidden-content.md). Off by default and off again after every reload;
// turning it on or off restarts the game, which stores nothing, so the regular game is untouched.
const PARTS = [['Klntje01', 1120], ['Klntje02', 1354], ['DOOLHOF1'], ['DOOLHOF2'], ['DOOLHOF3'], ['DOOLHOF4'], ['MEMORY1'], ['MEM_IVO'], ['MEM_IVO2'], ['Puzzel'], ['SAP'], ['SJIEK'], ['RIDDERGR'],
  ['KLNKO'], ['SJIKO'], ['SAPKO'], ['stripb'], ['Mak1'], ['MOEILIJK'], ['Kleurpl']];
export const UNUSED = ['DOOLHOF', 'KLNTJE0X', 'KLNTJEXX', 'KLONKO', 'KLOONKO', 'SAPKX', 'XX'];

export function createDevTools({ $, texts, ask, restart, close }) {
  const dev = { active: false, render };
  const open = async (movie, frame = 1) => { close(); await ask('run', `sound stop 1\nsound stop 2\npuppetSound(0)\ngo(${Math.max(1, Math.floor(frame) || 1)}, "${movie}.dir")`); };
  async function start(on) { dev.active = on; render(); await restart(); }
  const button = (label, fn) => { const b = document.createElement('button'); b.textContent = label; b.addEventListener('click', fn); return b; };
  const line = (...els) => { const d = document.createElement('div'); d.className = 'line'; d.append(...els); return d; };
  function select(label, names, id) {
    const l = document.createElement('label'), s = document.createElement('select');
    s.id = id;
    for (const n of names) s.add(new Option(n, n));
    l.append(label, s);
    return [l, s];
  }
  function render() {
    const T = texts(), box = $('d-tools');
    $('d-start').hidden = dev.active;
    $('d-stop').hidden = !dev.active;
    box.hidden = !dev.active;
    box.textContent = '';
    if (!dev.active) return;
    const [part, ps] = select(T.devPart, PARTS.map((p) => p[0]), 'd-part');
    const [old, os] = select(T.devOld, UNUSED, 'd-old');
    const frame = document.createElement('label'), n = document.createElement('input');
    n.type = 'number'; n.min = 1; n.id = 'd-frame'; n.value = 1;
    frame.append(T.devFrame, n);
    ps.addEventListener('change', () => { n.value = PARTS[ps.selectedIndex][1] || 1; });
    ps.selectedIndex = 2;
    box.append(line(part, frame, button(T.devOpen, () => open(ps.value, n.value))), line(old, button(T.devOpen, () => open(os.value))), line(button(T.devRoom, () => open('Klntje02', 1354))));
  }
  $('d-start').addEventListener('click', () => start(true));
  $('d-stop').addEventListener('click', () => start(false));
  return dev;
}
