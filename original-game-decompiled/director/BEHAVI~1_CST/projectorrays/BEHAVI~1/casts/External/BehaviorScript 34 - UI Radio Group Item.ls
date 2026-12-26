property GroupName, GroupSetting, selectedButton, default

on mouseUp me
  setGroupValue(me)
end

on beginSprite me
  if default = 1 then
    sendAllSprites(#clearGroup, GroupName)
    set selectedButton to the spriteNum of me
    setGroupValue(me)
  else
    sendAllSprites(#clearGroup, GroupName)
  end if
end

on getRadioValue me, GName
  if GName = the GroupName of me then
    dontPassEvent()
    return the text of member the member of sprite the selectedButton of me
  end if
end

on setRadioValue me, GName, selected_sprite_num
  set MNum to the member of sprite the spriteNum of me
  if GName = the GroupName of me then
    if the spriteNum of me <> selected_sprite_num then
      RadioHilite(me, 0)
    end if
    set the selectedButton of me to selected_sprite_num
  end if
end

on setGroupValue me
  sendAllSprites(#setRadioValue, the GroupName of me, the spriteNum of me)
  RadioHilite(me, 1)
end

on clearGroup me, GName
  if GName = the GroupName of me then
    if default = 0 then
      RadioHilite(me, 0)
    else
      RadioHilite(me, 1)
    end if
  end if
end

on getPropertyDescriptionList
  return [#GroupName: [#default: #group1, #format: #symbol, #comment: "Group Name"], #default: [#default: 0, #format: #boolean, #comment: "Initially Selected?"]]
end

on getBehaviorDescription
  return "Includes the current sprite in a radio button group. Attach to toggle buttons controlled by the UI Toggle Button behavior, or radio buttons created with the Radio Button tool on the Tools palette. The GetRadioValue message returns the text of the selected button. " & RETURN & "PARAMETERS:" & RETURN & "¥ Group Name - Enter the name of the group to which this radio button belongs.  Only one member of the group can be selected at at time. Do not use spaces." & RETURN & "¥ÊInitially Selected - Turn this option on to make this radio button selected when the sprite first appears.  If more than one radio button has Initially Selected on, the highest numbered sprite is selected. " & RETURN & "MESSAGES:" & RETURN & "¥ GetRadioValue group_name - Returns the text of the named radio group's selected button." & RETURN & "¥ SetRadioValue group_name, sprite_number - Sets the named radio button group's setting to be the sprite." & RETURN & "¥ SetGroupValue - Sets the sprite to the group setting."
end

on getAssocMembers
  set myPropList to []
  return myPropList
end

on RadioHilite me, val
  if the type of member the memberNum of sprite the spriteNum of me = #button then
    set the hilite of member the member of sprite the spriteNum of me to val
  else
    sendSprite(the spriteNum of me, #SetToggleValue, val)
  end if
end
