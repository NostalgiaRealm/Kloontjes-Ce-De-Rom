
/* ==== FUN_10007d80 @ 10007d80 ==== 
 * signature: undefined __stdcall FUN_10007d80(int param_1, int * param_2, int * param_3, int * param_4)
 * body: 10007d80-10007e17
 */

void FUN_10007d80(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  lVar2 = FUN_1002f350();
  *param_2 = *(int *)(iVar1 + 0x68) + (int)lVar2;
  iVar1 = *(int *)(param_1 + 4);
  lVar2 = FUN_1002f350();
  *param_3 = *(int *)(iVar1 + 0x6c) + (int)lVar2;
  iVar1 = *(int *)(param_1 + 4);
  lVar2 = FUN_1002f350();
  *param_4 = *(int *)(iVar1 + 0x70) + (int)lVar2;
  return;
}


