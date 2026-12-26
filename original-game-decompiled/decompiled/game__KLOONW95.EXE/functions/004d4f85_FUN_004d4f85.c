
/* ==== FUN_004d4f85 @ 004d4f85 ==== 
 * signature: undefined __stdcall FUN_004d4f85(void)
 * body: 004d4f85-004d4fd2
 */

void FUN_004d4f85(void)

{
  if ((DAT_0052ad24 != 0) && (DAT_0052ad24 + 4 <= (uint)DAT_00535550)) {
    FID_conflict__memcpy(DAT_00535558,&stack0x00000004,4);
    FUN_0041002a(DAT_00535558);
    DAT_0052ad24 = DAT_0052ad24 + 4;
    DAT_00535558 = DAT_00535558 + 4;
  }
  return;
}


