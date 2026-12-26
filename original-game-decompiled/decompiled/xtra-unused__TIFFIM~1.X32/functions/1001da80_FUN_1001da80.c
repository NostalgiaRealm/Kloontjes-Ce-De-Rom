
/* ==== FUN_1001da80 @ 1001da80 ==== 
 * signature: undefined __stdcall FUN_1001da80(void)
 * body: 1001da80-1001dab5
 */

void FUN_1001da80(void)

{
  DAT_10033d7c = (undefined4 *)FUN_1001a720(0x80);
  if (DAT_10033d7c == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_10033d7c = 0;
  DAT_10033d78 = DAT_10033d7c;
  return;
}


