
/* ==== FUN_100019b0 @ 100019b0 ==== 
 * signature: undefined4 __stdcall FUN_100019b0(int param_1, undefined4 * param_2)
 * body: 100019b0-100019d6
 */

undefined4 FUN_100019b0(int param_1,undefined4 *param_2)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 0;
}


