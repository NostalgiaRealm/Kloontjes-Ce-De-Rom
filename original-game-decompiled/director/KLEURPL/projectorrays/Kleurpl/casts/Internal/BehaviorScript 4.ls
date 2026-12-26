on mouseWithin me
  if the mouseDown then
    set x to the mouseH - the locH of sprite the spriteNum of me
    set y to the mouseV - the locV of sprite the spriteNum of me
    if x = 0 then
      set x to -0.0001
    end if
    set a to atan(float(y) / x) + (0.5 * PI)
    if x < 1 then
      set a to a + PI
    end if
    set a to -integer(a / (2 * PI) * 360) + 90
    if a > 360 then
      set a to a - 360
    end if
    set d to min(255, sqrt((x * x) + (y * y)) * 7)
    put a, d
    set spriteNum to 27
    hsb(sprite(spriteNum), [#animMode: #Static, #hueShift: a, #brightShift: 0, #satShift: d])
  end if
end
