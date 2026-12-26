
/* ==== FUN_1290_0118 @ 1290:0118 ==== 
 * signature: undefined __stdcall16far FUN_1290_0118(int param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1290:0118-1290:0144;1290:0146-1290:0174
 */

void __stdcall16far FUN_1290_0118(int param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  if (*(int *)(param_3 + 2) < 0) {
    **(undefined4 **)param_3[1] = *(undefined4 *)*param_3;
    return;
  }
  param_3[1] = *(undefined4 *)*param_3;
  if (param_2 != 0 || param_1 != 0) {
    *(undefined4 *)(param_1 + 2) = param_3[1];
  }
  return;
}


