
/* ==== FUN_0044f3a1 @ 0044f3a1 ==== 
 * signature: int __stdcall FUN_0044f3a1(int param_1)
 * body: 0044f3a1-0044f3dd
 */

int FUN_0044f3a1(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_0044f4e1();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_00528088 = DAT_00528088 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


