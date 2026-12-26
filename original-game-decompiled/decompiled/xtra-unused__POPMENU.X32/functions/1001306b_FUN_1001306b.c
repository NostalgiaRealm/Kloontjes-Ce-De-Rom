
/* ==== FUN_1001306b @ 1001306b ==== 
 * signature: int __stdcall FUN_1001306b(int param_1)
 * body: 1001306b-100130e1
 */

int FUN_1001306b(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_100131eb();
    (**(code **)(*(int *)piVar2[3] + 0x10))(piVar2[3],param_1);
    DAT_100403f0 = DAT_100403f0 + -1;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}


