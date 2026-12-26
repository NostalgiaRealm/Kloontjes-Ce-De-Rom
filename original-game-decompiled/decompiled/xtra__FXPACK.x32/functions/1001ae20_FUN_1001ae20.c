
/* ==== FUN_1001ae20 @ 1001ae20 ==== 
 * signature: undefined4 __stdcall FUN_1001ae20(int param_1, undefined4 * param_2)
 * body: 1001ae20-1001ae58
 */

undefined4 FUN_1001ae20(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  *param_2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x2c) == 0) {
    *param_2 = 1;
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + 0x20);
  if (*piVar1 == -1) {
    *piVar1 = 0;
    *param_2 = 1;
  }
  return 0;
}


