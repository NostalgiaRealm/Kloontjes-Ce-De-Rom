
/* ==== FUN_004b7bb3 @ 004b7bb3 ==== 
 * signature: undefined __stdcall FUN_004b7bb3(short param_1)
 * body: 004b7bb3-004b7bfe
 */

void FUN_004b7bb3(short param_1)

{
  uint uVar1;
  uint uVar2;
  
  if ((DAT_0052a1c4 & 7) == 0) {
    FlashWindow(DAT_005371b4,0);
  }
  else {
    uVar1 = FUN_00458410();
    if (DAT_00527a7c != 0) {
      FUN_0043e840(0);
    }
    MessageBeep(0);
    do {
      uVar2 = FUN_00458410();
    } while (uVar2 < (int)param_1 + uVar1);
  }
  return;
}


