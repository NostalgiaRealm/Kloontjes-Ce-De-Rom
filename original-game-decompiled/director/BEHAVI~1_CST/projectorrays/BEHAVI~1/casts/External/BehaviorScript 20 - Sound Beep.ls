property whichevent

on initBeep me
  beep()
end

on mouseUp me
  if the whichevent of me = #mouseUp then
    beep()
  end if
end

on mouseDown me
  if the whichevent of me = #mouseDown then
    beep()
  end if
end

on mouseWithin me
  if the whichevent of me = #mouseWithin then
    beep()
  end if
end

on prepareFrame me
  if the whichevent of me = #prepareFrame then
    beep()
  end if
end

on mouseEnter me
  if the whichevent of me = #mouseEnter then
    beep()
  end if
end

on mouseLeave me
  if the whichevent of me = #mouseLeave then
    beep()
  end if
end

on enterFrame me
  if the whichevent of me = #enterFrame then
    beep()
  end if
end

on exitFrame me
  if the whichevent of me = #exitFrame then
    beep()
  end if
end

on getPropertyDescriptionList
  set p_list to [#whichevent: [#comment: "Initializing Event:", #format: #symbol, #range: [#mouseUp, #mouseDown, #mouseWithin, #mouseEnter, #mouseLeave, #prepareFrame, #enterFrame, #exitFrame, #initBeep], #default: #mouseUp]]
  return p_list
end

on getBehaviorDescription
  return "Plays the system beep sound when the specified event occurs." & RETURN & "¥ Initializing Event - Specify the event that triggers the behavior."
end
