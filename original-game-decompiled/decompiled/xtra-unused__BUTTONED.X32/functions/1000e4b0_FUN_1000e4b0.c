
/* ==== FUN_1000e4b0 @ 1000e4b0 ==== 
 * signature: undefined __stdcall FUN_1000e4b0(void)
 * body: 1000e4b0-1000e4e5
 */

void FUN_1000e4b0(void)

{
  DAT_10029bac = (undefined4 *)FUN_1000e990(0x80);
  if (DAT_10029bac == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_10029bac = 0;
  DAT_10029ba8 = DAT_10029bac;
  return;
}


