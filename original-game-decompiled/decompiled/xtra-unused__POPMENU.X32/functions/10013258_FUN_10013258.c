
/* ==== FUN_10013258 @ 10013258 ==== 
 * signature: int __stdcall FUN_10013258(int param_1)
 * body: 10013258-100132ce
 */

int FUN_10013258(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_100133d8();
    (**(code **)(*(int *)piVar2[3] + 0x10))(piVar2[3],param_1);
    DAT_100403f0 = DAT_100403f0 + -1;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}


