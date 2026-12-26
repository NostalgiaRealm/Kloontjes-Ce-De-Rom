
/* ==== FUN_1298_066e @ 1298:066e ==== 
 * signature: undefined __stdcall16far FUN_1298_066e(undefined1 * param_1, undefined2 param_2, int param_3)
 * body: 1298:066e-1298:0709
 */

void __stdcall16far FUN_1298_066e(undefined1 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int local_a;
  
  if (param_3 == 0) {
    local_a = *(int *)(param_1 + 6);
  }
  FUN_1148_18e4(param_1 + 6,param_2);
  if (param_3 != 0) {
    local_a = *(int *)(param_1 + 6);
  }
  FUN_1148_190e(param_1,param_2);
  FUN_1148_18e4(param_1 + 4,param_2);
  iVar1 = local_a + 1;
  do {
    FUN_1148_18e4(param_1 + 8,param_2);
    FUN_1148_18e4(param_1 + 10,param_2);
    FUN_1148_18e4(param_1 + 0xc,param_2);
    FUN_1148_18e4(param_1 + 0xe,param_2);
    iVar1 = iVar1 + -1;
    param_1 = param_1 + 8;
  } while (iVar1 != 0);
  return;
}


