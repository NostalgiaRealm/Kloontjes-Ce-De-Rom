
/* ==== thunk_FUN_10008360 @ 100012e4 ==== 
 * signature: undefined __stdcall thunk_FUN_10008360(int param_1)
 * body: 100012e4-100012e8
 * thunk to: FUN_10008360
 */

void thunk_FUN_10008360(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


