
/* ==== FUN_15c0_2042 @ 15c0:2042 ==== 
 * signature: undefined __stdcall16far FUN_15c0_2042(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:2042-15c0:205a;15c0:205c-15c0:2066;15c0:2068-15c0:2080
 */

void __stdcall16far FUN_15c0_2042(undefined4 *param_1,undefined2 param_2)

{
  if (*(int *)*param_1 == 0) {
    FUN_1440_1204((undefined4 *)CONCAT22(param_2,param_1));
  }
  else if (*(int *)*param_1 == 1) {
    FUN_13c0_1de0(param_1,param_2);
  }
  *(undefined1 *)((int)*param_1 + 6) = 0;
  return;
}


