
/* ==== FUN_1000b900 @ 1000b900 ==== 
 * signature: undefined4 __stdcall FUN_1000b900(int param_1, undefined4 * param_2, int param_3)
 * body: 1000b900-1000b931
 */

undefined4 FUN_1000b900(int param_1,undefined4 *param_2,int param_3)

{
  if ((*(int *)(*(int *)(param_1 + 4) + 0x28) == 1) && (param_3 != 2)) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 0;
}


