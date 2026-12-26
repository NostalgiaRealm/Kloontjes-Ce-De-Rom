
/* ==== FUN_10024e10 @ 10024e10 ==== 
 * signature: undefined4 __stdcall FUN_10024e10(int param_1, undefined4 * param_2, int param_3)
 * body: 10024e10-10024e47
 */

undefined4 FUN_10024e10(int param_1,undefined4 *param_2,int param_3)

{
  if (((*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) ||
      (*(int *)(*(int *)(param_1 + 4) + 0x28) == 1)) && (param_3 != 2)) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 0;
}


