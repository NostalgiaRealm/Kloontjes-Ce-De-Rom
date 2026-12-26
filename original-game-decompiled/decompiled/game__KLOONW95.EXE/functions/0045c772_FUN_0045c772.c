
/* ==== FUN_0045c772 @ 0045c772 ==== 
 * signature: undefined __stdcall FUN_0045c772(undefined4 * param_1, undefined4 * param_2)
 * body: 0045c772-0045c796
 */

void FUN_0045c772(undefined4 *param_1,undefined4 *param_2)

{
  *param_2 = *param_1;
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 1);
  *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)((int)param_1 + 6);
  param_2[2] = param_1[2];
  return;
}


