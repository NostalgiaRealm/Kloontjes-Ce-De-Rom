
/* ==== FUN_100253f0 @ 100253f0 ==== 
 * signature: undefined4 __stdcall FUN_100253f0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100253f0-10025415
 */

undefined4 FUN_100253f0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    *param_3 = 1;
  }
  return 0;
}


