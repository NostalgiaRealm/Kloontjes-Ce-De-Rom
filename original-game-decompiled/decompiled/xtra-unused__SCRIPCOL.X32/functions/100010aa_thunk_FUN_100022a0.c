
/* ==== thunk_FUN_100022a0 @ 100010aa ==== 
 * signature: int __stdcall thunk_FUN_100022a0(int param_1)
 * body: 100010aa-100010ae
 * thunk to: FUN_100022a0
 */

int thunk_FUN_100022a0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100034d0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10011a34 = DAT_10011a34 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


