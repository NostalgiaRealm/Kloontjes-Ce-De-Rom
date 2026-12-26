
/* ==== FUN_004c0a87 @ 004c0a87 ==== 
 * signature: undefined __stdcall FUN_004c0a87(void)
 * body: 004c0a87-004c0aab
 */

void FUN_004c0a87(void)

{
  HWND pHVar1;
  
  if (DAT_005369d0 != (HWND)0x0) {
    BringWindowToTop(DAT_005369d0);
    pHVar1 = GetDlgItem(DAT_005369d0,2);
    FUN_004628db(pHVar1);
  }
  return;
}


