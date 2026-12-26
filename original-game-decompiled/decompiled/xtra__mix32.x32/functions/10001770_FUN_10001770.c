
/* ==== FUN_10001770 @ 10001770 ==== 
 * signature: int __stdcall FUN_10001770(int param_1, int * param_2, undefined4 * param_3)
 * body: 10001770-100017a2
 */

int FUN_10001770(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000add0(*(undefined4 *)(*(int *)(param_1 + 4) + 8),
                       *(int **)(*(int *)(param_1 + 4) + 0xc),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


