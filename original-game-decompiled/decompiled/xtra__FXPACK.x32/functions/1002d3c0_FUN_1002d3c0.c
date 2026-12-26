
/* ==== FUN_1002d3c0 @ 1002d3c0 ==== 
 * signature: int __stdcall FUN_1002d3c0(int param_1)
 * body: 1002d3c0-1002d3fc
 */

int FUN_1002d3c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_1002d560();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10043558 = DAT_10043558 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


