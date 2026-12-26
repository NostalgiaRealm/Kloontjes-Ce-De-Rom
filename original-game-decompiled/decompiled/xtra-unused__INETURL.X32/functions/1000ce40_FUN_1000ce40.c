
/* ==== FUN_1000ce40 @ 1000ce40 ==== 
 * signature: undefined __stdcall FUN_1000ce40(void)
 * body: 1000ce40-1000ce75
 */

void FUN_1000ce40(void)

{
  DAT_100130a8 = (undefined4 *)FUN_100065e0(0x80);
  if (DAT_100130a8 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_100130a8 = 0;
  DAT_100130a4 = DAT_100130a8;
  return;
}


