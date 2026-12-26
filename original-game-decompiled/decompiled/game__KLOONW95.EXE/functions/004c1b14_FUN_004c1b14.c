
/* ==== FUN_004c1b14 @ 004c1b14 ==== 
 * signature: undefined __stdcall FUN_004c1b14(void)
 * body: 004c1b14-004c1b49
 */

void FUN_004c1b14(void)

{
  EnableWindow(DAT_005371b4,1);
  if (DAT_005369d0 != (HWND)0x0) {
    ShowWindow(DAT_005369d0,0);
    DestroyWindow(DAT_005369d0);
    DAT_005369d0 = (HWND)0x0;
  }
  return;
}


