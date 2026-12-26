on Colorize param1, param2
  global color_list, first_pencil, what_pencil, what_part, move_pencil, start_point, move_coords
  if param1 = "set pencils" then
    repeat with i = 1 to count(color_list)
      set spriteNum to i + first_pencil - 1
      set work_list to getAt(color_list, i)
      set hshift to getAt(work_list, 1)
      set bshift to getAt(work_list, 2)
      set brshift to getAt(work_list, 3)
      hsb(sprite(spriteNum), [#animMode: #Static, #hueShift: hshift, #brightShift: brshift, #satShift: bshift])
    end repeat
  else
    if param1 = "picked one" then
      puppetSprite(what_pencil + first_pencil - 1, 0)
      puppetSprite(what_pencil + first_pencil + count(color_list) - 1, 0)
      set s to param2 + first_pencil - 1
      set the loc of sprite s to start_point
      puppetSprite(s, 1)
      set s to s + count(color_list)
      set the loc of sprite s to start_point
      puppetSprite(s, 1)
      set what_pencil to param2
    else
      if param1 = "move pencil" then
        set s1 to first_pencil + what_pencil - 1
        set s2 to s1 + count(color_list)
        set p to getAt(move_coords, 1)
        deleteAt(move_coords, 1)
        if p = "inkleuren" then
          set spriteNum to what_part
          set work_list to getAt(color_list, what_pencil)
          set hshift to getAt(work_list, 1)
          set bshift to getAt(work_list, 2)
          set brshift to getAt(work_list, 3)
          hsb(sprite(spriteNum), [#animMode: #Static, #hueShift: hshift, #brightShift: brshift, #satShift: bshift])
        else
          if p = "klaar" then
            set move_coords to []
            set move_pencil to "no"
            set what_part to 0
          else
            set the loc of sprite s1 to p
            set the loc of sprite s2 to p
          end if
        end if
      end if
    end if
  end if
end
