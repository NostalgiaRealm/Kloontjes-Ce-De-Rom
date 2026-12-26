
/* ==== FUN_10002bf2 @ 10002bf2 ==== 
 * signature: undefined4 __stdcall FUN_10002bf2(int param_1, undefined4 * param_2)
 * body: 10002bf2-10002c0a
 */

undefined4 FUN_10002bf2(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xa4);
  }
  return 0;
}


