
/* ==== FUN_100011a0 @ 100011a0 ==== 
 * signature: undefined __stdcall FUN_100011a0(int param_1)
 * body: 100011a0-10001279
 */

void FUN_100011a0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x34));
  }
  local_4 = 0;
  piVar1 = *(int **)(param_1 + 0x838);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 4))(&local_4);
    if (iVar2 != 0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc),iVar2);
    }
    if (piVar1 != (int *)0x0) {
      FUN_1002f6e0(piVar1);
      FUN_100320a0(piVar1);
    }
  }
  if (*(int *)(param_1 + 0x864) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x864));
  }
  if (*(int *)(param_1 + 0x868) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x868));
  }
  if (*(int *)(param_1 + 0x854) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x854));
  }
  if (*(int *)(param_1 + 0x858) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x858));
  }
  if (*(int *)(param_1 + 0x85c) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x85c));
  }
  if (*(int *)(param_1 + 0x860) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x860));
  }
  return;
}


