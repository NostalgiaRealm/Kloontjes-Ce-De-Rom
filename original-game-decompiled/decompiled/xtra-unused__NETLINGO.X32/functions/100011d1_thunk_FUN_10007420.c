
/* ==== thunk_FUN_10007420 @ 100011d1 ==== 
 * signature: int __stdcall thunk_FUN_10007420(int param_1)
 * body: 100011d1-100011d5
 * thunk to: FUN_10007420
 */

int thunk_FUN_10007420(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10007540();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10015a84 = DAT_10015a84 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


