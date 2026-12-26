property tracking, whichevent, allmembers, framerange, startframe, endframe, memberrange, startMember, endMember, amovie, movieName, preloadID, netaware, gettingall, gettingframes, gettingmembers, gettingmovie

on beginSprite me
  set gettingall to 0
  set gettingframes to 0
  set gettingmembers to 0
  set gettingmovie to 0
end

on init me
  if tracking <> 2 then
    set tracking to 1
  end if
  do_it()
end

on do_it me
  if tracking then
    if (allmembers = 1) and (gettingall <> 2) and ((framerange = 1) and (gettingframes <> 2)) and ((memberrange = 1) and (gettingmembers <> 2)) and ((amovie = 1) and (gettingmovie <> 2)) then
      if netaware then
        if allmembers then
          if not frameReady() then
            go(the frame)
          end if
          if gettingall = 0 then
            set gettingall to 1
            preLoad()
            set gettingall to 2
          end if
        end if
        if framerange then
          if not frameReady(startframe, endframe) then
            go(the frame)
          end if
          if gettingframes = 0 then
            set gettingframes to 1
            preLoad(startframe, endframe)
            set gettingframes to 2
          end if
        end if
        if memberrange then
          if not mediaReady(startMember, endMember) then
            go(the frame)
          end if
          if gettingmembers = 0 then
            set gettingmembers to 1
            preloadMember(startMember, endMember)
            set gettingmembers to 2
          end if
        end if
        if amovie then
          if gettingmovie = 0 then
            set preloadID to preloadNetThing(movieName)
            set gettingmovie to 1
          end if
          if not netDone(preloadID) then
            go(the frame)
          end if
          preLoadMovie(movieName)
          set gettingmovie to 2
        end if
      else
        if allmembers then
          if gettingall = 0 then
            set gettingall to 1
            preLoad()
            set gettingall to 2
          end if
        end if
        if framerange then
          if gettingframes = 0 then
            set gettingframes to 1
            preLoad(startframe, endframe)
            set gettingframes to 2
          end if
        end if
        if memberrange then
          if gettingmembers = 0 then
            set gettingmembers to 1
            preloadMember(startMember, endMember)
            set gettingmembers to 2
          end if
        end if
        if amovie then
          if gettingmovie = 0 then
            set gettingmovie to 1
            preLoadMovie(movieName)
            set gettingmovie to 2
          end if
        end if
      end if
    else
      set tracking to 2
    end if
  end if
end

on initPreLoad me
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

on getPropertyDescriptionList
  set p_list to [#whichevent: [#comment: "Initializing Event:", #format: #symbol, #range: [#mouseUp, #mouseDown, #prepareFrame, #enterFrame, #exitFrame], #default: #mouseUp], #allmembers: [#comment: "All Members:", #format: #boolean, #default: 0], #framerange: [#comment: "Frame Range:", #format: #boolean, #default: 0], #startframe: [#comment: "Start Frame:", #format: #integer, #default: 0], #endframe: [#comment: "End Frame:", #format: #integer, #default: 0], #memberrange: [#comment: "Member Range:", #format: #boolean, #default: 0], #startMember: [#comment: "Start Member:", #format: #member, #default: member 1], #endMember: [#comment: "End Member:", #format: #member, #default: member 1], #amovie: [#comment: "Preload Movie:", #format: #boolean, #default: 0], #movieName: [#comment: "Movie Name:", #format: #string, #default: EMPTY], #netaware: [#comment: "Internet Aware:", #format: #boolean, #default: 0]]
  return p_list
end

on getBehaviorDescription
  return "Loads cast members into RAM so they are instantly available to the movie. Define what to preload by specifying a range of cast members in a cast or frames in the score. The behavior can also load all the cast members in a different movie. If the Internet Aware parameter is turned on, the behavior checks the network cache to make sure the media is on the local disk before it is loaded into RAM.  " & RETURN & "PARAMETERS:" & RETURN & "¥ Initializing Event - Specify the event that triggers the behavior. & RETURN & "¥ All Members - Choose this option to load all cast members in the current movie starting at the current frame." & RETURN & "¥ Frame Range - Turn this option on and define a range of frames to load. Enter the start and end frames of the range in the appropriate boxes." & RETURN & "¥ Member Range  - Turn this option on and define a range of cast members within a cast. Choose the first and last cast members to load from the pop-ups." & RETURN & "¥ Preload Movie - Turn this option on and enter the name of a Director movie in Movie Name. All the cast members in the movie are loaded. Use this parameter to reduce delays when switching to a different movie." & RETURN & "¥ Internet Aware - Turn this option on to make Director check the network cache to make sure the media is on the local disk before preloading."
end
