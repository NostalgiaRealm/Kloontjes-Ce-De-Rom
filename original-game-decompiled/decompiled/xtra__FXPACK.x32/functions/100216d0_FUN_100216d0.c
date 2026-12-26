
/* ==== FUN_100216d0 @ 100216d0 ==== 
 * signature: undefined4 __stdcall FUN_100216d0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100216d0-100216f5
 */

undefined4 FUN_100216d0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    *param_3 = 1;
  }
  return 0;
}


