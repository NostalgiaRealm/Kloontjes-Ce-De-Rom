property RCustomImage, Rpointerstyle, RCustomMask, speed, enabled, membermin, membermax, cycling, goingup, currentcursor, numstates, tickcount, useCustom, startBegin, stopEnd

on startanimation me
  set the enabled of me to 1
end

on stopanimation me
  set the enabled of me to 0
  set currentPointer to translate_cursor(me, Rpointerstyle, RCustomImage, RCustomMask, useCustom)
  cursor(currentPointer)
end

on translate_cursor me, setting, image, mask, Custom
  if Custom then
    set val to [member image, member mask]
    return val
  end if
  return setting
end

on setcursor me, statenum
  if the enabled of me then
    if statenum > the numstates of me then
      set statenum to the numstates of me
    end if
    cursor([member (statenum + the memberNum of member the membermin of me - 1)])
  end if
end

on setgoingup me, value
  set the goingup of me to value
end

on setcycle me, value
  set the cycling of me to value
end

on prepareFrame me
  if the ticks > (the tickcount of me + the speed of me) then
    NextState(me)
    set the tickcount of me to the ticks
  end if
end

on NextState me
  if the enabled of me then
    if the cycling of me then
      if the goingup of me then
        set curr to the currentcursor of me + 1
        if curr > the numstates of me then
          set curr to 1
        end if
      else
        set curr to the currentcursor of me - 1
        if curr < 1 then
          set curr to the numstates of me
        end if
      end if
    else
      if the goingup of me then
        set curr to the currentcursor of me + 1
        if curr > the numstates of me then
          set curr to curr - 2
          set the goingup of me to 0
        end if
      else
        set curr to the currentcursor of me - 1
        if curr < 1 then
          set curr to 2
          set the goingup of me to 1
        end if
      end if
    end if
    set the currentcursor of me to curr
    setcursor(me, curr)
  end if
end

on beginSprite me
  set the enabled of me to 0
  set the numstates of me to the membermax of me - the membermin of me + 1
  set the tickcount of me to the ticks
  if cycling = #repeat then
    set cycling to 1
  end if
  if cycling = #Reverse then
    set cycling to 0
  end if
  if goingup = 1 then
    set goingup to 0
  else
    set goingup to 1
  end if
  if startBegin then
    startanimation(me)
  end if
end

on endSprite me
  if stopEnd then
    set currentPointer to translate_cursor(me, Rpointerstyle, RCustomImage, RCustomMask, useCustom)
    cursor(currentPointer)
  end if
end

on getPropertyDescriptionList
  set p_list to [#startBegin: [#comment: "Start Animation on beginSprite:", #format: #boolean, #default: 0], #stopEnd: [#comment: "Restore Cursor on endSprite:", #format: #boolean, #default: 1], #membermin: [#comment: "First Image:", #format: #bitmap, #default: member 1], #membermax: [#comment: "Last Image:", #format: #bitmap, #default: member 1], #speed: [#comment: "Step Rate:", #format: #integer, #default: 10], #cycling: [#comment: "Cycle Mode:", #format: #symbol, #range: [#repeat, #Reverse], #default: #repeat], #goingup: [#comment: "Reverse Order:", #format: #boolean, #default: 0], #Rpointerstyle: [#comment: "Restored Pointer Image:", #format: #cursor, #default: 1], #useCustom: [#comment: "Restore Custom Pointer:", #format: #boolean, #default: 0], #RCustomImage: [#comment: "Restored Custom Image:", #format: #bitmap, #default: member 1], #RCustomMask: [#comment: "Restored Custom Mask:", #format: #bitmap, #default: member 1]]
  return p_list
  return(description)
end

on getBehaviorDescription
  return "Animates the pointer image using a series of adjacent 1-bit bitmapped cast members.  Drag to any sprite or place in the sript channel." & RETURN & "PARAMETERS:" & RETURN & "¥ Start on BeginSprite - Turn this option on to start animation when the sprite begins." & RETURN & "¥ Restore - Turn this option to restore the pointer when the sprite ends." & RETURN & "¥ First Image - Choose the first cast member in the animation sequence." & RETURN & "¥ Last Image  - Choose the last cast member in the animation sequence." & RETURN & "¥ Initial Image - Choose the cast member that should be visible when the animation begins." & RETURN & "¥ Step Rate - Enter the rate, in ticks ( 1/60 second units ) at which the pointer image should change during animation." & RETURN & "¥ Cycle Mode - Choose Repeat to show the same sequence every time.  Choose Reverse to alternate between playing the sequence forward and backward." & RETURN & "¥ Reverse Order - Turn this option on to proceed from the last to first image by default." & RETURN & "¥ Restored Pointer - Choose one of Director's included pointers to be displayed when the sprite ends." & RETURN & "¥ Use Custom Pointer - Turn this option on to use a cast member instead of an included pointer as the restored pointer image." & RETURN & "¥ Restored Custom Image  - ( optional ) Choose which cast member to use as the restored pointer image." & RETURN & "¥ Restored Custom Mask - ( optional ) Choose a cast member to use as a mask image when sprite ends.  " & RETURN & "MESSAGES:" & RETURN & "¥ StartAnimation - Begin the pointer animation." & RETURN & "¥ StopAnimation - End the pointer animation."
end
