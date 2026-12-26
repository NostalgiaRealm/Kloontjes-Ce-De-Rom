
/* ==== FUN_0047eccb @ 0047eccb ==== 
 * signature: undefined __stdcall FUN_0047eccb(void)
 * body: 0047eccb-0047ed4f
 */

void FUN_0047eccb(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar3 = (uint)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar3 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  if ((DAT_0053497e == 4) || (DAT_0053497e == 2)) {
    if (DAT_00534982 == 0) {
      DAT_005349e2 = DAT_005349e2 + (uVar3 - ((DAT_005349fc & 0x40) == 0)) + -2;
    }
    FUN_00481620();
  }
  else {
    FUN_004816b1(7);
  }
  return;
}


