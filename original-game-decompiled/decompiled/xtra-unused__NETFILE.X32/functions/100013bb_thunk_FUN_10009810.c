
/* ==== thunk_FUN_10009810 @ 100013bb ==== 
 * signature: int __stdcall thunk_FUN_10009810(int param_1)
 * body: 100013bb-100013bf
 * thunk to: FUN_10009810
 */

int thunk_FUN_10009810(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_1000a020();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


