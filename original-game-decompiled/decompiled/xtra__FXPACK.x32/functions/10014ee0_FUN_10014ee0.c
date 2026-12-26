
/* ==== FUN_10014ee0 @ 10014ee0 ==== 
 * signature: undefined4 __stdcall FUN_10014ee0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10014ee0-10014f05
 */

undefined4 FUN_10014ee0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    *param_3 = 1;
  }
  return 0;
}


