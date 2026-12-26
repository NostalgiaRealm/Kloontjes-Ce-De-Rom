
/* ==== FUN_100093a0 @ 100093a0 ==== 
 * signature: undefined __stdcall FUN_100093a0(void)
 * body: 100093a0-100093d5
 */

void FUN_100093a0(void)

{
  DAT_1001166c = _malloc(0x80);
  if (DAT_1001166c == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1001166c = 0;
  DAT_10011668 = DAT_1001166c;
  return;
}


