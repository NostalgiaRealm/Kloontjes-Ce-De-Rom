
/* ==== FUN_10031f90 @ 10031f90 ==== 
 * signature: undefined __stdcall FUN_10031f90(int param_1)
 * body: 10031f90-1003201c
 */

void FUN_10031f90(int param_1)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  lVar3 = __ftol();
  *(int *)(iVar1 + 0x50) = *(int *)(iVar1 + 0x44) + (int)lVar3;
  iVar1 = *(int *)(param_1 + 4);
  lVar3 = __ftol();
  *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x48) + (int)lVar3;
  iVar1 = *(int *)(param_1 + 4);
  lVar3 = __ftol();
  *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x4c) + (int)lVar3;
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x50);
  if (*piVar2 < 1) {
    *piVar2 = 1;
  }
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x54);
  if (*piVar2 < 0) {
    *piVar2 = 0;
  }
  return;
}


