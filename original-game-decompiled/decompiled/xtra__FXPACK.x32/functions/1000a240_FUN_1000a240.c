
/* ==== FUN_1000a240 @ 1000a240 ==== 
 * signature: undefined __stdcall FUN_1000a240(int param_1)
 * body: 1000a240-1000a2a1
 */

void FUN_1000a240(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x34));
  }
  piVar1 = *(int **)(param_1 + 0x854);
  if (piVar1 != (int *)0x0) {
    local_4 = 0;
    iVar2 = (**(code **)(*piVar1 + 4))(&local_4);
    if (iVar2 != 0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc),iVar2);
    }
    if (piVar1 != (int *)0x0) {
      FUN_1002f6e0(piVar1);
      FUN_100320a0(piVar1);
    }
  }
  return;
}


