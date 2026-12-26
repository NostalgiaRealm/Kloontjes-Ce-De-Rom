global stukje, lijst, var3

on enterFrame
  set var1 to count(lijst)
  put var1
  set var3 to random(var1)
  put var3
  set stukje to getAt(lijst, var3)
  set the memberNum of sprite 20 to stukje
  set the locH of sprite 20 to 500
  set the locV of sprite 20 to 400
  set the visible of sprite 20 to 1
end
