
/* ==== FUN_004d8c4a @ 004d8c4a ==== 
 * signature: undefined __stdcall FUN_004d8c4a(int param_1)
 * body: 004d8c4a-004d8d37
 */

void FUN_004d8c4a(int param_1)

{
  short sVar1;
  short *psVar2;
  
  if (param_1 != 0) {
    sVar1 = 1;
    if (DAT_0052a730 == 0) {
      sVar1 = *(short *)(DAT_0052adb4 + 0x44);
    }
    psVar2 = (short *)(DAT_0052adb4 + 0x46);
    if (*psVar2 != sVar1) {
      if (DAT_0052a730 == 0) {
        *psVar2 = *(short *)(DAT_0052adb4 + 0x44);
      }
      else {
        *psVar2 = 1;
      }
      SetBkMode(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x46));
    }
    sVar1 = 0xd;
    if (DAT_0052a730 == 0) {
      sVar1 = *(short *)(DAT_0052adb4 + 0x3e);
    }
    psVar2 = (short *)(DAT_0052adb4 + 0x40);
    if (*psVar2 != sVar1) {
      if (DAT_0052a730 == 0) {
        *psVar2 = *(short *)(DAT_0052adb4 + 0x3e);
      }
      else {
        *psVar2 = 0xd;
      }
      SetROP2(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x40));
    }
    if (*(int *)(DAT_0052adb4 + 0x11a) != *(int *)(DAT_0052adb4 + 0x116)) {
      *(int *)(DAT_0052adb4 + 0x11a) = *(int *)(DAT_0052adb4 + 0x116);
      SetTextColor(DAT_0052adb8,*(COLORREF *)(DAT_0052adb4 + 0x11a));
    }
  }
  FUN_004d85f2();
  return;
}


