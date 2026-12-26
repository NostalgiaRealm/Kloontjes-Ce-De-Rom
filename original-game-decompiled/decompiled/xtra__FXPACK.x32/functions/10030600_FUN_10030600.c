
/* ==== FUN_10030600 @ 10030600 ==== 
 * signature: undefined __stdcall FUN_10030600(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 10030600-10030682
 */

void FUN_10030600(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  lVar3 = FUN_1002f350();
  piVar1 = (int *)(iVar2 + 0x48);
  *piVar1 = *piVar1 + (int)lVar3;
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x48);
  iVar2 = *(int *)(param_1 + 4);
  lVar3 = FUN_1002f350();
  piVar1 = (int *)(iVar2 + 0x44);
  *piVar1 = *piVar1 + (int)lVar3;
  *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x44);
  iVar2 = *(int *)(param_1 + 4);
  lVar3 = FUN_1002f350();
  piVar1 = (int *)(iVar2 + 0x4c);
  *piVar1 = *piVar1 + (int)lVar3;
  *param_4 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c);
  return;
}


