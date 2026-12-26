
/* ==== FUN_00409328 @ 00409328 ==== 
 * signature: undefined __stdcall FUN_00409328(int param_1, undefined4 param_2)
 * body: 00409328-0040933b
 */

void FUN_00409328(int param_1,undefined4 param_2)

{
  **(undefined4 **)(param_1 + 0x58) = param_2;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 4;
  return;
}


