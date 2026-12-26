
/* ==== FUN_10005a40 @ 10005a40 ==== 
 * signature: undefined4 __stdcall FUN_10005a40(int param_1, undefined4 param_2)
 * body: 10005a40-10005a52
 */

undefined4 FUN_10005a40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_2;
  return 0;
}


