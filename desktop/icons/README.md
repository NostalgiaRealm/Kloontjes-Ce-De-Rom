# Icon

`icon.png` is the head from the original presentation (KLNTJE01.DIR frame 1130, `docs/screens/original/presentation-1130.png`), 168×168 at 472,18, enlarged three times without smoothing, with a 4-pixel purple edge. `source/web/icon.png` is the same picture at 64×64. The own icon of the disc (`KLOONTJE/kl.ico`, 32×32 in 16 colours) is not recognisable at larger sizes.

    magick docs/screens/original/presentation-1130.png -crop 168x168+472+18 +repage -filter point -resize 504x504 -bordercolor "#5b2b82" -border 4 desktop/icons/icon.png
    magick desktop/icons/icon.png -filter Lanczos -resize 64x64 source/web/icon.png
