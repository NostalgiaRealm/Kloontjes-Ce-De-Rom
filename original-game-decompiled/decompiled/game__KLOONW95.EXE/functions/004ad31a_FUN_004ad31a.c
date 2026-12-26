
/* ==== FUN_004ad31a @ 004ad31a ==== 
 * signature: int __stdcall FUN_004ad31a(int param_1)
 * body: 004ad31a-004ad356
 */

int FUN_004ad31a(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_004ad2e7();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_00529f90 = DAT_00529f90 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


