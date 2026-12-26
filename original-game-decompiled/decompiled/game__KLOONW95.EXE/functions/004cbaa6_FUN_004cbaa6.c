
/* ==== FUN_004cbaa6 @ 004cbaa6 ==== 
 * signature: undefined __stdcall FUN_004cbaa6(void)
 * body: 004cbaa6-004cbad6
 */

void FUN_004cbaa6(void)

{
  if (DAT_0052a7e4 != (HGLOBAL)0x0) {
    if (DAT_0052a7e8 != 0) {
      GlobalUnlock(DAT_0052a7e4);
    }
    FUN_004a865f(DAT_0052a7e4);
  }
  DAT_0052a7e8 = 0;
  DAT_0052a7e4 = (HGLOBAL)0x0;
  return;
}


