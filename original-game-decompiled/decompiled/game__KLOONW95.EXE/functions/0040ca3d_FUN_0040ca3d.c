
/* ==== FUN_0040ca3d @ 0040ca3d ==== 
 * signature: undefined __stdcall FUN_0040ca3d(void)
 * body: 0040ca3d-0040ca7b
 */

void FUN_0040ca3d(void)

{
  FUN_0046a30d();
  if (DAT_0052cf38 != (HWND)0x0) {
    ChangeClipboardChain(DAT_005371b4,DAT_0052cf38);
    DAT_0052cf38 = (HWND)0x0;
  }
  FUN_0045eb95();
  FUN_0043c059();
  FUN_0046a8ff();
  FUN_0040bc7d();
  FUN_0040c890();
  return;
}


