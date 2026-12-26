
/* ==== FUN_0047ec71 @ 0047ec71 ==== 
 * signature: undefined __stdcall FUN_0047ec71(void)
 * body: 0047ec71-0047ecca
 */

void FUN_0047ec71(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar5 = (uint)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  bVar4 = DAT_005349fc & 0x40;
  if (bVar4 == 0) {
    uVar5 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  cVar3 = (*DAT_00534a10)();
  if (cVar3 == '\0') {
    DAT_005349e2 = DAT_005349e2 - (uVar5 + (bVar4 == 0) + 2);
  }
  return;
}


