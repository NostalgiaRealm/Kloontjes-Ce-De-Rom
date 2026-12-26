// Corrections of defects in the original Lingo (docs/functional-parity.md lists symptom, cause and
// check for each). The disc files stay as they are: after a movie is opened, and before its first frame
// script runs, the host replaces the text of the scripts named here and Director compiles it again.
// Each `find` must match exactly `n` times (default 1) in the original text, otherwise fixes.apply throws.
// Names starting with "nr" are new variables. Line ends are \n here and \r in Director.

const find = (movie) => {   // win a FIND room as soon as the mouse is found, not at the end of its clip
  const n = Number(movie.slice(4)), nn = String(n).padStart(2, '0');
  const at = { 1: 92, 2: 86, 3: 75, 4: 83, 5: 97, 6: 21, 7: 73, 8: 78, 9: 76, 10: 80, 11: 94, 12: 87, 13: 82, 14: 70, 15: 71, 16: 85, 17: 65, 18: 100, 19: 50 }[n];
  return [at, [[/go to "mouse"/, `global gplayedlist\n  if voidp(gplayedlist) <> true then setaprop gplayedlist, "Mov${nn}xx.dir", 2\n  go to "mouse"`]], `room ${n}: the win counts when the mouse is found`];
};

/** movie -> [member of the movie's own cast, [[find, replacement, n], ...], what] */
export const FIXES = {
  MENU1: [
    [172, [[/if gline = -1 then/, 'if gline < 1 or gline > the number of members of castlib "temp" then'],
      [/( *)put the text of mem into gsaved/, '$1put the text of mem into gsaved\n$1if gsaved = "blank" or gsaved = "" then exit'],
      [/( *)(go to label \("ask"\) \+ 1)/, '$1if voidp(gLevel) or gLevel = 0 then\n$1  go to frame "jmpnl"\n$1  exit\n$1end if\n$1$2']],
    'saved games: an empty line does nothing; a save without a level goes to the level choice'],
    // Game 5 shows its first total in startMovie, before that script can be corrected (its introduction plays in
    // between). The original shows totals from 11 to 20 correctly, so the first board of a visit gets one of those.
    ['2:3', [[/( *)go to movie  getpropat \(gplayedlist, mygame\)/, `$1global gLevel
$1if mygame = 5 and gLevel = 3 then
$1  repeat with nrk = 1 to 100
$1    set nrs = random(30000)
$1    set the randomSeed = nrs
$1    set nrt = random(5) + random(5) + random(5) + random(5) + random(5)
$1    if nrt > 10 and nrt < 21 then
$1      set the randomSeed = nrs
$1      exit repeat
$1    end if
$1  end repeat
$1end if
$&`]], 'game 5 opens level 3 with a total that is shown correctly'],
  ],
  EXIT: [
    [109, [[/on saveinfo\n[\s\S]*?\nend[ \t]*(?=\n|$)/, `on saveinfo
  global glevel, gplayedlist, gname
  set nrbase = the text of field "username"
  repeat while the number of chars in nrbase > 0 and (char 1 of nrbase = " " or char 1 of nrbase = RETURN)
    delete char 1 of nrbase
  end repeat
  repeat while the number of chars in nrbase > 0 and (the last char in nrbase = " " or the last char in nrbase = RETURN)
    delete char (the number of chars in nrbase) of nrbase
  end repeat
  set blank = 0
  repeat with n = 1 to the number of members of castlib "temp"
    if the text of member n of castlib "temp" = "blank" then
      set blank = n
      exit repeat
    end if
  end repeat
  if blank = 0 then
    set nrnew = new(#field, castLib "temp")
    set blank = the memberNum of nrnew
  end if
  if nrbase = "" then set nrbase = "game" & string(blank)
  set gname = nrbase
  set nrcount = 1
  set nrfound = 1
  repeat while nrfound
    set nrfound = 0
    repeat with n = 1 to the number of members of castlib "temp"
      if n <> blank then
        if the name of member n of castlib "temp" = gname then set nrfound = 1
      end if
    end repeat
    if nrfound then
      set nrcount = nrcount + 1
      set gname = nrbase & " - " & nrcount
    end if
  end repeat
  set the name of member blank of castlib "temp" = gname
  set the text of member blank of castlib "temp" = string(glevel) & RETURN & string(gplayedlist)
  save castLib "temp"
end`],
      [/on entered\n( *)saveinfo/, 'on entered\n$1set the keydownscript to empty\n$1saveinfo'],
      [/if the keycode = 36 {2}then entered/, 'if the keycode = 36 or the keycode = 76 then entered']],
    'saving: names are compared whole, no save is overwritten, more than 100 saves fit, an empty name works, Return is released'],
  ],
  MOV01XX: [
    [33, [[/( *)(put target into field {2}"target")/, '$1repeat while (r = 1 and (target = 15 or target = 16)) or (r = 2 and (target = 15 or target = 17))\n$1  set target = random (5) + 14\n$1end repeat\n$1$2']],
      'level 3: no totals that cannot be reached on boards 1 and 2'],
    [22, [[/if sqrclicked = lastsquare and forward = 1 then/, 'if sqrclicked = lastsquare and moves > 0 and (forward = 1 or nrstuck()) then'],
      [/\(j = 1 or j = 5\)/, '((j = 1 and (sqrclicked - 1) / 5 = (lastsquare - 1) / 5) or j = 5)'],
      [/$/, `
on nrstuck
  global orangelist,routetaken,lastsquare
  repeat with nrsq = 1 to 25
    set nrj = abs(nrsq - lastsquare)
    if (nrj = 1 and (nrsq - 1) / 5 = (lastsquare - 1) / 5) or nrj = 5 then
      if getpos(routetaken, nrsq) = 0 then
        if getat(orangelist, nrsq) <> 0 or nrsq = 25 then return 0
      end if
    end if
  end repeat
  return 1
end`]], 'no steps across the edge of the floor; in a dead end more steps back are allowed'],
    [38, [[/if total = target then/, 'if total = target and sqrclicked = 25 then'],
      [/else\n\s*set the membernum of sprite 28 = 17\n/, '\n'],
      [/if routetaken = route then put 1 into winner/, `if sqrclicked = 25 then
        set nrown = 0
        set nrbest = 0
        repeat with a = 1 to 8
          set nrown = nrown + getat(orangelist, getat(routetaken, a))
          if a < 8 then set nrbest = nrbest + getat(orangelist, getat(route, a))
        end repeat
        if nrown >= nrbest then put 1 into winner
      end if`]], 'the basket must be reached; another route with as many oranges is right too'],
  ],
  MOV02XX: [
    [319, [[/\[0, 0, 0, 0, 1, 0, 0, 1, 0, 0,/, '[0, 0, 0, 0, 0, 1, 1, 1, 0, 0,']], 'map Level3-2: the stored answer agrees with the picture'],
    [234, [[/( *)put the clickon - 6 into thehole/, '$1global gLevel, gLgame\n$1puppetsound 1, 0\n$1puppetsprite 47, false\n$1put the clickon - 6 into thehole\n$1if gLevel = 1 and gLgame = 6 then\n$1  if getat(selected, 21) = 1 and getat(selected, 16) = 1 then\n$1    setat selected, 21, 0\n$1    setat selected, 16, 0\n$1  end if\n$1end if']],
      'the mouse and its sounds always appear; the detour of map Level1-6 counts'],
  ],
  MOV03XX: [
    [152, [[/( *)updatestage\s*\nend/, '$1updatestage\n$1if gLeftnum > 0 and gRightnum > 0 and gLeftMass = gRightMass then checkifdone\nend']], 'balancing by taking fruit away wins too'],
  ],
  MOV04XX: [
    [4, [[/if z = 0 then exit/, `if z < 1 or z > 11 then
    set the ink of sprite the clickon to 36
    updatestage
    exit
  end if`]], 'a click on a solved or empty cell does nothing'],
  ],
  MOV05XX: [
    [1, [[/if bigtarget = 20 then set the castnum of sprite 46[^\n]*\n[\s\S]*?end if/, 'set the castnum of sprite 46 to the number of cast string(bigtarget / 10)\n    set the castnum of sprite 45 to the number of cast string(bigtarget mod 10)'],
      [/set tottarget = getat\(targets,z\) \+ tottarget/, 'set tottarget = getat(targets,z) + 10 + tottarget'],
      [/set totfill = getat\(myfill,z\) \+ totfill/, 'if getat(myfill,z) > 0 then set totfill = getat(myfill,z) + 10 + totfill'],
      [/puppetsprite 48, false/, 'puppetsprite x, false']], 'level 3 shows every total and adds the marks, whatever the number of glasses; all channels are released'],
  ],
  MOV06XX: [3, 9].map((n) => [n, [[/set adj = 0\s*\n\s*exit repeat/g, 'next repeat', 6]], 'a slice is compared with every chosen slice']),
  MOV08XX: [
    [2, [[/if the mousedown then go frame the frame \+ 1\s*\n\s*else go frame the frame/, 'go frame the frame + 1']], 'level 3 starts without waiting for a press'],
    [175, [[/setAt OccupiedPegs, a, value\(char 8 of the name of the member of sprite 10\)/, 'if glevel = 3 then setAt OccupiedPegs, a, PuppetPan - 1\n          else setAt OccupiedPegs, a, value(char 8 of the name of the member of sprite 10)']], 'level 3: a hook holds one pan'],
    [186, [[/( *)set cc = getpos \(occupiedpegs, c\)\s*\n\s*setat \(occupiedpegs, cc, 0\)/, '$1global ColourOrder\n$1if glevel = 3 then set c = gfalling - 1\n$1set cc = getpos (occupiedpegs, c)\n$1if cc > 0 then\n$1  setat (occupiedpegs, cc, 0)\n$1  setat (ColourOrder, cc, 0)\n$1end if']], 'taking a pan off frees its hook'],
    [188, [[/global PlacedPans, OccupiedPegs, glevel/, 'global PlacedPans, OccupiedPegs, glevel, ColourOrder\n  set ColourOrder = [0, 0, 0, 0, 0, 0, 0, 0]']], 'after a loss the hooks are empty'],
    [193, [[/else\s*\n( *)go to the frame \+ 1/, 'else\n$1global nrquick\n$1set nrquick = not the mouseDown\n$1go to the frame + 1']], 'a quick drag to a hook is not lost'],
    [164, [[/( *)go to the frame/, `$1global nrquick, glevel
$1if nrquick = 1 then
$1  set nrquick = 0
$1  if the mouseV < 120 then
$1    if glevel = 3 then go to frame "L3OnPeg"
$1    else go to frame "OnPeg"
$1    exit
$1  end if
$1end if
$&`]], 'a quick drag to a hook is not lost'],
  ],
  MOV10XX: [
    [18, [[/go frame "l" and glevel/, 'go frame "l" & glevel']], 'a new round starts at the level that is played'],
    [15, [[/(\) = 4 then\s*\n[^\n]*\n\s*else\s*\n\s*)set the castnum of sprite x = the number of cast "blip"/, '$1set the castnum of sprite starters = the number of cast "blip"'],
      [/if sprite x intersects 19 then\s*\n\s*if check = 1 then/, 'if sprite x intersects 19 then\n        if check = 1 then\n          if glevel <> 1 then\n            setat (typegrid, (myslot-1),0)\n            setat (typegrid, (oldsprite-1),value(mytype))\n          end if'],
      [/if sprite x intersects 41 then\s*\n\s*if check = 1 then/, 'if sprite x intersects 41 then\n        if check = 1 then\n          if glevel <> 1 then setat (typegrid, (myslot-1),0)'],
      [/put 1 into typeok/g, 'put 1 into typeok\n  put 0 into myslot\n  put "" into mytype', 2],
      [/puppetsound 1, "(?:gong|Trumpet2)"/g, '$&\n    updatestage', 2]], 'tray and rules stay right after a refused drop and after a loss'],
    [17, [[/on mousedown\s*\n[^\n]*\n/i, `on mousedown
  global oldloc,oldsprite,opegrid,nrdrag
  set nrdrag = 0
  if getat(opegrid, (the clickon - 1)) < 3 then exit
  set nrdrag = 1
`], [/end repeat\s*\nend/, `end repeat
  if the mouseV >= the top of sprite 48 then
    set nrdrag = 0
    set the castnum of sprite oldsprite = mnum
    set the loc of sprite 19 to point (-100,-100)
    updatestage
  end if
end`], [/on mouseUp\s*\n/i, 'on mouseUp\n  global nrdrag\n  if nrdrag <> 1 then exit\n  set nrdrag = 0\n']], 'cutlery released over the bar goes back; empty places cannot be picked up'],
    [20, [[/on mousedown\s*\n[^\n]*\n/i, `on mousedown
  global oldloc,oldsprite,nrdrag
  set nrdrag = 0
  if the membernum of sprite the clickon = the number of member "blip" then exit
  set nrdrag = 1
`], [/end repeat\s*\nend/, `end repeat
  if the mouseV >= the top of sprite 48 then
    set nrdrag = 0
    set the castnum of sprite oldsprite = mnum
    set the loc of sprite 41 to point (-100,-100)
    updatestage
  end if
end`], [/on mouseUp\s*\n/i, 'on mouseUp\n  global nrdrag\n  if nrdrag <> 1 then exit\n  set nrdrag = 0\n']], 'the same for the tray'],
  ],
  MOV12XX: [
    [188, [[/168\+a/, '169+a'], [/174\+a/, '175+a'], [/180\+a/, '181+a'],
      [/( *)if the castnum of sprite \(9\+x\) <> the number of cast \("mouse"&x&"sad"\) then[^\n]*/, '$1set nrmood = "sad"\n$1if getat(animbase,x) = 0 then set nrmood = "idle"\n$1if the castnum of sprite (9+x) <> the number of cast ("mouse"&x&nrmood) then set the castnum of sprite (9+x) to the number of cast ("mouse"&x&nrmood)'],
      [/(repeat while the timer < maxtime \+ 180\s*\n\s*end repeat)/, '$1\n    sound playFile 1, "sounds\\G12L.aif"\n    updatestage\n    repeat while soundbusy (1)\n      if the mousedown then sound stop 1\n    end repeat']],
    'a mouse without a plate waits; the spoken line of a loss is heard'],
    [28, [[/( *)if hilited = 0 then\s*\n(\s*)put the member/, '$1if hilited = 0 and voidp(select) then exit\n$1if hilited = 0 then\n$2put the member']], 'a click on an empty place does nothing'],
  ],
  MOV13XX: [
    [5, [[/( *)put the clickon - 4 into myegg/, '$1if the memberNum of sprite the clickon = the number of cast "badegg" then exit\n$1put the clickon - 4 into myegg']], 'a broken egg does not count again'],
  ],
  MOV14XX: [
    [6, [[/set the locH of sprite gClick = the mouseH/, 'set the locH of sprite gClick = the locH of sprite 48'], [/set the locV of sprite gClick = the mouseV/, 'set the locV of sprite gClick = the locV of sprite 48'],
      [/set the locH of sprite 48 = gPosH/, 'set the locH of sprite 48 = 900'], [/set the locV of sprite 48 = gPosV/, 'set the locV of sprite 48 = 700']], 'fruit dropped beside the plate can be taken again'],
    [5, [[/16: set vZ = vZ\+1/, '16: set vZ = vZ+1\n      otherwise badone']], 'board g1a reacts to wrong fruit like the other boards'],
    ...[5, 26, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38].map((n) => [n, [[/puppetsound 1, "applause"/, 'puppetsound 1, "applause"\n    updatestage']], 'applause before the spoken line']),
    [27, [[/puppetsound 1, "fail"/, 'puppetsound 1, "fail"\n  updatestage']], 'the sound of a mistake comes before the spoken line'],
  ],
  MOV15XX: [
    [107, [[/if lTrackRoute = \[1\] then/i, 'if count(lTrackRoute) = 1 then'], [/set x = 1000/, 'set x = 0']], 'every route starts at the start'],
    [61, [[/( *)set the text of member 81 = string\(gtotal\)/i, '$1global ltrackroute, multi\n$1set the text of member 81 = string(getat(ltrackroute,1)*multi)']], 'a new round does not show the old total'],
    ...[164, 165, 166].map((n) => [n, [[/set x = 1000/, 'set x = 0']], 'level 1: tile pictures that exist']),
    ...[63, 64, 65, 66, 67].map((n) => [n, [[/( *)set gClickLast = gClick\s*\n/, '$1global gclickfirst\n$1if count(lTrackRoute) = 1 then set gClickLast = gclickfirst\n$1else set gClickLast = getLast(lTrackRoute)\n'],
      [/else\s*\n\s*nothing\s*\n(\s*)end if\s*\nend hCount/, 'else\n    global gClick\n    deleteAt lTrackRoute, vCount\n    puppetsprite gClick, true\n    puppetsound 1, "boing"\n$1end if\nend hCount']], 'the last tile must touch the route; reaching it too early is refused with a sound']),
  ],
  MOV16XX: [
    [2, [[/abs\(ind - square\) = 1 or/, '(abs(ind - square) = 1 and (ind - 1) / 6 = (square - 1) / 6) or'],
      [/repeat with vy = 1 to 10000\s*\n\s*nothing\s*\n\s*end repeat/gi, 'set nrt = the ticks + 3\n    repeat while the ticks < nrt\n    end repeat', 5]], 'no steps across the edge of the floor; walking speed does not depend on the computer'],
    [11, [[/( *)(set xmark = the loch of sprite 41)/, '$1global gtagged\n$1set gtagged = #false\n$1$2']], 'a new round starts without footprints'],
    [15, [[/repeat with a = 1 to 36/, 'repeat with a = 1 to 35']], 'the footprint marker is not a tile'],
  ],
  MOV17XX: [
    [129, [[/( *)set oldplaylist = gplayedlist/, '$1global gLang, test\n$1set oldlang = gLang\n$1set oldtest = test\n$1set oldplaylist = gplayedlist'],
      [/( *)set glevel = oldlevel/, '$1set glevel = oldlevel\n$1set gLang = oldlang\n$1set test = oldtest']], 'the language stays'],
    [30, [[/if sqmade = 25 then exit/, 'if sqmade = 25 then\n    checkthescore\n    exit\n  end if']], 'the game ends when the computer takes the last piece'],
    [25, [[/( *)anywhere( *--[^\n]*\n\s*end if\s*\n)(\s*)go "restore"/, '$1anywhere$2$3if sqmade = 25 then\n    checkthescore\n    exit\n  end if\n  go "restore"']], 'the game ends when only the last line is left for the computer'],
    [40, [[/set x2 = tp \+/, 'set x2 = lft +'], [/arrind ?< ?20/g, 'arrind < 21', 2],
      [/( *)(\s*)(set b = getpos\(\[0,1,2,4,5,7,9\],c\)[\s\S]*?getat\(\[)1,6/, '$1$2$33,6'],
      [/( *)set a = 15\s*\n(?= *(?:--.*\n)? *repeat while a = 15)/, '$1set a = 15\n$1set nrtry = 0\n'],
      [/set a = getat\(array,arrind\)\s*\n/, `set a = getat(array,arrind)
    set nrtry = nrtry + 1
    if nrtry > 3000 then exit
    if nrtry > 300 then
      if a > 10 and a < 15 then exit repeat
      next repeat
    end if
`]], 'the computer always finds a move and the pieces agree with the lines'],
  ],
  MOV18XX: [
    [14, [[/setat locvs,ball,getat/, 'setat locvs,ball - 4,getat']], 'balls do not jump at the upper edge'],
    [13, [[/(set the locV of sprite ball = -200)/gi, '$1\n          append contained,ball', 3],
      [/( *)if total = target then/, '$1global nrover\n$1if nrover then exit\n$1if total = target then\n$1  set nrover = 1'],
      [/else if total > target then/, 'else if total > target then\n    set nrover = 1'],
      [/( *)put 0 into total\s*\n(\s*)updatestage\s*\n/, '$1put 0 into total\n$1put total into field "total"\n$2updatestage\n']], 'fallen balls stay away; one result per round; the total is cleared'],
    [9, [[/( *)global array,lochs,locvs,contained,glevel/, '$1global array,lochs,locvs,contained,glevel,nrnext,nrover\n$1set nrwait = nrnext - the ticks\n$1if nrwait > 0 and nrwait < 10 then exit\n$1set nrnext = the ticks + 2'],
      [/( *)moveball ball,a,dx,dy[^\n]*/, '$&\n$1if nrover then\n$1  exit\n$1end if']], 'the balls move at a fixed 30 steps per second'],
    [8, [[/( *)global lochs,locvs,contained,gPlayedlist,glevel,maxtime/, '$1global lochs,locvs,contained,gPlayedlist,glevel,maxtime,nrover\n$1set nrover = 0'],
      [/end\s*$/, '  if glevel = 3 then put the timer + 7200 into maxtime\nend']], 'level 3: the clock starts after the spoken introduction'],
  ],
  MOV19XX: [
    [16, [[/repeat while the mousedown\s*\n/, 'set nrme = the clickon\n  repeat while the mousedown\n'],
      [/if abs\(the mouseh - the loch of sprite \(the clickon \+ 8\)\)[\s\S]*?\n *set the loch of sprite 22 to -500\s*\n[^\n]*\n[^\n]*\n/, `set nrplace = 0
    repeat with nrt = 14 to 20
      if abs(the mouseh - the loch of sprite nrt) < 5 and abs(the mousev - the locv of sprite nrt) < 5 and the castnum of sprite nrme = the castnum of sprite nrt then
        set nrplace = nrt
        repeat with nrp = 6 to 12
          if nrp <> nrme and the scriptNum of sprite nrp = 0 and the loch of sprite nrp = the loch of sprite nrt and the locv of sprite nrp = the locv of sprite nrt then set nrplace = 0
        end repeat
      end if
    end repeat
    if nrplace > 0 then
      set the loch of sprite 22 to -500
      set the loch of sprite the clickon = the loch of sprite nrplace
      set the locv of sprite the clickon = the locv of sprite nrplace
`]], 'equal pieces fit on each other\'s place'],
  ],
  FIND5: [[87, [[/getone\(stuff,"case"\)/, 'getone(stuff,"case2")']], 'the second case has its own sound']],
};
for (let n = 1; n <= 19; n++) (FIXES['FIND' + n] = FIXES['FIND' + n] || []).push(find('FIND' + n));

/** The corrected text of a script; throws when the original text is not the expected one. */
// startMovie has already run when the scripts are corrected; this repeats what a correction changes in it
const AFTER = {
  MOV05XX: `global glevel, targets
if glevel = 3 then
  put 0 into nrt
  repeat with x = 1 to 5
    put nrt + (getat(targets, x) + 10) / 20 into nrt
  end repeat
  set the castnum of sprite 46 to the number of cast string(nrt / 10)
  set the castnum of sprite 45 to the number of cast string(nrt mod 10)
  updatestage
end if`,
  MOV16XX: 'global gtagged\nset gtagged = #false',
};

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
  const fixes = {
    on: true,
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
