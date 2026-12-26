
/* ==== FUN_15c0_8148 @ 15c0:8148 ==== 
 * signature: undefined __stdcall16far FUN_15c0_8148(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:8148-15c0:8171
 */

void __stdcall16far FUN_15c0_8148(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 3) = 1;
  param_1[1] = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_1608_0a78((undefined2 *)*param_1);
  return;
}


