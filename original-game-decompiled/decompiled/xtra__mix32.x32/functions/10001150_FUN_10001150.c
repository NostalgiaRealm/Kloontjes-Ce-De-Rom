
/* ==== FUN_10001150 @ 10001150 ==== 
 * signature: int __stdcall FUN_10001150(int param_1, int * param_2)
 * body: 10001150-10001175
 */

int FUN_10001150(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10006700(*(int **)(*(int *)(param_1 + 4) + 8),0,0,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


