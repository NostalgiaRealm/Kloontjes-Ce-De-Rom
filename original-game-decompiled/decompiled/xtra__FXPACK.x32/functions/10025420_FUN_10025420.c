
/* ==== FUN_10025420 @ 10025420 ==== 
 * signature: undefined4 __stdcall FUN_10025420(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10025420-1002543c
 */

undefined4 FUN_10025420(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  *param_3 = 1;
  return 0;
}


