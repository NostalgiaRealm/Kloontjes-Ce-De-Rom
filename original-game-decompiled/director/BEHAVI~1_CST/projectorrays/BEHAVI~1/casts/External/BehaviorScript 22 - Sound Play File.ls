property whichevent, WhichSound, WhichChannel, StartImmediately, tester

on initPlayFile me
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
  sound playFile the WhichChannel of me, the soundFile of me
end

on getPropertyDescriptionList
  set p_list to [#soundFile: [#comment: "Sound File:", #format: #string, #default: EMPTY], #WhichChannel: [#comment: "Channel:", #format: #integer, #default: 1], #whichevent: [#comment: "Initializing Event:", #format: #symbol, #range: [#mouseUp, #mouseDown, #prepareFrame, #enterFrame, #exitFrame, #initPlayFile], #default: #mouseUp]]
  return p_list
end

on beginSprite me
  set f to the soundFile of me
  if (f contains "\") or (f contains "/") then
    if not (f contains ":") then
      set the soundFile of me to the moviePath & the soundFile of me
    end if
  end if
end

on getBehaviorDescription
  return "Plays the designated external sound file ( AIFF or WAVE format ) when the specified event occurs." & RETURN & "PARAMETERS:" & RETURN & "¥ Sound - Enter the file name of the external sound file to be played. If the file is not in the same folder as the movie, enter the relative pathname. To play a sound from the internet, enter a URL." & RETURN & "¥ Channel - Enter the number of the sound channel to be used for playback." & RETURN & "¥ Initializing Event - Specify the event that triggers the behavior."
end
