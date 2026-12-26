
/* ==== FUN_004e0c8d @ 004e0c8d ==== 
 * signature: undefined __stdcall FUN_004e0c8d(undefined4 param_1, int param_2)
 * body: 004e0c8d-004e0cab
 */

void FUN_004e0c8d(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 8);
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && ((*(byte *)(param_2 + 7) & 2) != 0)) {
    FUN_004e16c6(piVar1);
  }
  return;
}


