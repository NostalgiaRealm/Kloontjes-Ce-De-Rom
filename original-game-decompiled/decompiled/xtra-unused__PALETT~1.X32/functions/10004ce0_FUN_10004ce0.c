
/* ==== FUN_10004ce0 @ 10004ce0 ==== 
 * signature: undefined __stdcall FUN_10004ce0(void)
 * body: 10004ce0-10004d15
 */

void FUN_10004ce0(void)

{
  DAT_10008c4c = (undefined4 *)FUN_10004260(0x80);
  if (DAT_10008c4c == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_10008c4c = 0;
  DAT_10008c48 = DAT_10008c4c;
  return;
}


