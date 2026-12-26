
/* ==== FUN_004d5e88 @ 004d5e88 ==== 
 * signature: undefined __stdcall FUN_004d5e88(void)
 * body: 004d5e88-004d5eda
 */

void FUN_004d5e88(void)

{
  *(undefined4 *)(DAT_0052adb4 + 0x11a) = *(undefined4 *)(DAT_0052adb4 + 0x11e);
  SetTextColor(DAT_0052adb8,*(COLORREF *)(DAT_0052adb4 + 0x11a));
  *(undefined4 *)(DAT_0052adb4 + 0x122) = *(undefined4 *)(DAT_0052adb4 + 0x116);
  SetBkColor(DAT_0052adb8,*(COLORREF *)(DAT_0052adb4 + 0x122));
  return;
}


