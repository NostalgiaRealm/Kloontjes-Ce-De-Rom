
/* ==== FUN_1000eb80 @ 1000eb80 ==== 
 * signature: undefined __stdcall FUN_1000eb80(int param_1)
 * body: 1000eb80-1000eb93
 */

void FUN_1000eb80(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


