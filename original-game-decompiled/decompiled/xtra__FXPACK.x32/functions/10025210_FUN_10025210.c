
/* ==== FUN_10025210 @ 10025210 ==== 
 * signature: undefined __stdcall FUN_10025210(int param_1, undefined4 * param_2)
 * body: 10025210-1002524d
 */

void FUN_10025210(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  lVar3 = FUN_1002f350();
  piVar1 = (int *)(iVar2 + 0x50);
  *piVar1 = *piVar1 + (int)lVar3;
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x50);
  return;
}


