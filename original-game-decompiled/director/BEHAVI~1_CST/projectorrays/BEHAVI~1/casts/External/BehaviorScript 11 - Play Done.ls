property whichevent

on initPlayDone me
  init(me)
end

on mouseUp me
  if whichevent = #mouseUp then
    init(me)
  end if
end

on prepareFrame me
  if whichevent = #prepareFrame then
    init(me)
  end if
end

on exitFrame me
  if whichevent = #exitFrame then
    init(me)
  end if
end

on init me
  playdone()
end

on getPropertyDescriptionList
  set p_list to [#whichevent: [#comment: "Initializing Event:", #format: #symbol, #range: [#mouseUp, #prepareFrame, #exitFrame, #initPlayDone], #default: #mouseUp]]
  return p_list
end

on getBehaviorDescription
  return "Returns the Playback Head to the frame where a navigation behavior with the Play Mode parameter set to Play and Return was encountered.  If the current movie was opened with the Play Movie behavior, the original movie reappears." && RETURN & "PARAMETERS:" && RETURN & "¥ Initializing Event - Specify the event that triggers the behavior."
end
