
/* ==== FUN_004d898d @ 004d898d ==== 
 * signature: undefined __stdcall FUN_004d898d(short param_1)
 * body: 004d898d-004d89b4
 */

void FUN_004d898d(short param_1)

{
  if (*(short *)(DAT_005365d0 + 0x44) != param_1) {
    *(short *)(DAT_005365d0 + 0x44) = param_1;
    *(undefined4 *)(DAT_0052adb4 + 0x10e) = 1;
  }
  return;
}


