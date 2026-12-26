
/* ==== FUN_10006750 @ 10006750 ==== 
 * signature: int __stdcall FUN_10006750(int param_1)
 * body: 10006750-1000678c
 */

int FUN_10006750(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100090a0(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


