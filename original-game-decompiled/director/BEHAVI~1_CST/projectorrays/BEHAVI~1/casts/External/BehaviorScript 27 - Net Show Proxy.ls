property proxy, heromember

on beginSprite me
  set the heromember of me to the member of sprite the spriteNum of me
  set the member of sprite the spriteNum of me to member proxy
  set the foreColor of sprite the spriteNum of me to the foreColor of member proxy
  set the backColor of sprite the spriteNum of me to the backcolor of member proxy
end

on prepareFrame me
  if the mediaReady of member the heromember of me then
    set the member of sprite the spriteNum of me to member the heromember of me
  end if
end

on getPropertyDescriptionList
  if the currentSpriteNum = 0 then
    set memdefault to 0
  else
    set memref to the member of sprite the currentSpriteNum
    set castLibNum to the castLibNum of memref
    set memdefault to member (the memberNum of member memref + 1) of castLib castLibNum
  end if
  set p_list to [#proxy: [#comment: "Proxy Castmember:", #format: #shape, #default: memdefault]]
  return p_list
end

on getBehaviorDescription
  return "Displays a designated placeholder image while media is being retrieved from the network.  Allows  a simple graphic (usually a shape) to be displayed while larger cast members load.  Automatically replaces the proxy with actual media when the media finishes downloading. Drag this behavior to a sprite that displays a large cast member that may download slowly." & RETURN & "PARAMETERS:" & RETURN & "¥ Proxy Castmember - Enter the name of the internal cast member that should serve as a placeholder."
end
