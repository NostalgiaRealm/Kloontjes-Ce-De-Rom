property videoSprite

on mouseUp me
  set the movieRate of sprite the videoSprite of me to 1
end

on getPropertyDescriptionList
  set p_list to [#videoSprite: [#comment: "Video Sprite Channel:", #format: #integer, #default: 1]]
  return p_list
end

on getBehaviorDescription
  return "Plays a digital video sprite in the current frame. Attach to a button with the appropriate label." & RETURN & "PARAMETERS:" & RETURN & "¥ Video Sprite - Enter the number of the sprite channel in which the video is displayed."
end
