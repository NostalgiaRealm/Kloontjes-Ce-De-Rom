
/* ==== FUN_004d8960 @ 004d8960 ==== 
 * signature: undefined __stdcall FUN_004d8960(ushort param_1)
 * body: 004d8960-004d898c
 */

void FUN_004d8960(ushort param_1)

{
  if (*(byte *)(DAT_005365d0 + 0x46) != param_1) {
    *(byte *)(DAT_005365d0 + 0x46) = (byte)param_1;
    *(undefined4 *)(DAT_0052adb4 + 0x10e) = 1;
  }
  return;
}


