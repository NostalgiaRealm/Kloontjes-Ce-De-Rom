
/* ==== thunk_FUN_100071b0 @ 1000101e ==== 
 * signature: undefined4 __stdcall thunk_FUN_100071b0(int param_1, undefined4 * param_2)
 * body: 1000101e-10001022
 * thunk to: FUN_100071b0
 */

undefined4 thunk_FUN_100071b0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *param_2 = 0;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8));
  if (piVar1 == (int *)0x0) {
    return 0x80040007;
  }
  (**(code **)(*piVar1 + 0x14))(piVar1,thunk_FUN_10007150);
  if (&stack0xfffffff8 == (undefined1 *)0x0) {
    uVar2 = 0x800407d1;
  }
  else {
    piVar3 = (int *)&DAT_100136b0;
    uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&stack0xfffffff8,&DAT_100136b0,param_2);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return uVar2;
}


