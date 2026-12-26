
/* ==== FUN_10025250 @ 10025250 ==== 
 * signature: undefined __stdcall FUN_10025250(int param_1, int * param_2)
 * body: 10025250-10025287
 */

void FUN_10025250(int param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  lVar2 = FUN_1002f350();
  *param_2 = *(int *)(iVar1 + 0x50) + (int)lVar2;
  return;
}


