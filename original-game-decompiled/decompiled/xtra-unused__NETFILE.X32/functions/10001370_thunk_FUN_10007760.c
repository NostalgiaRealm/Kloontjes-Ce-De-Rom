
/* ==== thunk_FUN_10007760 @ 10001370 ==== 
 * signature: undefined __stdcall thunk_FUN_10007760(int param_1)
 * body: 10001370-10001374
 * thunk to: FUN_10007760
 */

void thunk_FUN_10007760(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  while (iVar2 != 0) {
    iVar2 = **(int **)(param_1 + 0x10);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
    (**(code **)(*piVar1 + 0x10))(piVar1,*(int **)(param_1 + 0x10));
    *(int *)(param_1 + 0x10) = iVar2;
  }
  return;
}


