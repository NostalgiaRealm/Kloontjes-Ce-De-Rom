
/* ==== FUN_0050b5a0 @ 0050b5a0 ==== 
 * signature: int __stdcall FUN_0050b5a0(int param_1)
 * body: 0050b5a0-0050b5e9
 */

int FUN_0050b5a0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1 + 4);
    FUN_0050b750(param_1);
    FUN_00505b80(*(LPCVOID *)(param_1 + 0x1c));
    FUN_00505b80(*(LPCVOID *)(param_1 + 0x20));
    (**(code **)(*piVar1 + 0x10))(piVar1,*(undefined4 *)(param_1 + 0x18));
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return iVar2;
}


