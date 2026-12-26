property windowName, commandName, parameters, whichevent

on initMIAWMessage me
  init(me)
end

on mouseUp me
  if whichevent = #mouseUp then
    init(me)
  end if
end

on mouseDown me
  if whichevent = #mouseDown then
    init(me)
  end if
end

on prepareFrame me
  if whichevent = #prepareFrame then
    init(me)
  end if
end

on enterFrame me
  if whichevent = #enterFrame then
    init(me)
  end if
end

on exitFrame me
  if whichevent = #exitFrame then
    init(me)
  end if
end

on init me
  if word 1 of parameters = "field" then
    set parameters to the text of field word 2 of parameters
  else
    if word 1 of parameters = "sprite" then
      set parameters to field the castNum of sprite word 2 of parameters
    end if
  end if
  set argv to "(" & QUOTE & parameters & QUOTE & ")"
  tell window the windowName of me
    do(the commandName of me && argv)
  end tell
end

on getPropertyDescriptionList
  set p_list to [#commandName: [#comment: "Command:", #format: #string, #default: "                                     "], #parameters: [#comment: "Parameters:", #format: #string, #default: "                                     "], #windowName: [#comment: "Target Window:", #format: #string, #default: EMPTY], #whichevent: [#comment: "Initializing Event:", #format: #symbol, #range: [#mouseUp, #mouseDown, #prepareFrame, #enterFrame, #exitFrame, #initMIAWMessage], #default: #mouseUp]]
  return p_list
end

on getBehaviorDescription
  return "Sends a command or message to a movie in a window.  Enter arguments in the Parameters text entry box." & RETURN & "PARAMETERS:" & RETURN & "¥ Command - Enter the name of command to send window." & RETURN & "¥ Parameters - Enter the arguments required by the command." & RETURN & "¥ Target Window - Enter the name of the window to which the message should be delivered." & RETURN & "¥ Initializing Event - Specify the event that triggers the behavior." & RETURN & "NOTES:" & RETURN & "If the first two words in the Parameters box are 'field' (without quotes) followed by the name of the field cast member (enclosed in double quotes) then the text in the field cast member will be used as the argument for the command begin sent."
end
