
/* ==== FUN_004d887f @ 004d887f ==== 
 * signature: undefined __stdcall FUN_004d887f(short * param_1)
 * body: 004d887f-004d893c
 */

void FUN_004d887f(short *param_1)

{
  short local_6;
  
  FUN_004d85f2();
  param_1[1] = (short)*(undefined4 *)(DAT_0052adb4 + 0x140);
  param_1[2] = (short)*(undefined4 *)(DAT_0052adb4 + 0x150);
  if ((*DAT_0052adb4 & 0x40) == 0) {
    *param_1 = (short)*(undefined4 *)(DAT_0052adb4 + 0x13c);
    param_1[3] = (short)*(undefined4 *)(DAT_0052adb4 + 0x148);
  }
  else {
    *param_1 = (short)*(undefined4 *)(DAT_0052adb4 + 0x148) + *(short *)(DAT_0052adb4 + 0x13c);
    param_1[3] = 0;
  }
  if ((*(int *)(DAT_0052adb4 + 0x12) != 0) || (DAT_00527ec8 != 0)) {
    FUN_004daed3(param_1 + 2,param_1);
    local_6 = 0;
    FUN_004daed3(&local_6,param_1 + 1);
    local_6 = 0;
    FUN_004daed3(&local_6,param_1 + 3);
  }
  return;
}


