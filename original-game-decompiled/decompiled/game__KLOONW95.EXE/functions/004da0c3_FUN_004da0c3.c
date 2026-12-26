
/* ==== FUN_004da0c3 @ 004da0c3 ==== 
 * signature: undefined __stdcall FUN_004da0c3(undefined * param_1)
 * body: 004da0c3-004da192
 */

void FUN_004da0c3(undefined *param_1)

{
  uint uVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  
  if (param_1 != DAT_005365d0) {
    FUN_004debdf(param_1);
  }
  DAT_005365d0 = (undefined *)0x0;
  uVar4 = (uint)*(ushort *)(param_1 + 0x5a);
  if (uVar4 != 0xffffffff) {
    FUN_004d9fe5(DAT_0052adb4,DAT_0052adb8);
    if (((((*DAT_0052adb4 & 4) != 0) && (DAT_0052a35c != DAT_0052adb8)) &&
        (DAT_0052a3e0 != DAT_0052adb8)) && (*(HDC *)(*(int *)*DAT_00537210 + 0x3a) != DAT_0052adb8))
    {
      DeleteDC(DAT_0052adb8);
      DAT_0052adb8 = (HDC)0x0;
    }
    if (uVar4 != 0xffffffff) {
      uVar1 = (&DAT_005364d0)[uVar4];
      if (uVar1 != 0) {
        FUN_004a7e1b(uVar1);
        (&DAT_005364d0)[uVar4] = 0;
        DAT_0052adb4 = (ushort *)0x0;
      }
    }
  }
  uVar4 = 0;
  bVar2 = false;
  do {
    if (bVar2) {
      return;
    }
    if (((&DAT_005364d0)[uVar4] != 0) && (*(int *)((&DAT_005364d0)[uVar4] + 2) != 0)) {
      bVar2 = true;
    }
    uVar3 = (short)uVar4 + 1;
    uVar4 = (uint)uVar3;
  } while (uVar3 < 0x40);
  if (!bVar2) {
    FUN_004d0f31();
  }
  return;
}


