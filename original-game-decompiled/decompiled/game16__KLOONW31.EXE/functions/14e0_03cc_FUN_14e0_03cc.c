
/* ==== FUN_14e0_03cc @ 14e0:03cc ==== 
 * signature: undefined __stdcall16far FUN_14e0_03cc(undefined2 * param_1, undefined2 param_2, long param_3)
 * body: 14e0:03cc-14e0:03ec;14e0:03ee-14e0:0400
 */

void __stdcall16far FUN_14e0_03cc(undefined2 *param_1,undefined2 param_2,long param_3)

{
  *(long *)(param_1 + 2) = param_3;
  if (param_3 == 0) {
    *param_1 = 2;
  }
  else {
    *param_1 = 1;
  }
  param_1[1] = 0;
  return;
}


