
/* ==== FUN_005048f0 @ 005048f0 ==== 
 * signature: undefined __stdcall FUN_005048f0(int param_1, int param_2)
 * body: 005048f0-0050492a
 */

void FUN_005048f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
    return;
  }
  if (param_2 != 0) {
    iVar2 = *(int *)(param_2 + -4);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    *(int *)(param_2 + -4) = iVar2;
    if (iVar2 == 0) {
      FUN_00505b80((int *)(param_2 + -4));
    }
  }
  return;
}


