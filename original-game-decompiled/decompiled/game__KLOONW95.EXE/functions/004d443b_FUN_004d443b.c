
/* ==== FUN_004d443b @ 004d443b ==== 
 * signature: undefined __stdcall FUN_004d443b(short * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d443b-004d45f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d443b(short *param_1,undefined4 param_2,undefined4 param_3)

{
  LONG LVar1;
  short sVar2;
  HRGN pHVar3;
  int iVar4;
  short *psVar5;
  RECT local_14;
  
  if (*(int *)(DAT_005365d0 + 0x60) != 0) {
    FUN_0040c736(param_1,&local_14.left);
    pHVar3 = CreateEllipticRgnIndirect(&local_14);
    FUN_004d7cfe(pHVar3);
  }
  if (*(short *)(DAT_005365d0 + 0x42) < 0) {
    return;
  }
  if (*(int *)(DAT_0052adb4 + 0x126) == 0) {
    return;
  }
  if (*(int *)(DAT_0052adb4 + 0x102) == 0) {
    if (*(int *)(DAT_0052adb4 + 0x106) == 0) {
      sVar2 = 0xd;
      if (DAT_0052a730 == 0) {
        sVar2 = *(short *)(DAT_0052adb4 + 0x3e);
      }
      psVar5 = (short *)(DAT_0052adb4 + 0x40);
      if (*psVar5 != sVar2) {
        if (DAT_0052a730 == 0) {
          *psVar5 = *(short *)(DAT_0052adb4 + 0x3e);
        }
        else {
          *psVar5 = 0xd;
        }
        SetROP2(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x40));
      }
      LVar1 = *(LONG *)(DAT_0052adb4 + 0x3a);
      local_14.bottom = LVar1;
      if ((DAT_0052a358 == DAT_0052adb8) && ((_DAT_005369e0 != 0 || (_DAT_005369e4 != 0)))) {
        local_14.bottom._2_2_ = (short)((uint)LVar1 >> 0x10);
        local_14.bottom._0_2_ = (short)LVar1;
        local_14.bottom =
             CONCAT22(local_14.bottom._2_2_ >> (DAT_005369e0 & 0x1f),
                      (short)local_14.bottom >> (DAT_005369e4 & 0x1f));
      }
      if ((*(char *)(DAT_0052adb4 + 0x12f) == '\0') &&
         (((1 < (short)local_14.bottom || (1 < local_14.bottom._2_2_)) ||
          (iVar4 = FUN_004c546f(), iVar4 != 0)))) {
        FUN_004cfeaa((short *)&param_2);
      }
      else {
        param_3 = CONCAT22(param_3._2_2_ + -1,(short)param_3 + -1);
        sVar2 = FUN_004cbad7(param_2,param_3,0,0x168,0);
        if (sVar2 != 0) {
          if (*(short *)(DAT_0052adb4 + 0x46) != *(short *)(DAT_0052adb4 + 0x42)) {
            *(short *)(DAT_0052adb4 + 0x46) = *(short *)(DAT_0052adb4 + 0x42);
            SetBkMode(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x46));
          }
          if (*(short *)(DAT_0052adb4 + 0x48) != 0) {
            FUN_004da24d();
          }
          Polyline(DAT_0052adb8,DAT_0052a7e8,(int)sVar2);
        }
        FUN_004cbaa6();
      }
      return;
    }
    return;
  }
  return;
}


