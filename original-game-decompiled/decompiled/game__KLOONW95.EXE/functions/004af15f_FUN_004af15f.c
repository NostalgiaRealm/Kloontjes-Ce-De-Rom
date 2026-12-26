
/* ==== FUN_004af15f @ 004af15f ==== 
 * signature: undefined __stdcall FUN_004af15f(int param_1)
 * body: 004af15f-004af18f
 */

void FUN_004af15f(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 4) < *piVar1) {
    *piVar1 = *(int *)(param_1 + 4);
  }
  if (*piVar1 - *(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x50) * 3) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


