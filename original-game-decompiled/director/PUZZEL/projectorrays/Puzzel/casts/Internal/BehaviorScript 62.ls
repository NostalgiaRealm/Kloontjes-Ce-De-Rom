global stukje18, lijst18, var18

on enterFrame
  set var1 to count(lijst18)
  put var1
  set var18 to random(var1)
  put var18
  set stukje18 to getAt(lijst18, var18)
  set the memberNum of sprite 39 to stukje18 + 40
  set the locH of sprite 39 to 500
  set the locV of sprite 39 to 400
  set the visible of sprite 39 to 1
end
