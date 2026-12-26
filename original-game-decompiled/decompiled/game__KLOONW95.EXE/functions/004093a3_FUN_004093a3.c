
/* ==== FUN_004093a3 @ 004093a3 ==== 
 * signature: undefined __stdcall FUN_004093a3(int param_1, undefined2 param_2)
 * body: 004093a3-004093b7
 */

void FUN_004093a3(int param_1,undefined2 param_2)

{
  **(undefined2 **)(param_1 + 0x58) = param_2;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 2;
  return;
}


