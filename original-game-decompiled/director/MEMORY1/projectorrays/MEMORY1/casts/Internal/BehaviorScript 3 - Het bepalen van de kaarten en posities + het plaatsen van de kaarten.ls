on exitFrame
  global first_sprite
  if Set_Memory_Double("place cards", first_sprite) = "done" then
    go(marker(1))
  else
    updateStage()
    go(the frame)
  end if
end
