property whichevent, EventToSend, params

on initSendAllSprites me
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
  set doit to "sendAllSprites the EventToSend of me," && params
  do(doit)
end

on getPropertyDescriptionList
  set p_list to [#EventToSend: [#comment: "Message:", #format: #symbol, #default: #generic_event], #params: [#comment: "Param1, param2, ...", #format: #string, #default: EMPTY], #whichevent: [#comment: "Initializing Event:", #format: #symbol, #range: [#mouseUp, #mouseDown, #prepareFrame, #enterFrame, #exitFrame, #initSendAllSprites], #default: #mouseUp]]
  return p_list
end

on getBehaviorDescription
  return "Sends a message to every sprite in the current frame when the specified event occurs. Any behaviors that are triggered by the message will be executed." & RETURN & "PARAMETERS:" & RETURN & "¥ Message - Enter the message to send." & RETURN & "¥ Params  - Enter the parameters to be sent with the message, seperated by commas." & RETURN & "¥ Initializing Event - Specify the event that triggers the behavior."
end
