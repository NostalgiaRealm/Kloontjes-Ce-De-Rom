
/* ==== FUN_10001d50 @ 10001d50 ==== 
 * signature: undefined __stdcall FUN_10001d50(int param_1)
 * body: 10001d50-10001d63
 */

void FUN_10001d50(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


