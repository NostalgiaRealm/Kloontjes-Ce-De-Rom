
/* ==== FUN_0047eb99 @ 0047eb99 ==== 
 * signature: undefined __stdcall FUN_0047eb99(void)
 * body: 0047eb99-0047ec20
 */

void FUN_0047eb99(void)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  undefined *local_c;
  uint *local_8;
  
  iVar3 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar4 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar3 + 2;
  }
  sVar2 = (short)DAT_00534982;
  FUN_00481620();
  local_c = DAT_0053497e;
  local_8 = DAT_00534982;
  FUN_00481620();
  FUN_0047e84b(uVar4,sVar2,1,&local_c,'\x01');
  FUN_004825f0((int)local_c,local_8);
  return;
}


