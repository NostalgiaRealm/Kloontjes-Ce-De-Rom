
/* ==== FUN_1000f570 @ 1000f570 ==== 
 * signature: undefined __stdcall FUN_1000f570(void)
 * body: 1000f570-1000f5a5
 */

void FUN_1000f570(void)

{
  DAT_1001bbcc = (undefined4 *)FUN_1000f140(0x80);
  if (DAT_1001bbcc == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1001bbcc = 0;
  DAT_1001bbc8 = DAT_1001bbcc;
  return;
}


