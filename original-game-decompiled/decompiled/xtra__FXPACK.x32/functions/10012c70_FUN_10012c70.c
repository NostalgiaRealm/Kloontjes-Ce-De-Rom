
/* ==== FUN_10012c70 @ 10012c70 ==== 
 * signature: undefined __stdcall FUN_10012c70(int param_1)
 * body: 10012c70-10012cd1
 */

void FUN_10012c70(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x34));
  }
  piVar1 = *(int **)(param_1 + 0x864);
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


