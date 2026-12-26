
/* ==== FUN_004de2a2 @ 004de2a2 ==== 
 * signature: int __stdcall FUN_004de2a2(void)
 * body: 004de2a2-004de2e2
 */

int FUN_004de2a2(void)

{
  DAT_0052ae08 = (DAT_0052ae08 / -0x1f31d) * 0xb14 + (DAT_0052ae08 % 0x1f31d) * 0x41a7;
  if (DAT_0052ae08 < 1) {
    DAT_0052ae08 = DAT_0052ae08 + 0x7fffffff;
  }
  return DAT_0052ae08 >> 0xe;
}


