
/* ==== thunk_FUN_10002400 @ 100010d2 ==== 
 * signature: int __stdcall thunk_FUN_10002400(int param_1)
 * body: 100010d2-100010d6
 * thunk to: FUN_10002400
 */

int thunk_FUN_10002400(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10002530();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10007004 = DAT_10007004 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


