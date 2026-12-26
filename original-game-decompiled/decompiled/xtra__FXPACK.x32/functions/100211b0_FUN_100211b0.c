
/* ==== FUN_100211b0 @ 100211b0 ==== 
 * signature: undefined4 __stdcall FUN_100211b0(int param_1, undefined4 * param_2, int param_3)
 * body: 100211b0-100211f5
 */

undefined4 FUN_100211b0(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  
  *param_2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x2c) == 0) {
    *param_2 = 1;
  }
  if (param_3 == 2) {
    *param_2 = 1;
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + 0x20);
  if (*piVar1 == -1) {
    *piVar1 = 0;
    *param_2 = 1;
  }
  return 0;
}


