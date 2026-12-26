
/* ==== FUN_15c0_219c @ 15c0:219c ==== 
 * signature: undefined __stdcall16far FUN_15c0_219c(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:219c-15c0:21d3
 */

void __stdcall16far FUN_15c0_219c(undefined4 *param_1,undefined2 param_2)

{
  if (*(int *)*param_1 == 0) {
    FUN_1440_0a9e(param_1,param_2);
    return;
  }
  if (*(int *)*param_1 != 1) {
    return;
  }
  FUN_13c0_1822();
  return;
}


