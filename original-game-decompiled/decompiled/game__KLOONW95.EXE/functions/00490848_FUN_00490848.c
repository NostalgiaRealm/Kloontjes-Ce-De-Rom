
/* ==== FUN_00490848 @ 00490848 ==== 
 * signature: undefined __stdcall FUN_00490848(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 00490848-00490869
 */

void FUN_00490848(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    *(undefined4 *)(**(int **)(param_2 * 0x16 + 8 + *DAT_005349a2) + 0x14) = param_3;
  }
  return;
}


