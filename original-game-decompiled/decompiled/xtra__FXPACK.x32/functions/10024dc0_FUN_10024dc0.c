
/* ==== FUN_10024dc0 @ 10024dc0 ==== 
 * signature: undefined4 __stdcall FUN_10024dc0(int param_1, undefined4 * param_2, int param_3)
 * body: 10024dc0-10024e05
 */

undefined4 FUN_10024dc0(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  
  *param_2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0) {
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


