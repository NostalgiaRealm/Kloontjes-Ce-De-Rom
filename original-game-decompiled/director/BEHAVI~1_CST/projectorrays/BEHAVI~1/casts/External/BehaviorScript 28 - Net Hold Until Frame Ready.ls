property useframes, frameA, frameB, markA, markB, singleframe

on beginSprite me
  set singleframe to 0
  if useframes = #useframes then
    if frameB <= frameA then
      set singleframe to 1
    end if
  else
    set frameA to marker(markA)
    set frameB to marker(markB)
    if frameB <= frameA then
      set singleframe to 1
    end if
  end if
end

on prepareFrame me
  if singleframe then
    if not frameReady(frameA) then
      go(the frame)
    end if
  else
    if not frameReady(frameA, frameB) then
      go(the frame)
    end if
  end if
end

on getPropertyDescriptionList
  set p_list to [#useframes: [#comment: "Syntax:", #format: #symbol, #range: [#useframes, #UseMarkers], #default: #useframes], #frameA: [#comment: "Begin Frame:", #format: #integer, #default: 1], #frameB: [#comment: "End Frame:", #format: #integer, #default: 1], #markA: [#comment: "Begin Marker:", #format: #marker, #default: 1], #markB: [#comment: "End Marker:", #format: #marker, #default: 1]]
  return p_list
end

on getBehaviorDescription
  return "Loops on the current frame until media in the specified frame range is loaded.  Define a range with frame numbers or marker names." & RETURN & "PARAMETERS:" & RETURN & "¥ Syntax - Choose UseFrames or UseMarkers." & RETURN & "¥ Begin Frame - Enter the number of the first frame in the range." & RETURN & "¥ End Frame - Enter the number of the last frame in the range." & RETURN & "¥ Begin Marker - Choose the first marker in the range." & RETURN & "¥ End Marker - Choose the last marker in the range."
end
