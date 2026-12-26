
/* ==== FUN_00421b23 @ 00421b23 ==== 
 * signature: undefined __stdcall FUN_00421b23(undefined4 * param_1, undefined4 param_2)
 * body: 00421b23-00421b3b
 */

void FUN_00421b23(undefined4 *param_1,undefined4 param_2)

{
  *(undefined2 *)(param_1 + 9) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_2;
  return;
}


