
/* ==== FUN_15c0_20ba @ 15c0:20ba ==== 
 * signature: undefined __stdcall16far FUN_15c0_20ba(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:20ba-15c0:20f1
 */

void __stdcall16far FUN_15c0_20ba(undefined4 *param_1,undefined2 param_2)

{
  if (*(int *)*param_1 == 0) {
    FUN_1440_12f8((undefined4 *)CONCAT22(param_2,param_1));
    return;
  }
  if (*(int *)*param_1 != 1) {
    return;
  }
  FUN_13c0_07e0(param_1,param_2);
  return;
}


