global lijst12

on enterFrame
  set lijst12 to [1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12]
  repeat with x = 21 to 32
    set the visible of sprite x to 1
  end repeat
end

on exitFrame
  startTimer()
  repeat while the timer < 200
    nothing()
  end repeat
  repeat with x = 21 to 32
    set the visible of sprite x to 0
  end repeat
end
