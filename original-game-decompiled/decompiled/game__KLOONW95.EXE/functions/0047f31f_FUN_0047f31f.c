
/* ==== FUN_0047f31f @ 0047f31f ==== 
 * signature: undefined __stdcall FUN_0047f31f(void)
 * body: 0047f31f-0047f3c3
 */

void FUN_0047f31f(void)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined2 uVar5;
  int *piVar6;
  ushort uVar7;
  
  iVar3 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar7 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar3 + 2;
  }
  if (((0 < (short)DAT_00534982) &&
      (piVar6 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a), *piVar6 == 6)) &&
     (puVar2 = (undefined4 *)piVar6[1],
     cVar4 = (**(code **)(*(int *)*puVar2 + 4))
                       (puVar2,CONCAT22((short)((uint)((short)uVar7 * 0xe) >> 0x10),
                                        *(undefined2 *)((short)uVar7 * 0xe + 0x18 + *DAT_005349aa)))
     , cVar4 != '\0')) {
    return;
  }
  puVar2 = DAT_00534a14;
  if (DAT_00534a14 != (undefined4 *)0x0) {
    uVar5 = FUN_00481e1a(uVar7);
    (**(code **)(*(int *)*puVar2 + 0x24))(puVar2,uVar5);
  }
  return;
}


