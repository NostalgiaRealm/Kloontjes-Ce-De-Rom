// Texts the port adds around the game, in Dutch and English. The game itself is Dutch.
export const TEXTS = {
  nl: {
    title: 'Kloontje’s Cé Dé-Rom', sub: 'Cd-rom uit 1998, het originele spel',
    play: 'Spelen', loading: 'Laden…', starting: 'Starten…', again: 'Opnieuw spelen', restart: 'Opnieuw starten', closed: 'Tot de volgende keer!',
    crashed: 'Het spel is gestopt: ', cannotStart: 'Kan niet starten', needSecure: 'Deze pagina heeft HTTPS (of localhost) nodig en een browser met SharedArrayBuffer.', noIsolation: 'Deze browser kan het spel niet starten (geen cross-origin isolation).', preparing: 'Voorbereiden…',
    skip: 'Overslaan ⏭', skipTitle: 'Overslaan (E, tik op het spel, of X / vierkant op de controller)',
    paused: 'Gepauzeerd', resume: 'Verder spelen',
    mute: 'Geluid aan of uit', full: 'Volledig scherm', pause: 'Pauze (Pause-toets)', settings: 'Instellingen',
    language: 'Taal van deze instellingen', scaling: 'Beeld', sharp: 'Scherpe pixels', smooth: 'Vloeiend', volume: 'Volume', padSpeed: 'Snelheid controller-aanwijzer',
    showSkip: 'Toon knop Overslaan', showFps: 'Toon beeldsnelheid', hover: 'Aanraken wijst alleen aan, tikken klikt niet', hide: 'Verberg alle knoppen (F9)', hideHint: 'Terughalen: F9, tik met drie vingers tegelijk, of houd Select/View op de controller ingedrukt.',
    controls: 'Besturing', sheets: 'Knutselplaten van de cd', sheetsHint: 'Zeven platen uit de map TEKENING op de cd. Tik op een plaat om hem af te drukken.', print: 'Afdrukken',
    dev: 'Ontwikkelaar en niet-uitgebracht materiaal', devHint: 'Onderdelen direct openen en oude of onaffe filmpjes bekijken die het gewone spel nooit toont. Het spel start daarvoor opnieuw.', devStart: 'Zet aan', devStop: 'Terug naar het gewone spel', devPart: 'Onderdeel', devOld: 'Nooit gebruikt (onaf)', devFrame: 'Beeldnummer', devOpen: 'Openen', devRoom: 'Naar de kamer', devActive: 'Ontwikkelaarsstand',
    about: 'Over deze versie', close: 'Sluiten',
    busy: (s) => `De server is even druk. Het spel wacht ${s} s en laadt dan verder…`, failed: (f, w) => `${f} kon niet geladen worden (${w}).`, noConnection: 'geen verbinding', retry: 'Opnieuw proberen', retrying: 'Opnieuw proberen…',
    controlsText: `Muis of aanraken: klikken en slepen.
E of één tik: lied, film, verhaal of filmpje overslaan.
Pause-toets: pauze. F9: alle knoppen verbergen.

Controller
Sticks: aanwijzer
D-pad: spring naar het volgende voorwerp
A / kruisje: klikken en slepen (vasthouden)
B / rondje: terug uit dit onderdeel
X / vierkant: overslaan
Start: pauze en instellingen
Select / View kort: instellingen
Select / View vasthouden: alle knoppen verbergen of tonen`,
  },
  en: {
    title: 'Kloontje’s Cé Dé-Rom', sub: 'The original Dutch CD-ROM from 1998',
    play: 'Play', loading: 'Loading…', starting: 'Starting…', again: 'Play again', restart: 'Restart', closed: 'See you next time!',
    crashed: 'The game stopped: ', cannotStart: 'Cannot start', needSecure: 'This page needs HTTPS (or localhost) and a browser with SharedArrayBuffer.', noIsolation: 'This browser cannot start the game (no cross-origin isolation).', preparing: 'Preparing…',
    skip: 'Skip ⏭', skipTitle: 'Skip (E, tap the game, or X / Square on the controller)',
    paused: 'Paused', resume: 'Continue',
    mute: 'Sound on or off', full: 'Fullscreen', pause: 'Pause (Pause key)', settings: 'Settings',
    language: 'Language of these settings', scaling: 'Picture', sharp: 'Sharp pixels', smooth: 'Smooth', volume: 'Volume', padSpeed: 'Controller cursor speed',
    showSkip: 'Show skip button', showFps: 'Show frame rate', hover: 'Touch only points, taps do not click', hide: 'Hide all buttons (F9)', hideHint: 'To bring them back: F9, tap with three fingers at once, or hold Select/View on the controller.',
    controls: 'Controls', sheets: 'Craft sheets from the disc', sheetsHint: 'Seven sheets from the TEKENING folder of the CD. Tap a sheet to print it.', print: 'Print',
    dev: 'Developer tools and unreleased content', devHint: 'Open parts directly and see old or unfinished movies the regular game never shows. The game restarts for this.', devStart: 'Turn on', devStop: 'Back to the regular game', devPart: 'Part', devOld: 'Never used (unfinished)', devFrame: 'Frame number', devOpen: 'Open', devRoom: 'To the room', devActive: 'Developer mode',
    about: 'About this version', close: 'Close',
    busy: (s) => `The server is busy. The game waits ${s} s and then goes on loading…`, failed: (f, w) => `${f} could not be loaded (${w}).`, noConnection: 'no connection', retry: 'Try again', retrying: 'Trying again…',
    controlsText: `Mouse or touch: click and drag.
E or a single tap: skip a song, film, story or clip.
Pause key: pause. F9: hide all buttons.

Controller
Sticks: pointer
D-pad: jump to the next object
A / Cross: click and drag (hold)
B / Circle: back out of this part
X / Square: skip
Start: pause and settings
Select / View short: settings
Hold Select / View: hide or show all buttons`,
  },
};
