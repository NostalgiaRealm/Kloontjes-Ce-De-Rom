
/* ==== FUN_100140a0 @ 100140a0 ==== 
 * signature: undefined __stdcall FUN_100140a0(void)
 * body: 100140a0-100140d5
 */

void FUN_100140a0(void)

{
  DAT_1001caac = _malloc(0x80);
  if (DAT_1001caac == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1001caac = 0;
  DAT_1001caa8 = DAT_1001caac;
  return;
}


