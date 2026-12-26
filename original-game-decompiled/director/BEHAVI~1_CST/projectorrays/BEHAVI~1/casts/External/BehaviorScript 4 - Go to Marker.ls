property whichevent, WhichLabel, playMode

on initGotoMarker me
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
  if the playMode of me = "Go to" then
    case WhichLabel of
      #previous:
        go(marker(-1))
      #loop:
        go(marker(0))
      #next:
        go(marker(1))
      otherwise:
        go(WhichLabel)
    end case
  else
    case WhichLabel of
      #previous:
        play frame marker(-1)
      #loop:
        play frame marker(0)
      #next:
        play frame marker(1)
      otherwise:
        play frame WhichLabel
    end case
  end if
end

on getPropertyDescriptionList
  set p_list to [#WhichLabel: [#comment: "Destination Marker:", #format: #marker, #default: "#Loop"], #whichevent: [#comment: "Initializing Event:", #format: #symbol, #range: [#mouseUp, #prepareFrame, #exitFrame, #initGotoMarker], #default: #mouseUp], #playMode: [#comment: "Play Mode:", #format: #symbol, #range: ["Go to", "Play and Return"], #default: "Go to"]]
  return p_list
end

on getBehaviorDescription
  return "Moves the Playback Head to a designated marker when the specified event occurs.  Drag to a sprite or a frame in the script channel." && RETURN & "PARAMETERS:" && RETURN & "¥ Destination Marker - Choose from a list of all marker names in the current movie or choose Previous, Loop (Current), or Next." && RETURN & "¥ Initializing Event - Specify the event that triggers the behavior." & RETURN & "¥ Play Mode - Choose Play and Return to make the Playback Head return to the current location when the Play Done behavior is encountered. Choose Go To to make the Playback Head continue from the specified frame until explicitly sent to a new location."
end
