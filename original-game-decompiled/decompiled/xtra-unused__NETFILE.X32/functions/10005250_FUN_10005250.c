
/* ==== FUN_10005250 @ 10005250 ==== 
 * signature: undefined4 __stdcall FUN_10005250(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10005250-10005276
 */

undefined4 FUN_10005250(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  }
  return 0;
}


