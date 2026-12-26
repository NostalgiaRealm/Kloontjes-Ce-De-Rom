property windowLeft, windowTop, windowWidth, windowHeight, windowMovie, windowName, windowType, scrollable, sizable, zoomable, invisible, whichevent

on initOpenMIAW me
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
  set w to get_previous_instance(the windowList, the windowName of me)
  if objectp(w) then
    forget(w)
  end if
  if the windowName of me <> EMPTY then
    set w to window the windowName of me
    set the titleVisible of w to 1
  else
    set w to window "temp"
    set the titleVisible of w to 0
  end if
  set the fileName of w to get_filename(the windowMovie of me)
  set the windowType of w to get_window_style(me)
  set the rect of w to rect(the windowLeft of me, the windowTop of me, the windowLeft of me + the windowWidth of me, the windowTop of me + the windowHeight of me)
  open(w)
end

on get_previous_instance w_list, w_name
  repeat with i = count(w_list) down to 1
    set w to getAt(w_list, i)
    if the name of w = w_name then
      return w
    end if
  end repeat
  return -1
end

on get_window_style me
  case the windowType of me of
    #Document:
      if the zoomable of me then
        if the sizable of me then
          set t to 8
        else
          set t to 12
        end if
      else
        if the sizable of me then
          set t to 0
        else
          set t to 4
        end if
      end if
    #palette:
      set t to 49
    #Rounded:
      set t to 16
    #plain:
      set t to 2
    #shadow:
      set t to 3
    "Modal Dialog":
      set t to 1
    "Movable Modal Dialog":
      set t to 5
    otherwise:
      set t to 4
  end case
  return t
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
  set p_list to [#windowMovie: [#comment: "Movie Name:", #format: #string, #default: EMPTY], #windowName: [#comment: "Window Name:", #format: #string, #default: EMPTY], #windowType: [#comment: "Window Style:", #format: #symbol, #range: [#Document, #palette, #Rounded, #plain, #shadow, "Modal Dialog", "Movable Modal Dialog"], #default: #Document], #sizable: [#comment: "Resize Box:", #format: #boolean, #default: 0], #windowLeft: [#comment: "Left:", #format: #integer, #default: 100], #windowTop: [#comment: "Top:", #format: #integer, #default: 100], #windowWidth: [#comment: "Width:", #format: #integer, #default: 0], #windowHeight: [#comment: "Height:", #format: #integer, #default: 0], #zoomable: [#comment: "Zoom Box:", #format: #boolean, #default: 0], #whichevent: [#comment: "Initializing Event:", #format: #symbol, #range: [#mouseUp, #prepareFrame, #exitFrame, #initOpenMIAW], #default: #mouseUp]]
  return p_list
end

on getBehaviorDescription
  return "Opens a Director movie in a window of the designated type. This behavior can be triggered by a specified event or by receiving the initOpenMIAW message. If width and height parameters are set to 0 (the default), the movie opens at it's original size." & RETURN & "PARAMETERS:" & RETURN & "¥ Movie Name - Enter the file name of the movie to be opened." & RETURN & "¥ Window Name - ( optional ) Enter the label to be displayed in window header, when visible." & RETURN & "¥ Window Style - Choose a border style and interactivity options. The choices are: Document (moveable, sizeable window without a zoom box), Palette (floating palette), Rounded (rounded corners), Plain (plain box, no title bar), Shadowed (plain box with shadow, no title bar), Modal Dialog, and Moveable Modal Dialog " & RETURN & "¥ Resize Box - Turn this option on to make the window resizable when appropriate." & RETURN & "¥ Left, Top - Enter the initial offset ( in pixels ) of the window from the upper left corner of the display." & RETURN & "¥ Width, Height - ( optional ) Enter the initial dimensions ( in pixels ) of the window." & RETURN & "¥ Zoom Box - Turn this option on to add a minimize/maximize button to the title bar when appropriate." & RETURN & "¥ Initializing Event - Choose the event that triggers the behavior. Choose initOpenMIAW to make the behavior run when it receives this message."
end
