property videoSprite

on mouseUp me
  set the movieRate of sprite the videoSprite of me to 0
end

on getPropertyDescriptionList
  set p_list to [#videoSprite: [#comment: "Video Sprite Channel:", #format: #integer, #default: 1]]
  return p_list
end

on getBehaviorDescription
  return "Stops a digital video playing in the current frame. Attach to a button with the appropriate label." & RETURN & "PARAMETERS:" & RETURN & "¥ Video Sprite - Enter number of the sprite channel in which the video is displayed."
end
