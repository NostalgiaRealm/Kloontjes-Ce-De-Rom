
/* ==== FUN_1258_06dc @ 1258:06dc ==== 
 * signature: undefined __stdcall16far FUN_1258_06dc(undefined2 param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4, int param_5)
 * body: 1258:06dc-1258:0775
 */

void __stdcall16far
FUN_1258_06dc(undefined2 param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4,
             int param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 6);
  FUN_1148_190e(param_3,param_4);
  FUN_1148_18e4(param_3 + 4,param_4);
  FUN_1148_18e4(param_3 + 6,param_4);
  if (param_5 != 0) {
    iVar1 = *(int *)(param_3 + 6);
  }
  if (-1 < iVar1) {
    iVar1 = iVar1 + 1;
    do {
      FUN_1148_18e4(param_3 + 8,param_4);
      FUN_1148_18e4(param_3 + 10,param_4);
      FUN_1148_18e4(param_3 + 0xc,param_4);
      FUN_1148_18e4(param_3 + 0xe,param_4);
      iVar1 = iVar1 + -1;
      param_3 = param_3 + 8;
    } while (iVar1 != 0);
  }
  return;
}


