
/* ==== FUN_10008360 @ 10008360 ==== 
 * signature: undefined __stdcall FUN_10008360(int param_1)
 * body: 10008360-1000837c
 */

void FUN_10008360(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


