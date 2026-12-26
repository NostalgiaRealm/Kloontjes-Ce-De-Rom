
/* ==== thunk_FUN_10005910 @ 10001523 ==== 
 * signature: int __stdcall thunk_FUN_10005910(int param_1)
 * body: 10001523-10001527
 * thunk to: FUN_10005910
 */

int thunk_FUN_10005910(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10005a40();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10078120 = DAT_10078120 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


