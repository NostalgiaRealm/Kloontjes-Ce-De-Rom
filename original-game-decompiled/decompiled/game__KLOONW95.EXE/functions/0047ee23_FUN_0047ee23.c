
/* ==== FUN_0047ee23 @ 0047ee23 ==== 
 * signature: undefined __stdcall FUN_0047ee23(void)
 * body: 0047ee23-0047ee94
 */

void FUN_0047ee23(void)

{
  byte *pbVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  undefined **ppuVar5;
  undefined *local_8;
  undefined4 local_4;
  
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar4 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  local_8 = DAT_0053497e;
  local_4 = DAT_00534982;
  FUN_00481620();
  ppuVar5 = &local_8;
  sVar3 = FUN_00481e1a(uVar4);
  FUN_0048aaf4('\x01',sVar3,ppuVar5);
  return;
}


