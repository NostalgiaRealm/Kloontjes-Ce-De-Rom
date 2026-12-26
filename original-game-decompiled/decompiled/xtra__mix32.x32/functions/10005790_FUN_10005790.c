
/* ==== FUN_10005790 @ 10005790 ==== 
 * signature: undefined4 __stdcall FUN_10005790(int param_1, undefined4 param_2)
 * body: 10005790-100057ba
 */

undefined4 FUN_10005790(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0x80040050;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0x80040056;
  }
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 0;
}


