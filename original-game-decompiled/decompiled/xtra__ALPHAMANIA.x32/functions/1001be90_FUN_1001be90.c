
/* ==== FUN_1001be90 @ 1001be90 ==== 
 * signature: int __stdcall FUN_1001be90(int param_1)
 * body: 1001be90-1001becc
 */

int FUN_1001be90(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_1001c030();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_100355ec = DAT_100355ec + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


