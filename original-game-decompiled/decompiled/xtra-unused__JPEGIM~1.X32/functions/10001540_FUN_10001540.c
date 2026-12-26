
/* ==== FUN_10001540 @ 10001540 ==== 
 * signature: undefined4 __stdcall FUN_10001540(int param_1, undefined4 param_2)
 * body: 10001540-1000158e
 */

undefined4 FUN_10001540(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  return 0;
}


