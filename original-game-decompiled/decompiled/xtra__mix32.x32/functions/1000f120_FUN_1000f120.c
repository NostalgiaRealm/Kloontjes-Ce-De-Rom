
/* ==== FUN_1000f120 @ 1000f120 ==== 
 * signature: undefined __stdcall FUN_1000f120(int param_1)
 * body: 1000f120-1000f133
 */

void FUN_1000f120(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


