
/* ==== FUN_10001980 @ 10001980 ==== 
 * signature: undefined4 __stdcall FUN_10001980(int param_1, undefined4 * param_2)
 * body: 10001980-100019a1
 */

undefined4 FUN_10001980(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0) {
    *param_2 = 1;
  }
  return 0;
}


