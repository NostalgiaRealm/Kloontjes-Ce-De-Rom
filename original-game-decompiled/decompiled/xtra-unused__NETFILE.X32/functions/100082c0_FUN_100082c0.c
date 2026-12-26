
/* ==== FUN_100082c0 @ 100082c0 ==== 
 * signature: int __stdcall FUN_100082c0(int param_1)
 * body: 100082c0-100082fd
 */

int FUN_100082c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8));
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,thunk_FUN_10008220,(undefined4 *)(param_1 + 0x18));
  if (iVar2 == -0x7aaaffdd) {
    iVar2 = 0;
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


