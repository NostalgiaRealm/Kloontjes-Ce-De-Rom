
/* ==== FUN_004da345 @ 004da345 ==== 
 * signature: undefined __stdcall FUN_004da345(uint * param_1)
 * body: 004da345-004da386
 */

void FUN_004da345(uint *param_1)

{
  if ((param_1 != *(uint **)(DAT_005365d0 + 0x3e)) &&
     (*(uint **)(DAT_005365d0 + 0x3e) == *(uint **)(DAT_0052adb4 + 0x188))) {
    FUN_0042a2fc(*(uint **)(DAT_0052adb4 + 0x188));
    *(undefined4 *)(DAT_0052adb4 + 0x188) = 0;
  }
  *(uint **)(DAT_005365d0 + 0x3e) = param_1;
  return;
}


