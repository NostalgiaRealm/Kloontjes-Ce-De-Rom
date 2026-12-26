
/* ==== FUN_004debdf @ 004debdf ==== 
 * signature: undefined __stdcall FUN_004debdf(undefined * param_1)
 * body: 004debdf-004decca
 */

void FUN_004debdf(undefined *param_1)

{
  ushort *puVar1;
  BOOL BVar2;
  
  if (param_1 != (undefined *)0x0) {
    BVar2 = IsBadReadPtr(param_1,0x6c);
    if (BVar2 != 0) {
      param_1 = (undefined *)0x0;
    }
    if (param_1 != (undefined *)0x0) {
      DAT_0052adb4 = (&DAT_005364d0)[*(short *)(param_1 + 0x5a)];
      goto LAB_004dec1d;
    }
  }
  param_1 = &DAT_005365e0;
  DAT_0052adb4 = DAT_005364d0;
LAB_004dec1d:
  puVar1 = DAT_0052adb4;
  puVar1[0x87] = 1;
  puVar1[0x88] = 0;
  DAT_0052adb4[0x24] = 1;
  DAT_005365d0 = param_1;
  *DAT_005371bc = param_1;
  if (param_1 == &DAT_005365e0) {
    if (DAT_0052adbc == (HDC)0x0) {
      DAT_0052adbc = GetDC(DAT_00527194);
      FUN_004d9d2b((int)DAT_0052adb4);
    }
    *(HDC *)(DAT_0052adb4 + 5) = DAT_0052adbc;
  }
  else if ((DAT_0052adbc != (HDC)0x0) && (DAT_0052adec == 0)) {
    FUN_004d9fe5(DAT_005364d0,DAT_0052adbc);
    ReleaseDC(DAT_00527194,DAT_0052adbc);
    DAT_0052adbc = (HDC)0x0;
  }
  FUN_004ddcaf();
  FUN_004ddd43();
  return;
}


