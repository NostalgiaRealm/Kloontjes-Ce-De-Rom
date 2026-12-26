
/* ==== FUN_1000bd30 @ 1000bd30 ==== 
 * signature: undefined __stdcall FUN_1000bd30(int param_1, int * param_2)
 * body: 1000bd30-1000bd67
 */

void FUN_1000bd30(int param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  lVar2 = FUN_1002f350();
  *param_2 = *(int *)(iVar1 + 0x50) + (int)lVar2;
  return;
}


