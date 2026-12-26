// The game as it runs from its CD-ROM. There is no installer on the disc: Windows starts
// E:\KLOONW95.EXE, which finds XTRAS\ beside itself and plays KLNTJEST.DIR. That movie sets
// `the searchPath` to X:\KLOONTJE for the drives C to N. The authors' own drive letter E: is used,
// because the linked pictures, sounds and films in the movies carry paths such as E:\KLOONTJE.
export const DISC_DRIVE = 'E:';
export const GAME_EXE = 'KLOONW95.EXE';
