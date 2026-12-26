
/* ==== FUN_10009d60 @ 10009d60 ==== 
 * signature: undefined __stdcall FUN_10009d60(int param_1)
 * body: 10009d60-10009f15
 */

void FUN_10009d60(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 5;
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0x800412e4;
  }
  if (iVar1 == 1) {
    thunk_FUN_10004970(*(int *)(param_1 + 0x2c),(undefined4 *)0x0);
    piVar3 = *(int **)(param_1 + 0x4c);
    if (piVar3 == (int *)0x0) goto LAB_10009e18;
  }
  else {
    if ((iVar1 != 2) ||
       (thunk_FUN_10004970(*(int *)(param_1 + 0x2c),(undefined4 *)0x0),
       *(int *)(param_1 + 0x4c) == 0)) goto LAB_10009e18;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))
                      (*(int **)(param_1 + 0x50),3,&local_8,4,s_MIOKey_FileLength_1001aa90);
    if ((iVar2 == 0) &&
       ((iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x3c))
                           (*(int **)(param_1 + 0x2c),&iStack_4), iVar2 == 0 &&
        (iStack_4 == local_8)))) {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x28))(*(int **)(param_1 + 0x4c),0);
      goto LAB_10009e18;
    }
    piVar3 = *(int **)(param_1 + 0x4c);
  }
  (**(code **)(*piVar3 + 0x2c))(piVar3,0x800412e4);
LAB_10009e18:
  piVar3 = *(int **)(param_1 + 0x2c);
  if (piVar3 != (int *)0x0) {
    if (iVar1 != 3) {
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
    (**(code **)(**(int **)(param_1 + 0x2c) + 8))(*(int **)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_10009f90(*(int **)(param_1 + 8));
    (**(code **)(**(int **)(param_1 + 0x38) + 8))(*(int **)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
    (**(code **)(**(int **)(param_1 + 0x4c) + 8))(*(int **)(param_1 + 0x4c));
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x50);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x58);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x5c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x34);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return;
}


