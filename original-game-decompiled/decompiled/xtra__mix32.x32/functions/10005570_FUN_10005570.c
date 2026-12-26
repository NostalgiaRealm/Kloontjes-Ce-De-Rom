
/* ==== FUN_10005570 @ 10005570 ==== 
 * signature: undefined4 __stdcall FUN_10005570(int param_1)
 * body: 10005570-10005589
 */

undefined4 FUN_10005570(int param_1)

{
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0x80040050;
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return 0;
}


