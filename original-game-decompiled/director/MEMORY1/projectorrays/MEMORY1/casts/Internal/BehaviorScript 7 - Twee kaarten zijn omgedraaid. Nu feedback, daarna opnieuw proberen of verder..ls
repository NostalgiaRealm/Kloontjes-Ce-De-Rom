on exitFrame
  global flip_result
  if flip_result = "waiting" then
    go(marker(-1))
  else
    if flip_result = "next game" then
      go(marker(-2))
    else
      if the timer > 120 then
        Set_Memory_Double("feedback")
      else
        updateStage()
        go(the frame)
      end if
    end if
  end if
end
