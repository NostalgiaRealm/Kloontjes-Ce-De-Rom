// Corrections of defects in the original Lingo (docs/functional-parity.md lists symptom, cause and
// check for each). The disc files stay as they are: after a movie is opened, and before its first frame
// script runs, the host replaces the text of the scripts named here and Director compiles it again.
// Each `find` must match exactly `n` times (default 1) in the original text, otherwise fixes.apply throws.
// Names starting with "nr" are new variables. Line ends are \n here and \r in Director.

const room = 'set the visible of sprite 31 to TRUE\n  set the visible of sprite 32 to TRUE\n  set the visible of sprite 48 to TRUE\n';

/** movie -> [member of the movie's own cast (or "castLib:member"), [[find, replacement, n], ...], what] */
export const FIXES = {
  KLNTJE01: [[54, [[/play frame 1350 of movie/, 'go to frame 1350 of movie']], 'the presentation does not leave itself on the play stack']],
  KLNTJE02: [[53, [[/(  updateStage\s*\n)/, '  ' + room + '$1']], 'the parts of the room that a visit to the films hides come back']],
  STRIPB: [[3, [[/play frame 1356 of movie/, 'go to frame 1356 of movie']], 'the comic does not leave itself on the play stack']],
  MEMORY1: [[6, [[/( *)Set_Memory_Double \("flip cards",the clickon\)/, '$1if the puppet of sprite (the clickOn) then Set_Memory_Double ("flip cards",the clickon)']], 'a pair that was found cannot be turned again']],
  // The leave button (cast KLKOS, with its script) is on the disc, but this maze is the only one whose score leaves it
  // out: the original has no way back before the end of the maze.
  DOOLHOF3: [
    ['4:2', [[/go to 2600/, 'puppetSprite 120, FALSE\n  go to 2600']], 'the leave button'],
    [104, [[/go to 2600/, 'puppetSprite 120, FALSE\n  go to 2600']], 'the leave button goes away at the end of the maze'],
  ],
};

// Runs once after the corrections of a movie: what a changed text alone cannot do.
const AFTER = {
  DOOLHOF3: `if the frame < 2600 then
  puppetSprite 120, TRUE
  set the member of sprite 120 to member 1 of castLib 4
  set the ink of sprite 120 to 36
  set the loc of sprite 120 to point(567, 418)
  set the scriptInstanceList of sprite 120 to [new(script 2 of castLib 4)]
  updateStage
end if`,
};

/** The corrected text of a script; throws when the original text is not the expected one. */
export function correct(text, edits, where) {
  let t = text.replace(/\r\n?/g, '\n');
  for (const [find, put, n = 1] of edits) {
    const all = t.match(new RegExp(find.source, find.flags.includes('g') ? find.flags : find.flags + 'g')) || [];
    const count = find.source === '$' ? 1 : all.length;
    if (count !== n) throw new Error(`fix ${where}: ${count} matches instead of ${n} for ${find}`);
    t = t.replace(find, put);
  }
  return t;
}

// the character that continues a line in Lingo source (0xAC) also does so inside a string
const literal = (s) => '"' + s.replace(/"/g, '" & QUOTE & "').replace(/\u00ac/g, '" & numToChar(172) & "') + '"';

export function installFixes(host) {
  let pending = null;
  let seeded = false;
  const fixes = {
    on: true,
    seed: 0,         // the player seeds its random numbers from the time since Windows started, which is the same in every visit here
    strict: false,   // checks: compile every corrected text once more and throw when that fails
    applied: [],
    /** The player opened a file: a movie loads its scripts from disc again each time. */
    opened: (path) => {
      const name = path.split('\\').pop().toUpperCase();
      if (name.endsWith('.DIR') && FIXES[name.slice(0, -4)]) pending = name.slice(0, -4);
    },
    /** Called at every wait of the player: corrects a new movie before its first frame script. */
    poll: () => {
      const d = host.director;
      if (!seeded && fixes.seed && d.idle()) { seeded = true; d.run('set the randomSeed = ' + fixes.seed); }
      if (!pending || !fixes.on || !d.idle()) return false;
      if (d.value('the movieName').toUpperCase() !== pending + '.DIR') return false;
      const movie = pending;
      pending = null;
      for (const [member, edits] of FIXES[movie]) {
        const [lib, num] = String(member).includes(':') ? member.split(':') : [1, member];
        const id = `member ${num} of castLib ${lib}`;
        const text = correct(d.value('the scriptText of ' + id), edits, movie + ' ' + id);
        const lines = text.split('\n');
        d.run('global nrfix\nset nrfix = ""');
        for (let k = 0; k < lines.length; k += 60) d.run('global nrfix\n' + lines.slice(k, k + 60).map((l) => `put ${literal(l)} & RETURN after nrfix`).join('\n'));
        d.run(`global nrfix\nset the scriptText of ${id} = nrfix\nset nrfix = ""`);
        const now = d.value('the scriptText of ' + id).replace(/\r/g, '\n');
        if (now.trimEnd() !== text.trimEnd()) throw new Error(`fix ${movie} ${id}: the new text was not taken over`);
        if (fixes.strict && !d.compiles(text.replace(/\u00c2/g, '\u00ac'))) throw new Error(`fix ${movie} ${id}: Director cannot compile the new text`);
        fixes.applied.push(movie + ' ' + member);
      }
      if (AFTER[movie]) d.run(AFTER[movie]);
      return true;
    },
  };
  host.fixes = fixes;
  return fixes;
}
