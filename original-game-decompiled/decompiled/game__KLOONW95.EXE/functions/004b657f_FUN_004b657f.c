
/* ==== FUN_004b657f @ 004b657f ==== 
 * signature: undefined __stdcall FUN_004b657f(int * param_1)
 * body: 004b657f-004b65c4
 */

void FUN_004b657f(int *param_1)

{
  HDC pHVar1;
  
  if (*(int *)(*param_1 + 0x34) != 0) {
    *(int *)(DAT_0052adb4 + 10) = *(int *)(*param_1 + 0x34);
    DAT_0052adb8 = *(HDC *)(DAT_0052adb4 + 10);
    pHVar1 = *(HDC *)(*param_1 + 0x38);
    if ((pHVar1 != (HDC)0x0) && (DAT_0052adb8 != pHVar1)) {
      FUN_004b62f0(pHVar1,DAT_0052adb8,0);
    }
  }
  return;
}


