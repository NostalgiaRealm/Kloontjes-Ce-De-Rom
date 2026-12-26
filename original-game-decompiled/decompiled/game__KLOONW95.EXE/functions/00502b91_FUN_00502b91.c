
/* ==== FUN_00502b91 @ 00502b91 ==== 
 * signature: int __stdcall FUN_00502b91(int param_1)
 * body: 00502b91-00502bcd
 */

int FUN_00502b91(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_00502f4c();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_0052b3c0 = DAT_0052b3c0 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


