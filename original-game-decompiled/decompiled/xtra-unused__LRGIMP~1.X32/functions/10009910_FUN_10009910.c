
/* ==== FUN_10009910 @ 10009910 ==== 
 * signature: undefined __stdcall FUN_10009910(void)
 * body: 10009910-10009945
 */

void FUN_10009910(void)

{
  DAT_1000e4dc = _malloc(0x80);
  if (DAT_1000e4dc == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1000e4dc = 0;
  DAT_1000e4d8 = DAT_1000e4dc;
  return;
}


