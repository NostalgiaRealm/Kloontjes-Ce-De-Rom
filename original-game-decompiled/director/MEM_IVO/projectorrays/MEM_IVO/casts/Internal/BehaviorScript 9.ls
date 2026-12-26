global loklijst

on exitFrame
  set startlijst to [1, 2, 3, 4, 5, 6]
  set loklijst to []
  repeat with x = 6 down to 1
    set var1 to random(x)
    add(loklijst, getAt(startlijst, var1))
    deleteAt(startlijst, var1)
  end repeat
  repeat with y = 1 to 6
    set the memberNum of sprite (y + 10) to getAt(loklijst, y)
    set the visible of sprite (y + 10) to 1
    updateStage()
  end repeat
  startTimer()
  repeat while the timer < 300
    nothing()
  end repeat
  repeat with y = 11 to 16
    set the visible of sprite y to 0
  end repeat
  startTimer()
  updateStage()
end
