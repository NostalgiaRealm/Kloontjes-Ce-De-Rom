
/* ==== FUN_10008d80 @ 10008d80 ==== 
 * signature: undefined __stdcall FUN_10008d80(void)
 * body: 10008d80-10008db5
 */

void FUN_10008d80(void)

{
  DAT_10012dac = _malloc(0x80);
  if (DAT_10012dac == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_10012dac = 0;
  DAT_10012da8 = DAT_10012dac;
  return;
}


