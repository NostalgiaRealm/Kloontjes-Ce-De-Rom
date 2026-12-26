
/* ==== FUN_15c0_dad2 @ 15c0:dad2 ==== 
 * signature: undefined __stdcall16far FUN_15c0_dad2(undefined4 param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, undefined2 param_6)
 * body: 15c0:dad2-15c0:daff
 */

void __stdcall16far
FUN_15c0_dad2(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  *param_5 = param_4;
  param_5[1] = param_3;
  *(undefined2 *)(param_5 + 2) = param_2;
  *(undefined4 *)((int)param_5 + 10) = param_1;
  return;
}


