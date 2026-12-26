global loklijst, var2, var3

on enterFrame
  set var3 to the memberNum of sprite 20 - 6
end

on mouseDown
  repeat while the stillDown
    set the locH of sprite 20 to the mouseH
    set the locV of sprite 20 to the mouseV
    updateStage()
  end repeat
end

on mouseUp
  repeat with y = 11 to 16
    if the memberNum of sprite y = var3 then
      set var4 to y - 10
    end if
  end repeat
  if sprite 20 within sprite(var4) then
    set the visible of sprite (var4 + 10) to 1
    deleteAt(loklijst, var2)
    if count(loklijst) = 0 then
      go("gefeliciteerd")
    end if
    set the locH of sprite 20 to 500
    set the locV of sprite 20 to 400
    go("nieuw")
    updateStage()
  else
    set the locH of sprite 20 to 500
    set the locV of sprite 20 to 400
    go("nieuw")
    updateStage()
  end if
end

on exitFrame
  go(the frame)
end
