
/* ==== FUN_10007600 @ 10007600 ==== 
 * signature: undefined __stdcall FUN_10007600(int param_1)
 * body: 10007600-10007613
 */

void FUN_10007600(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


