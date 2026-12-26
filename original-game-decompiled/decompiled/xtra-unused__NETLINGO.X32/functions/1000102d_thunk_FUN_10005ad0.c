
/* ==== thunk_FUN_10005ad0 @ 1000102d ==== 
 * signature: undefined __stdcall thunk_FUN_10005ad0(int param_1, int param_2, int param_3)
 * body: 1000102d-10001031
 * thunk to: FUN_10005ad0
 */

void thunk_FUN_10005ad0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = thunk_FUN_10005aa0(param_1,param_2);
  if (-1 < iVar2) {
    if (param_3 == 0) {
      iVar2 = iVar2 * 0x40 + **(int **)(*(int *)(param_1 + 4) + 0x54);
      if (*(int *)(iVar2 + 4) == 2) {
        iVar4 = *(int *)(iVar2 + 0x20);
      }
    }
    else if (param_3 == 1) {
      if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + iVar2 * 0x40) == 0) {
        FUN_10005bf0(param_1,iVar2);
      }
      iVar4 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + iVar2 * 0x40);
    }
    else if (param_3 == 2) {
      if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + iVar2 * 0x40) == 0) {
        FUN_10005bf0(param_1,iVar2);
      }
      iVar4 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + iVar2 * 0x40);
    }
  }
  if (iVar4 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 100))(piVar1,&DAT_10015cf4,param_2 + 0xc);
    return;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  uVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,iVar4);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,uVar3,param_2 + 0xc);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x24))(piVar1,iVar4);
  return;
}


