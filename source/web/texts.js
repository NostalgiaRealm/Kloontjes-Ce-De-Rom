// Texts the port adds around the game, in Dutch and English. The game itself is Dutch.
export const TEXTS = {
  nl: {
    title: 'Grote Groene Muizen – Kolder Keuken', sub: 'Cd-rom uit 1997, het originele spel',
    play: 'Spelen', loading: 'Laden…', starting: 'Starten…', again: 'Opnieuw spelen', restart: 'Opnieuw starten', closed: 'Tot de volgende keer!',
    crashed: 'Het spel is gestopt: ', cannotStart: 'Kan niet starten', needSecure: 'Deze pagina heeft HTTPS (of localhost) nodig en een browser met SharedArrayBuffer.', noIsolation: 'Deze browser kan het spel niet starten (geen cross-origin isolation).', preparing: 'Voorbereiden…',
    back: '← Terug',
    // the original asks for spoken help here that is not on its disc
    helpKitchen: 'Klik op een voorwerp in de keuken om een spel te openen. Kies je een niveau, dan is 1 het makkelijkst.', helpRoom: 'Er zit een muis verstopt in deze kamer. Klik op de voorwerpen om hem te vinden.',
    skip: 'Overslaan ⏭', skipTitle: 'Overslaan (E, tik op het spel, of X / vierkant op de controller)',
    paused: 'Gepauzeerd', resume: 'Verder spelen',
    mute: 'Geluid aan of uit', full: 'Volledig scherm', pause: 'Pauze (Pause-toets)', settings: 'Instellingen',
    language: 'Taal van deze instellingen', scaling: 'Beeld', sharp: 'Scherpe pixels', smooth: 'Vloeiend', volume: 'Volume', padSpeed: 'Snelheid controller-aanwijzer',
    showSkip: 'Toon knop Overslaan', showFps: 'Toon beeldsnelheid', hover: 'Aanraken wijst alleen aan, tikken klikt niet', hide: 'Verberg alle knoppen (F9)', hideHint: 'Terughalen: F9, tik met drie vingers tegelijk, of houd Select/View op de controller ingedrukt.',
    controls: 'Besturing', saves: 'Bewaarde spellen', erase: 'Wis alle bewaarde spellen', eraseSure: 'Zeker weten? Tik nog een keer om alles te wissen', erased: 'Gewist. Het spel start opnieuw.', export: 'Reservekopie opslaan', import: 'Reservekopie terugzetten', imported: 'Teruggezet. Het spel start opnieuw.', badImport: 'Dit is geen bewaard spel van Kolder Keuken.',
    dev: 'Ontwikkelaar en niet-uitgebracht materiaal', devHint: 'Losse spellen en kamers openen en materiaal bekijken dat het gewone spel nooit toont. Dit gebeurt in een aparte sessie: je bewaarde spellen veranderen niet.', devStart: 'Start aparte sessie', devStop: 'Terug naar het gewone spel', devLevel: 'Niveau', devMice: 'Gevonden muizen', devGame: 'Spel', devRoom: 'Kamer', devOpen: 'Openen', devKitchen: 'Keuken', devExit: 'Band en bewaren', devEnd: 'Slotfilm (19 muizen)', devCredits: 'Aftiteling', devSounds: 'Ongebruikte geluiden', devEnglish: 'Engelse schermen (onaf, spraak blijft Nederlands)', devSkipRooms: 'Testschakelaar: sla de zoekkamers over', devActive: 'Aparte sessie: er wordt niets bewaard',
    about: 'Over deze versie', close: 'Sluiten',
    busy: (s) => `De server is even druk. Het spel wacht ${s} s en laadt dan verder…`, failed: (f, w) => `${f} kon niet geladen worden (${w}).`, noConnection: 'geen verbinding', retry: 'Opnieuw proberen', retrying: 'Opnieuw proberen…',
    kbTitle: 'Typ je naam', kbOk: 'OK', kbSpace: 'spatie', kbCancel: 'Echt niet', padTitle: 'Kies het cijfer',
    saveFailed: 'Je spel kon niet bewaard worden: deze browser geeft geen opslagruimte.',
    controlsText: `Muis of aanraken: klikken en slepen.
Deur linksonder: weg uit dit spel. Kattenmand rechtsonder: hulp.
E of één tik: uitleg of film overslaan.
Pause-toets: pauze. F9: alle knoppen verbergen.

Controller
Sticks: aanwijzer
D-pad: spring naar het volgende voorwerp
A / kruisje: klikken en slepen (vasthouden)
B / rondje: de deur (weg)
Y / driehoek: hulp
X / vierkant: overslaan
Start: pauze en instellingen
Select / View vasthouden: alle knoppen verbergen of tonen`,
  },
  en: {
    title: 'Grote Groene Muizen – Kolder Keuken', sub: 'The original Dutch CD-ROM from 1997',
    play: 'Play', loading: 'Loading…', starting: 'Starting…', again: 'Play again', restart: 'Restart', closed: 'See you next time!',
    crashed: 'The game stopped: ', cannotStart: 'Cannot start', needSecure: 'This page needs HTTPS (or localhost) and a browser with SharedArrayBuffer.', noIsolation: 'This browser cannot start the game (no cross-origin isolation).', preparing: 'Preparing…',
    back: '← Back',
    helpKitchen: 'Click an object in the kitchen to open a game. When choosing a level, 1 is the easiest.', helpRoom: 'A mouse is hiding in this room. Click the objects to find it.',
    skip: 'Skip ⏭', skipTitle: 'Skip (E, tap the game, or X / Square on the controller)',
    paused: 'Paused', resume: 'Continue',
    mute: 'Sound on or off', full: 'Fullscreen', pause: 'Pause (Pause key)', settings: 'Settings',
    language: 'Language of these settings', scaling: 'Picture', sharp: 'Sharp pixels', smooth: 'Smooth', volume: 'Volume', padSpeed: 'Controller cursor speed',
    showSkip: 'Show skip button', showFps: 'Show frame rate', hover: 'Touch only points, taps do not click', hide: 'Hide all buttons (F9)', hideHint: 'To bring them back: F9, tap with three fingers at once, or hold Select/View on the controller.',
    controls: 'Controls', saves: 'Saved games', erase: 'Erase all saved games', eraseSure: 'Are you sure? Tap once more to erase everything', erased: 'Erased. The game restarts.', export: 'Download a backup', import: 'Restore a backup', imported: 'Restored. The game restarts.', badImport: 'This is not a Kolder Keuken saved game.',
    dev: 'Developer tools and unreleased content', devHint: 'Open single games and rooms, and see material the regular game never shows. This runs in a separate session: your saved games do not change.', devStart: 'Start separate session', devStop: 'Back to the regular game', devLevel: 'Level', devMice: 'Mice found', devGame: 'Game', devRoom: 'Room', devOpen: 'Open', devKitchen: 'Kitchen', devExit: 'Band and save', devEnd: 'Final film (19 mice)', devCredits: 'Credits', devSounds: 'Unused sounds', devEnglish: 'English screens (unfinished, speech stays Dutch)', devSkipRooms: 'Test switch: skip the search rooms', devActive: 'Separate session: nothing is saved',
    about: 'About this version', close: 'Close',
    busy: (s) => `The server is busy. The game waits ${s} s and then goes on loading…`, failed: (f, w) => `${f} could not be loaded (${w}).`, noConnection: 'no connection', retry: 'Try again', retrying: 'Trying again…',
    kbTitle: 'Type your name', kbOk: 'OK', kbSpace: 'space', kbCancel: 'Don’t save', padTitle: 'Choose the digit',
    saveFailed: 'Your game could not be saved: this browser gives no storage.',
    controlsText: `Mouse or touch: click and drag.
Door at the bottom left: leave this game. Cat basket at the bottom right: help.
E or a single tap: skip speech or film.
Pause key: pause. F9: hide all buttons.

Controller
Sticks: pointer
D-pad: jump to the next object
A / Cross: click and drag (hold)
B / Circle: the door (leave)
Y / Triangle: help
X / Square: skip
Start: pause and settings
Hold Select / View: hide or show all buttons`,
  },
};
