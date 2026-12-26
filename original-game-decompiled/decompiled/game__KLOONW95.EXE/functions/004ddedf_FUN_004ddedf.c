
/* ==== FUN_004ddedf @ 004ddedf ==== 
 * signature: undefined __stdcall FUN_004ddedf(short param_1)
 * body: 004ddedf-004ddf48
 */

void FUN_004ddedf(short param_1)

{
  undefined4 uVar1;
  
  if ((0x27 < param_1) && (param_1 < 0x40)) {
    param_1 = param_1 + -8;
  }
  if (*(short *)(DAT_005365d0 + 0x38) != param_1) {
    *(byte *)(DAT_0052adb4 + 0x48) = *(byte *)(DAT_0052adb4 + 0x48) | 1;
    *(short *)(DAT_005365d0 + 0x38) = param_1;
    uVar1 = FUN_004d9bb0(param_1);
    *(undefined4 *)(DAT_0052adb4 + 0x102) = uVar1;
    uVar1 = FUN_004d9c5a(param_1);
    *(short *)(DAT_0052adb4 + 0x3e) = (short)uVar1;
    uVar1 = FUN_004d9bd9(param_1);
    *(short *)(DAT_0052adb4 + 0x42) = (short)uVar1;
  }
  return;
}


