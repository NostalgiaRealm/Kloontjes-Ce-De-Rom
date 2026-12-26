
/* ==== FUN_10004f40 @ 10004f40 ==== 
 * signature: undefined __stdcall FUN_10004f40(void)
 * body: 10004f40-10004f75
 */

void FUN_10004f40(void)

{
  DAT_1001e4bc = (undefined4 *)FUN_100052a0(0x80);
  if (DAT_1001e4bc == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1001e4bc = 0;
  DAT_1001e4b8 = DAT_1001e4bc;
  return;
}


