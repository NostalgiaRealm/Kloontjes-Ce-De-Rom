global lijst18

on enterFrame
  set lijst18 to [1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18]
  repeat with x = 21 to 38
    set the visible of sprite x to 1
  end repeat
end

on exitFrame
  startTimer()
  repeat while the timer < 200
    nothing()
  end repeat
  repeat with x = 21 to 38
    set the visible of sprite x to 0
  end repeat
end
