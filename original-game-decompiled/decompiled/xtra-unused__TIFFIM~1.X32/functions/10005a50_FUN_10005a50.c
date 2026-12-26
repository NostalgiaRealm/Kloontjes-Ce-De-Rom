
/* ==== FUN_10005a50 @ 10005a50 ==== 
 * signature: undefined4 __stdcall FUN_10005a50(int param_1, undefined4 * param_2)
 * body: 10005a50-10005a6f
 */

undefined4 FUN_10005a50(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x80040001;
  }
  *param_2 = 0xffffffff;
  return 0;
}


