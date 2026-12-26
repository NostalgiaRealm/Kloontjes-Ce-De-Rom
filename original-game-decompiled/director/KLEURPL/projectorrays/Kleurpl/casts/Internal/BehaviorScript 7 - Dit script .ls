on mouseUp
  global what_pencil, move_pencil, what_part
  if (move_pencil = "no") and (what_pencil <> 0) then
    set what_part to the clickOn
    Make_Path(point(the mouseH, the mouseV))
    set move_pencil to "yes"
  end if
end
