
/* ==== FUN_100215d0 @ 100215d0 ==== 
 * signature: undefined __stdcall FUN_100215d0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 100215d0-1002162a
 */

void FUN_100215d0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  lVar3 = FUN_1002f350();
  piVar1 = (int *)(iVar2 + 0x58);
  *piVar1 = *piVar1 + (int)lVar3;
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x58);
  iVar2 = *(int *)(param_1 + 4);
  lVar3 = FUN_1002f350();
  piVar1 = (int *)(iVar2 + 0x5c);
  *piVar1 = *piVar1 + (int)lVar3;
  *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c);
  return;
}


