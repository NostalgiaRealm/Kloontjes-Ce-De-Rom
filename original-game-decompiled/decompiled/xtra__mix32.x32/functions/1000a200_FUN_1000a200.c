
/* ==== FUN_1000a200 @ 1000a200 ==== 
 * signature: int __stdcall FUN_1000a200(int param_1, int param_2, undefined1 param_3, undefined1 param_4, int * param_5)
 * body: 1000a200-1000a232
 */

int FUN_1000a200(int param_1,int param_2,undefined1 param_3,undefined1 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000a030(*(int **)(*(int *)(param_1 + 4) + 8),param_2,param_3,param_4,param_5);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


