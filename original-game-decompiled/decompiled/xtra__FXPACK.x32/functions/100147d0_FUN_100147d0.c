
/* ==== FUN_100147d0 @ 100147d0 ==== 
 * signature: undefined __stdcall FUN_100147d0(int param_1, undefined4 * param_2)
 * body: 100147d0-1001480d
 */

void FUN_100147d0(int param_1,undefined4 *param_2)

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


