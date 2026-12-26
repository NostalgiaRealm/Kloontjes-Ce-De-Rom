
/* ==== FUN_0047ec21 @ 0047ec21 ==== 
 * signature: undefined __stdcall FUN_0047ec21(void)
 * body: 0047ec21-0047ec70
 */

void FUN_0047ec21(void)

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
  DAT_005349e2 = DAT_005349e2 + (uVar3 - ((DAT_005349fc & 0x40) == 0)) + -2;
  return;
}


