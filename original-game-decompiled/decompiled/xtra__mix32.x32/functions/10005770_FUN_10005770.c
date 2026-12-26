
/* ==== FUN_10005770 @ 10005770 ==== 
 * signature: undefined4 __stdcall FUN_10005770(int param_1, undefined4 * param_2)
 * body: 10005770-1000578e
 */

undefined4 FUN_10005770(int param_1,undefined4 *param_2)

{
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0x80040050;
  }
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  return 0;
}


