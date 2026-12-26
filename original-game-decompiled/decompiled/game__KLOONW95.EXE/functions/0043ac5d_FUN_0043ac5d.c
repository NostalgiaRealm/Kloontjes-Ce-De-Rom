
/* ==== FUN_0043ac5d @ 0043ac5d ==== 
 * signature: undefined __stdcall FUN_0043ac5d(int param_1, undefined4 param_2)
 * body: 0043ac5d-0043ac8c
 */

void FUN_0043ac5d(int param_1,undefined4 param_2)

{
  FUN_00502f6f((undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0x5156) = *(int *)(param_1 + 0x5156) + 1;
  FUN_00502f6f((undefined4 *)(param_1 + 0x551a));
  return;
}


