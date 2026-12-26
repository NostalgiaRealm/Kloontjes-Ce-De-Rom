
/* ==== FUN_10003760 @ 10003760 ==== 
 * signature: undefined4 __stdcall FUN_10003760(int param_1, undefined4 * param_2)
 * body: 10003760-100037a9
 */

undefined4 FUN_10003760(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  iVar2 = *(int *)(iVar1 + 0x18);
  if (iVar2 == 3) {
    uVar3 = (**(code **)(**(int **)(iVar1 + 0x20) + 0xa4))(*(int **)(iVar1 + 0x20),param_2);
    return uVar3;
  }
  if ((iVar2 != 0) && (iVar2 != 1)) {
    return 0x800412e0;
  }
  uVar3 = (**(code **)(**(int **)(iVar1 + 0x24) + 0xa4))(*(int **)(iVar1 + 0x24),param_2);
  return uVar3;
}


