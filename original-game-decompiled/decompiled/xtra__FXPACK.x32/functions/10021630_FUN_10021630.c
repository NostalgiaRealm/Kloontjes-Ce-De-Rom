
/* ==== FUN_10021630 @ 10021630 ==== 
 * signature: undefined __stdcall FUN_10021630(int param_1, int * param_2, int * param_3)
 * body: 10021630-10021682
 */

void FUN_10021630(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  lVar2 = FUN_1002f350();
  *param_2 = *(int *)(iVar1 + 0x58) + (int)lVar2;
  iVar1 = *(int *)(param_1 + 4);
  lVar2 = FUN_1002f350();
  *param_3 = *(int *)(iVar1 + 0x5c) + (int)lVar2;
  return;
}


