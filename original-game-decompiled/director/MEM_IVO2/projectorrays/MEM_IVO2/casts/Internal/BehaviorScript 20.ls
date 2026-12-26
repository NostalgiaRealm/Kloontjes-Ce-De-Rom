global loklijst, var2

on enterFrame
  if count(loklijst) = 0 then
    set the visible of sprite 20 to 0
    go("gefeliciteerd")
  end if
end

on exitFrame
  set var2 to random(count(loklijst))
  set the memberNum of sprite 20 to getAt(loklijst, var2) + 6
  set the visible of sprite 20 to 1
end
