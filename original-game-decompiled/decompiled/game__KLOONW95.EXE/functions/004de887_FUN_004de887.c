
/* ==== FUN_004de887 @ 004de887 ==== 
 * signature: undefined __stdcall FUN_004de887(short param_1, short param_2)
 * body: 004de887-004de8df
 */

void FUN_004de887(short param_1,short param_2)

{
  *(short *)(DAT_0052adb4 + 0x1a) = param_1;
  *(short *)(DAT_0052adb4 + 0x1c) = param_2;
  if ((((*(int *)(DAT_0052adb4 + 0x12) == 0) && (param_1 == 0)) && (param_2 == 0)) &&
     ((*(short *)(DAT_0052adb4 + 0x2a) == 0 && (*(short *)(DAT_0052adb4 + 0x2c) == 0)))) {
    *(undefined4 *)(DAT_0052adb4 + 0xe) = 0;
  }
  else {
    *(undefined4 *)(DAT_0052adb4 + 0xe) = 1;
  }
  FUN_004db1de();
  return;
}


