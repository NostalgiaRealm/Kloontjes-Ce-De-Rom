
/* ==== FUN_004ab4de @ 004ab4de ==== 
 * signature: undefined __stdcall FUN_004ab4de(int param_1)
 * body: 004ab4de-004ab500
 */

void FUN_004ab4de(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


