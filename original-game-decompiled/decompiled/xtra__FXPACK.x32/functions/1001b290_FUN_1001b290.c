
/* ==== FUN_1001b290 @ 1001b290 ==== 
 * signature: undefined __stdcall FUN_1001b290(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1001b290-1001b333
 */

void FUN_1001b290(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  lVar3 = FUN_1002f350();
  piVar1 = (int *)(iVar2 + 0x68);
  *piVar1 = *piVar1 + (int)lVar3;
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x68);
  iVar2 = *(int *)(param_1 + 4);
  lVar3 = FUN_1002f350();
  piVar1 = (int *)(iVar2 + 0x6c);
  *piVar1 = *piVar1 + (int)lVar3;
  *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x6c);
  iVar2 = *(int *)(param_1 + 4);
  lVar3 = FUN_1002f350();
  piVar1 = (int *)(iVar2 + 0x70);
  *piVar1 = *piVar1 + (int)lVar3;
  *param_4 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x70);
  return;
}


