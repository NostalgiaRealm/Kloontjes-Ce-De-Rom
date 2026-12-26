
/* ==== thunk_FUN_100021f0 @ 100010cd ==== 
 * signature: int __stdcall thunk_FUN_100021f0(int param_1)
 * body: 100010cd-100010d1
 * thunk to: FUN_100021f0
 */

int thunk_FUN_100021f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10002310();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1000aa44 = DAT_1000aa44 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


