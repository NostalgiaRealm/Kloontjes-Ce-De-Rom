
/* ==== FUN_0047f0f8 @ 0047f0f8 ==== 
 * signature: undefined __stdcall FUN_0047f0f8(void)
 * body: 0047f0f8-0047f1a4
 */

void FUN_0047f0f8(void)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  ushort uVar4;
  int *piVar5;
  int *piVar6;
  int local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar4 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  local_14 = DAT_0053497e;
  local_10 = DAT_00534982;
  FUN_00481620();
  local_c = DAT_0053497e;
  local_8 = DAT_00534982;
  FUN_00481620();
  piVar6 = &local_14;
  piVar5 = &local_c;
  uVar3 = FUN_00481e1a(uVar4);
  FUN_0047ee95(1,CONCAT22(extraout_var,uVar3),piVar5,piVar6);
  if (DAT_00534a02 == 0) {
    FUN_004825f0(local_14,local_10);
    FUN_004825f0(local_c,local_8);
  }
  return;
}


