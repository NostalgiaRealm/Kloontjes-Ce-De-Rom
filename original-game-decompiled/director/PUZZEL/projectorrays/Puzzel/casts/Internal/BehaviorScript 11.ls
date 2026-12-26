global stukje, lijst, var3

on mouseDown
  repeat while the stillDown
    set the locH of sprite 20 to the mouseH
    set the locV of sprite 20 to the mouseV
    updateStage()
  end repeat
end

on mouseUp
  if sprite 20 intersects sprite(stukje + 10) then
    set the visible of sprite 20 to 0
    set the visible of sprite (stukje + 10) to 1
    deleteAt(lijst, var3)
    if count(lijst) = 0 then
      go("gefeliciteerd")
    else
      go("nieuw")
    end if
  else
    set the visible of sprite 20 to 0
    go("nieuw")
  end if
end

on exitFrame
  go(the frame)
end
