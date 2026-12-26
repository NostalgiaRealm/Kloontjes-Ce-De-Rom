property pNetID, pResult, pStartAction, pExitFrameDone, pWhichEvent, pURL, pTicks, pEndTicks

on mouseUp
  if pStartAction = 0 then
    set pNetID to getNetText(pURL)
    cursor(4)
    set pStartAction to 1
    set pEndTicks to pTicks
    set pEndTicks to pEndTicks * 60
    set pEndTicks to the ticks + pEndTicks
  end if
end

on prepareFrame me
  if pWhichEvent = #mouseUp then
    finishOperation()
  end if
end

on exitFrame me
  if (pWhichEvent = #exitFrame) and (not pExitFrameDone = 1) then
    put pExitFrameDone
    if not pStartAction = 1 then
      set pNetID to getNetText(pURL)
      cursor(4)
      set pStartAction to 1
      set pEndTicks to pTicks
      set pEndTicks to pEndTicks * 60
      set pEndTicks to the ticks + pEndTicks
    end if
    if pStartAction = 1 then
      finishOperation()
      go(the frame)
    end if
  end if
end

on finishOperation me
  if (pStartAction = 1) and (the ticks > pEndTicks) then
    netAbort(pNetID)
    set outputMember to the member of sprite pResult
    set the text of outputMember to "Timeout!"
    set pStartAction to 0
    set pExitFrameDone to 1
    cursor(0)
  else
    if (pStartAction = 1) and (netDone(pNetID) = 1) then
      if not (netError(pNetID) = EMPTY) then
        if (netError() = "OK") or (netError() = "none") then
          set outputMember to the member of sprite pResult
          set the text of outputMember to netTextResult(pNetID)
          set pStartAction to 0
          set pExitFrameDone to 1
          cursor(0)
        else
          set outputMember to the member of sprite pResult
          set the text of outputMember to netError()
          set pStartAction to 0
          set pExitFrameDone to 1
          cursor(0)
        end if
      end if
    end if
  end if
end

on beginSprite me
  set pStartAction to 0
end

on getPropertyDescriptionList
  set p_list to [#pURL: [#comment: "Source URL:", #format: #string, #default: "http://www.cedub.com/bin/fortune.cgi"], #pResult: [#comment: "Target Sprite:", #format: #integer, #default: 1], #pWhichEvent: [#comment: "Initializing Event:", #format: #symbol, #range: [#mouseUp, #exitFrame], #default: #mouseUp], #pTicks: [#comment: "Network Timeout:", #format: #integer, #default: 40]]
  return p_list
end

on getBehaviorDescription
  return "Loads text retrieved from the designated URL into a field castmember. Attach to sprites or frames." & RETURN & "PARAMETERS:" & RETURN & "¥ Source URL - Enter the full URL of the desired text." & RETURN & "¥ Target Sprite - Enter the channel number of a sprite with a field cast member in the current frame. The field cast member will hold the retrieved text." & RETURN & "¥ Initializing Event - Specify the event that will trigger the behavior." & RETURN & "¥ Network Timeout - Enter the number of seconds to wait before canceling operation due to no response from remote server."
end
