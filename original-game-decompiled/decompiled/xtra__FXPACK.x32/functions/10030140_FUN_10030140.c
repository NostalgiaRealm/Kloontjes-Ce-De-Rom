
/* ==== FUN_10030140 @ 10030140 ==== 
 * signature: undefined4 __stdcall FUN_10030140(int param_1, undefined4 * param_2)
 * body: 10030140-10030178
 */

undefined4 FUN_10030140(int param_1,undefined4 *param_2)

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


