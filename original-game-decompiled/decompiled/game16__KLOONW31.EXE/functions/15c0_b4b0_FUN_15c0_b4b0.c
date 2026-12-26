
/* ==== FUN_15c0_b4b0 @ 15c0:b4b0 ==== 
 * signature: undefined __stdcall16far FUN_15c0_b4b0(int * param_1, undefined2 param_2)
 * body: 15c0:b4b0-15c0:b509
 */

void __stdcall16far FUN_15c0_b4b0(int *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1148_18e4((undefined1 *)param_1,param_2);
  FUN_1148_18e4((undefined1 *)(param_1 + 1),param_2);
  iVar1 = *param_1;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_1148_18e4((undefined1 *)(param_1 + 2),param_2);
    FUN_1148_18e4((undefined1 *)(param_1 + 3),param_2);
    param_1 = param_1 + 2;
  }
  return;
}


