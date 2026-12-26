global stukje12, lijst12, var12

on enterFrame
  set var1 to count(lijst12)
  put var1
  set var12 to random(var1)
  put var12
  set stukje12 to getAt(lijst12, var12)
  set the memberNum of sprite 39 to stukje12 + 20
  set the locH of sprite 39 to 500
  set the locV of sprite 39 to 400
  set the visible of sprite 39 to 1
end
