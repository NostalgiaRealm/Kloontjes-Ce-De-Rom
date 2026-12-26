
/* ==== FUN_1000bbf0 @ 1000bbf0 ==== 
 * signature: undefined __stdcall FUN_1000bbf0(int param_1, undefined4 * param_2)
 * body: 1000bbf0-1000bc2d
 */

void FUN_1000bbf0(int param_1,undefined4 *param_2)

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


