
/* ==== FUN_004de049 @ 004de049 ==== 
 * signature: undefined __stdcall FUN_004de049(short param_1, short param_2)
 * body: 004de049-004de0b2
 */

void FUN_004de049(short param_1,short param_2)

{
  if ((*(short *)(DAT_005365d0 + 0x34) != param_2) || (*(short *)(DAT_005365d0 + 0x36) != param_1))
  {
    *(byte *)(DAT_0052adb4 + 0x48) = *(byte *)(DAT_0052adb4 + 0x48) | 1;
    *(short *)(DAT_005365d0 + 0x34) = param_2;
    *(short *)(DAT_005365d0 + 0x36) = param_1;
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    *(undefined4 *)(DAT_0052adb4 + 0x130) = 0;
    *(undefined4 *)(DAT_0052adb4 + 0x134) = DAT_0052ad68;
  }
  FUN_004c63cd();
  return;
}


