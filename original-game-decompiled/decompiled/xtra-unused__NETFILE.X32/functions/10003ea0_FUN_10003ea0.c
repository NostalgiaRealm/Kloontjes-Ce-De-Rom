
/* ==== FUN_10003ea0 @ 10003ea0 ==== 
 * signature: undefined __stdcall FUN_10003ea0(int param_1)
 * body: 10003ea0-10003ebc
 */

void FUN_10003ea0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


