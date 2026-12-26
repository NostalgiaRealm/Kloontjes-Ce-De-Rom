
/* ==== FUN_0047effe @ 0047effe ==== 
 * signature: undefined __stdcall FUN_0047effe(void)
 * body: 0047effe-0047f0f7
 */

void FUN_0047effe(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  int *piVar6;
  ushort uVar7;
  int *piVar8;
  int local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar7 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  local_14 = DAT_0053497e;
  local_10 = DAT_00534982;
  FUN_00481620();
  piVar6 = &local_c;
  piVar8 = &local_14;
  local_8 = (uint *)0x0;
  local_c = 4;
  uVar4 = FUN_00481e1a(uVar7);
  FUN_0047ee95(0,CONCAT22(extraout_var,uVar4),piVar8,piVar6);
  if (DAT_00534a02 == 0) {
    FUN_004825f0(local_14,local_10);
    cVar3 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar5 = FUN_0048226d(8);
      cVar3 = (char)uVar5;
    }
    if (cVar3 != '\0') {
      piVar6 = (int *)(*DAT_00534972 + DAT_0053497a);
      *piVar6 = DAT_0053497e;
      piVar6[1] = (int)DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
    }
    DAT_0053497e = local_c;
    DAT_00534982 = local_8;
  }
  return;
}


