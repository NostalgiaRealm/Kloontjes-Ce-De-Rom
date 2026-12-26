property spritestring, snapList, snapDistance, xoffset, yoffset, snapboxes, tracking, currentboxsprite, boxindex

on beginSprite me
  set snapboxes to []
  set the snapList of me to convertstring(spritestring)
  repeat with isprite in snapList
    set boxrecord to [#top: the locV of sprite isprite - snapDistance, #bottom: the locV of sprite isprite + snapDistance, #left: the locH of sprite isprite - snapDistance, #right: the locH of sprite isprite + snapDistance]
    add(snapboxes, [isprite, boxrecord])
  end repeat
end

on prepareFrame me
  if tracking then
    if currentboxsprite = 0 then
      if inanybox(me, the mouseH - xoffset, the mouseV - yoffset) then
        snap(me, currentboxsprite)
        exit
      else
        set the locH of sprite the spriteNum of me to the mouseH - xoffset
        set the locV of sprite the spriteNum of me to the mouseV - yoffset
        exit
      end if
    end if
    if inabox(me, the mouseH - xoffset, the mouseV - yoffset, boxindex) then
      exit
    else
      set the locH of sprite the spriteNum of me to the mouseH - xoffset
      set the locV of sprite the spriteNum of me to the mouseV - yoffset
      exit
    end if
  end if
end

on mouseDown me
  set tracking to 1
  set xoffset to the mouseH - the locH of sprite the spriteNum of me
  set yoffset to the mouseV - the locV of sprite the spriteNum of me
end

on mouseUp me
  set tracking to 0
end

on snap me, snapTarget
  set the locH of sprite the spriteNum of me to the locH of sprite snapTarget
  set the locV of sprite the spriteNum of me to the locV of sprite snapTarget
end

on inanybox me, x, y
  set index to 0
  repeat with ibox in snapboxes
    set index to index + 1
    set boxvals to getAt(ibox, 2)
    if (x < getProp(boxvals, #right)) and (x > getProp(boxvals, #left)) and (y < getProp(boxvals, #bottom)) and (y > getProp(boxvals, #top)) then
      set currentboxsprite to getAt(ibox, 1)
      set boxindex to index
      return 1
    end if
  end repeat
  set boxindex to 0
  set currentboxsprite to 0
  return 0
end

on inabox me, x, y, boxindex
  set ibox to getAt(snapboxes, boxindex)
  set boxvals to getAt(ibox, 2)
  if (x < getProp(boxvals, #right)) and (x > getProp(boxvals, #left)) and (y < getProp(boxvals, #bottom)) and (y > getProp(boxvals, #top)) then
    return 1
  end if
  set boxindex to 0
  set currentboxsprite to 0
  return 0
end

on getPropertyDescriptionList
  set p_list to [#spritestring: [#comment: "Sprite List:", #format: #string, #default: "4,5,7,8"], #snapDistance: [#comment: "Snap Distance:", #format: #integer, #default: 8]]
  return p_list
end

on getBehaviorDescription
  return "Cause a sprite to snap to the position of any of a list of sprites while dragging." & RETURN & "PARAMETERS:" & RETURN & "¥ Sprite List - Enter the channel numbers of sprites to snap to, separated by commas." & RETURN & "¥ Snap Distance - Enter the range in pixels within which snapping will occur.  If set to zero, the sprite being dragged always snaps to the location of the nearest list member."
end

on convertstring spritestring
  set newlist to []
  set count to 1
  repeat while item count of spritestring <> EMPTY
    add(newlist, value(item count of spritestring))
    set count to count + 1
  end repeat
  return newlist
end
