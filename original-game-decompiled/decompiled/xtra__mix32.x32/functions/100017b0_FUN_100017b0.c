
/* ==== FUN_100017b0 @ 100017b0 ==== 
 * signature: int __stdcall FUN_100017b0(int param_1, int * param_2, int * param_3)
 * body: 100017b0-100017dc
 */

int FUN_100017b0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000bc00(*(int **)(*(int *)(param_1 + 4) + 8),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0xc),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


