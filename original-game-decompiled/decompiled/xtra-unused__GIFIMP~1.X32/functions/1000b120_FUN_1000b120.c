
/* ==== FUN_1000b120 @ 1000b120 ==== 
 * signature: undefined __stdcall FUN_1000b120(void)
 * body: 1000b120-1000b155
 */

void FUN_1000b120(void)

{
  DAT_10011478 = (undefined4 *)FUN_10005490(0x80);
  if (DAT_10011478 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_10011478 = 0;
  DAT_10011474 = DAT_10011478;
  return;
}


