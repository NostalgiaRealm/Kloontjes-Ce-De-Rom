
/* ==== thunk_FUN_10008310 @ 100013c0 ==== 
 * signature: undefined __stdcall thunk_FUN_10008310(int param_1)
 * body: 100013c0-100013c4
 * thunk to: FUN_10008310
 */

void thunk_FUN_10008310(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


