on Make_Path param
  global start_point, what_part, what_pencil, first_pencil, move_coords, pencil_speed
  set h_correctie to -165
  set v_correctie to 104
  set dh to getAt(param, 1) - (getAt(start_point, 1) + h_correctie)
  set dv to getAt(param, 2) - (getAt(start_point, 2) + v_correctie)
  set distance to sqrt(power(abs(dh), 2) + power(abs(dv), 2))
  set num_steps to integer(distance / (1.0 * pencil_speed))
  if num_steps < 1 then
    set num_steps to 1
  end if
  set h_steps to dh / num_steps
  set v_steps to dv / num_steps
  set move_coords to []
  repeat with i = 1 to num_steps
    set new_point to start_point + point(i * h_steps, i * v_steps)
    add(move_coords, new_point)
    if i = num_steps then
      add(move_coords, "inkleuren")
    end if
  end repeat
  repeat with i = 1 to num_steps
    set new_point to start_point + point((num_steps - i) * h_steps, (num_steps - i) * v_steps)
    if i = num_steps then
      add(move_coords, start_point)
      add(move_coords, "klaar")
      next repeat
    end if
    add(move_coords, new_point)
  end repeat
end
