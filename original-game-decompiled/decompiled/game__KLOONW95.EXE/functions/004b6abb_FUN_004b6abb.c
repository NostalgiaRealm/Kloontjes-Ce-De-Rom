
/* ==== FUN_004b6abb @ 004b6abb ==== 
 * signature: undefined __stdcall FUN_004b6abb(int * param_1)
 * body: 004b6abb-004b6af8
 */

void FUN_004b6abb(int *param_1)

{
  FUN_004b6a8a((undefined4 *)(*param_1 + 0x34));
  *(undefined4 *)(*param_1 + 0x34) = DAT_0052a1a0;
  *(undefined4 *)(DAT_0052adb4 + 10) = DAT_0052a1a4;
  FUN_004ddcaf();
  DAT_0052a1a0 = 0;
  DAT_0052a1a4 = 0;
  return;
}


