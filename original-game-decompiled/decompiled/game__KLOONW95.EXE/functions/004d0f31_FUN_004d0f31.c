
/* ==== FUN_004d0f31 @ 004d0f31 ==== 
 * signature: undefined __stdcall FUN_004d0f31(void)
 * body: 004d0f31-004d0f9e
 */

void FUN_004d0f31(void)

{
  if (DAT_0052ab68 != 0) {
    FUN_004d0a56(&DAT_0052ab68);
  }
  if (DAT_0052ab6c != (HGLOBAL)0x0) {
    if (DAT_0052ab70 != 0) {
      GlobalUnlock(DAT_0052ab6c);
      DAT_0052ab70 = 0;
    }
    FUN_004a865f(DAT_0052ab6c);
    DAT_0052ab6c = (HGLOBAL)0x0;
  }
  if (DAT_0052ab78 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052ab78);
    FUN_004a865f(DAT_0052ab78);
    DAT_0052ab78 = (HGLOBAL)0x0;
  }
  return;
}


