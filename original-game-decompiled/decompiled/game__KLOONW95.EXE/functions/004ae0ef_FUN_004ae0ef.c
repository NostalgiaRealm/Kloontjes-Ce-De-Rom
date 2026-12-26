
/* ==== FUN_004ae0ef @ 004ae0ef ==== 
 * signature: int __stdcall FUN_004ae0ef(int param_1)
 * body: 004ae0ef-004ae12b
 */

int FUN_004ae0ef(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_004ae0bc();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_00529fe0 = DAT_00529fe0 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


