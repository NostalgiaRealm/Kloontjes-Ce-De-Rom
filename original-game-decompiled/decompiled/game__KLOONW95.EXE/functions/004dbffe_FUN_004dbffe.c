
/* ==== FUN_004dbffe @ 004dbffe ==== 
 * signature: undefined __stdcall FUN_004dbffe(uint * param_1)
 * body: 004dbffe-004dc03f
 */

void FUN_004dbffe(uint *param_1)

{
  if ((*(uint **)(DAT_005365d0 + 0x20) != param_1) &&
     (*(uint **)(DAT_0052adb4 + 0x184) == *(uint **)(DAT_005365d0 + 0x20))) {
    FUN_0042a2fc(*(uint **)(DAT_0052adb4 + 0x184));
    *(undefined4 *)(DAT_0052adb4 + 0x184) = 0;
  }
  *(uint **)(DAT_005365d0 + 0x20) = param_1;
  return;
}


