
/* ==== FUN_004e205b @ 004e205b ==== 
 * signature: undefined __fastcall FUN_004e205b(int param_1)
 * body: 004e205b-004e206b
 */

void __fastcall FUN_004e205b(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1);
  }
  return;
}


