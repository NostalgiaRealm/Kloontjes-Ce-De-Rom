
/* ==== FUN_004abf8a @ 004abf8a ==== 
 * signature: undefined __stdcall FUN_004abf8a(int param_1)
 * body: 004abf8a-004abfac
 */

void FUN_004abf8a(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


