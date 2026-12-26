
/* ==== FUN_100034a0 @ 100034a0 ==== 
 * signature: undefined4 __stdcall FUN_100034a0(int * param_1, int * param_2)
 * body: 100034a0-100034ca
 */

undefined4 FUN_100034a0(int *param_1,int *param_2)

{
  if (*param_2 < 0x100) {
    param_2[*param_2 + 2] = (int)param_1;
    *param_2 = *param_2 + 1;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))(param_1);
    }
    param_2[1] = param_2[1] + 1;
  }
  return 0;
}


