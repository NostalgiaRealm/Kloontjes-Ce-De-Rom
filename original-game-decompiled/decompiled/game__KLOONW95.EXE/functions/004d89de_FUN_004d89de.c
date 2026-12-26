
/* ==== FUN_004d89de @ 004d89de ==== 
 * signature: undefined __stdcall FUN_004d89de(short param_1)
 * body: 004d89de-004d8a0e
 */

void FUN_004d89de(short param_1)

{
  if (param_1 == 0) {
    param_1 = 0xc;
  }
  if (*(short *)(DAT_005365d0 + 0x4a) != param_1) {
    *(short *)(DAT_005365d0 + 0x4a) = param_1;
    *(undefined4 *)(DAT_0052adb4 + 0x10e) = 1;
  }
  return;
}


