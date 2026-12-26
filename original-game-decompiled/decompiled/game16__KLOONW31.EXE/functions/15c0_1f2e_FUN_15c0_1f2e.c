
/* ==== FUN_15c0_1f2e @ 15c0:1f2e ==== 
 * signature: undefined __stdcall16far FUN_15c0_1f2e(byte param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15c0:1f2e-15c0:1f6d
 */

void __stdcall16far FUN_15c0_1f2e(byte param_1,undefined4 *param_2,undefined2 param_3)

{
  if (*(int *)*param_2 == 0) {
    FUN_1440_13a4((uint)param_1,param_2,param_3);
    return;
  }
  if (*(int *)*param_2 != 1) {
    return;
  }
  FUN_13c0_01b2(param_1,param_2,param_3);
  return;
}


