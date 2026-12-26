
/* ==== FUN_15e0_601e @ 15e0:601e ==== 
 * signature: undefined __stdcall16far FUN_15e0_601e(undefined4 * param_1, undefined2 param_2)
 * body: 15e0:601e-15e0:6071
 */

void __stdcall16far FUN_15e0_601e(undefined4 *param_1,undefined2 param_2)

{
  if (param_1[1] != 0) {
    FUN_11a0_03b2(param_1[1]);
    param_1[1] = 0;
  }
  FUN_1188_0ae4((undefined4 *)CONCAT22(param_2,(undefined4 *)((int)param_1 + 10)));
  *param_1 = 0;
  return;
}


