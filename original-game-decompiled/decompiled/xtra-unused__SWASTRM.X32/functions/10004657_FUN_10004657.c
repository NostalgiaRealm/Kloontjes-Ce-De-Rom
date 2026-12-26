
/* ==== FUN_10004657 @ 10004657 ==== 
 * signature: undefined __stdcall FUN_10004657(int param_1)
 * body: 10004657-1000466d
 */

void FUN_10004657(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10b0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  return;
}


