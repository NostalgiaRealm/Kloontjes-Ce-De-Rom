on mouseUp
  global color_list, first_pencil
  set c to count(color_list)
  set s to the clickOn - (first_pencil - 1)
  if s > c then
    set s to s - c
  end if
  Colorize("picked one", s)
end
