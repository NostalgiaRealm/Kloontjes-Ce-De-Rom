
/* ==== FUN_10004fd0 @ 10004fd0 ==== 
 * signature: undefined __stdcall FUN_10004fd0(int param_1)
 * body: 10004fd0-10004fe3
 */

void FUN_10004fd0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


