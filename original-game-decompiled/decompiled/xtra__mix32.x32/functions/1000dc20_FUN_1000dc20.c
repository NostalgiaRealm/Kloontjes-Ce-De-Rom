
/* ==== FUN_1000dc20 @ 1000dc20 ==== 
 * signature: undefined __stdcall FUN_1000dc20(int param_1)
 * body: 1000dc20-1000dc42
 */

void FUN_1000dc20(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


