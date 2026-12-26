
/* ==== thunk_FUN_10004a50 @ 1000101e ==== 
 * signature: undefined __stdcall thunk_FUN_10004a50(int param_1)
 * body: 1000101e-10001022
 * thunk to: FUN_10004a50
 */

void thunk_FUN_10004a50(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}


