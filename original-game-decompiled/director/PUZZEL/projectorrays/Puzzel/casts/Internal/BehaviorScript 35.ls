global stukje12, lijst12, var12

on mouseDown
  repeat while the stillDown
    set the locH of sprite 39 to the mouseH
    set the locV of sprite 39 to the mouseV
    updateStage()
  end repeat
end

on mouseUp
  if sprite 39 intersects sprite(stukje12 + 20) then
    set the visible of sprite 39 to 0
    set the visible of sprite (stukje12 + 20) to 1
    deleteAt(lijst12, var12)
    if count(lijst12) = 0 then
      go("gefeliciteerd12")
    else
      go("nieuw12")
    end if
  else
    set the visible of sprite 39 to 0
    go("nieuw12")
  end if
end

on exitFrame
  go(the frame)
end
