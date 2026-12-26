on exitFrame
  global flip_result
  if flip_result <> "waiting" then
    startTimer()
    go(marker(1))
  end if
  updateStage()
  go(the frame)
end
