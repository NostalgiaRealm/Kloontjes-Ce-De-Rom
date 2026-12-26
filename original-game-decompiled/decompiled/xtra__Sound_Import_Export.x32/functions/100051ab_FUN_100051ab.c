
/* ==== FUN_100051ab @ 100051ab ==== 
 * signature: undefined __stdcall FUN_100051ab(int param_1)
 * body: 100051ab-100051c1
 */

void FUN_100051ab(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


