
/* ==== FUN_10014910 @ 10014910 ==== 
 * signature: undefined __stdcall FUN_10014910(int param_1, int * param_2)
 * body: 10014910-10014947
 */

void FUN_10014910(int param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  lVar2 = FUN_1002f350();
  *param_2 = *(int *)(iVar1 + 0x50) + (int)lVar2;
  return;
}


