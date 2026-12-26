
/* ==== FUN_004d7df7 @ 004d7df7 ==== 
 * signature: undefined __stdcall FUN_004d7df7(undefined4 param_1, undefined4 param_2, short * param_3, undefined4 param_4, undefined4 param_5, short param_6, short param_7)
 * body: 004d7df7-004d7fde
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d7df7(undefined4 param_1,undefined4 param_2,short *param_3,undefined4 param_4,
                 undefined4 param_5,short param_6,short param_7)

{
  undefined4 uVar1;
  short sVar2;
  HRGN pHVar3;
  int iVar4;
  short *psVar5;
  undefined4 local_8;
  
  psVar5 = param_3;
  if (*(int *)(DAT_005365d0 + 0x60) != 0) {
    pHVar3 = CreateRoundRectRgn((int)param_3[1],(int)*param_3,(int)param_3[3],(int)param_3[2],
                                (int)param_6,(int)param_7);
    FUN_004d7cfe(pHVar3);
  }
  if ((((-1 < *(short *)(DAT_005365d0 + 0x42)) && (*(int *)(DAT_0052adb4 + 0x126) != 0)) &&
      (*(int *)(DAT_0052adb4 + 0x102) == 0)) &&
     ((*(int *)(DAT_0052adb4 + 0x106) == 0 &&
      ((DAT_0052a358 == DAT_0052adb8 ||
       (iVar4 = FUN_0042f95f(*(HWND *)(DAT_0052adb4 + 6),psVar5), iVar4 == 0)))))) {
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
    uVar1 = *(undefined4 *)(DAT_0052adb4 + 0x3a);
    local_8 = uVar1;
    if ((DAT_0052a358 == DAT_0052adb8) && ((_DAT_005369e0 != 0 || (_DAT_005369e4 != 0)))) {
      local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
      local_8._0_2_ = (short)uVar1;
      local_8 = CONCAT22(local_8._2_2_ >> (DAT_005369e0 & 0x1f),
                         (short)local_8 >> (DAT_005369e4 & 0x1f));
    }
    if ((*(char *)(DAT_0052adb4 + 0x12f) == '\0') &&
       (((1 < (short)local_8 || (1 < local_8._2_2_)) || (iVar4 = FUN_004c546f(), iVar4 != 0)))) {
      FUN_004cf9a5((short *)&param_1,(short)param_4,(short)param_5);
    }
    else {
      sVar2 = FUN_004cbc94();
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
  }
  return;
}


