
/* ==== FUN_10011fa0 @ 10011fa0 ==== 
 * signature: undefined __stdcall FUN_10011fa0(void)
 * body: 10011fa0-10011fd5
 */

void FUN_10011fa0(void)

{
  DAT_1001cacc = _malloc(0x80);
  if (DAT_1001cacc == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1001cacc = 0;
  DAT_1001cac8 = DAT_1001cacc;
  return;
}


