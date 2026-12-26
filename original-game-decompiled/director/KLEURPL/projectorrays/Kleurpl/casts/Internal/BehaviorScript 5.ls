on exitFrame
  global move_pencil
  if move_pencil <> "no" then
    Colorize("move pencil", 0)
  end if
  updateStage()
  go(the frame)
end
