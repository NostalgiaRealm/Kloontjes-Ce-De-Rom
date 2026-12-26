
/* ==== FUN_15c0_2082 @ 15c0:2082 ==== 
 * signature: undefined __stdcall16far FUN_15c0_2082(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:2082-15c0:20b9
 */

void __stdcall16far FUN_15c0_2082(undefined4 *param_1,undefined2 param_2)

{
  if (*(int *)*param_1 == 0) {
    FUN_1440_127e(param_1,param_2);
    return;
  }
  if (*(int *)*param_1 != 1) {
    return;
  }
  FUN_13c0_07c0(param_1,param_2);
  return;
}


