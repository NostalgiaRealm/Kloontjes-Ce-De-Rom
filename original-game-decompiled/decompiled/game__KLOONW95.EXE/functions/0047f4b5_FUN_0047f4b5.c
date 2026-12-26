
/* ==== FUN_0047f4b5 @ 0047f4b5 ==== 
 * signature: undefined __stdcall FUN_0047f4b5(void)
 * body: 0047f4b5-0047f50e
 */

void FUN_0047f4b5(void)

{
  byte *pbVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar3 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar3 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  for (; 0 < (short)uVar3; uVar3 = uVar3 - 1) {
    FUN_00482582();
  }
  return;
}


