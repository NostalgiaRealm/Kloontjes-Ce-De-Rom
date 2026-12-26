global stukje18, lijst18, var18

on mouseDown
  repeat while the stillDown
    set the locH of sprite 39 to the mouseH
    set the locV of sprite 39 to the mouseV
    updateStage()
  end repeat
end

on mouseUp
  if sprite 39 intersects sprite(stukje18 + 20) then
    set the visible of sprite 39 to 0
    set the visible of sprite (stukje18 + 20) to 1
    deleteAt(lijst18, var18)
    if count(lijst18) = 0 then
      go("gefeliciteerd18")
    else
      go("nieuw18")
    end if
  else
    set the visible of sprite 39 to 0
    go("nieuw18")
  end if
end

on exitFrame
  go(the frame)
end
