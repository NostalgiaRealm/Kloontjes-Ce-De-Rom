
/* ==== FUN_1002a270 @ 1002a270 ==== 
 * signature: undefined4 __stdcall FUN_1002a270(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1002a270-1002a28c
 */

undefined4 FUN_1002a270(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  *param_3 = 1;
  return 0;
}


