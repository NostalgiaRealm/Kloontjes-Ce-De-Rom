property movieName, playMode, whichevent

on initGotoMovie me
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
  set the movieName of me to get_filename(movieName)
  case playMode of
    "Go to":
      go(1, movieName)
    "Play and Return":
      play movie movieName
  end case
end

on get_filename f_name
  if not (f_name contains ".dir") then
    set f_name to f_name & ".dir"
  end if
  if (f_name contains "/") or (f_name contains "\") then
    if not f_name contains ":" then
      set f_name to the pathName & f_name
    end if
  end if
  return f_name
end

on getPropertyDescriptionList
  set p_list to [#movieName: [#comment: "Movie:", #format: #string, #default: "       "], #playMode: [#comment: "Play Mode:", #format: #symbol, #range: ["Go to", "Play and Return"], #default: "Go to"], #whichevent: [#comment: "Initializing Event:", #format: #symbol, #range: [#mouseUp, #prepareFrame, #exitFrame, #initGotoMovie], #default: #mouseUp]]
  return p_list
end

on getBehaviorDescription
  return "Plays a new Director movie in the same window." & RETURN & "¥ Movie - Enter the file name of a movie to play." & RETURN & "¥ Play Mode - Choose Play and Return to return to the current movie when the Playback Head reaches the end of the other movie or when the Play Done behavior is encountered. Choose Go To to play the other movie without returning to the current movie." & RETURN & "¥ Initializing Event - Specify the event that triggers the behavior."
end
