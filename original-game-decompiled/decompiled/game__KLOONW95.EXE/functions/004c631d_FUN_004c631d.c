
/* ==== FUN_004c631d @ 004c631d ==== 
 * signature: undefined __stdcall FUN_004c631d(void)
 * body: 004c631d-004c63cc
 */

void FUN_004c631d(void)

{
  tagPOINT local_c;
  
  local_c.x = (LONG)*(short *)(DAT_005365d0 + 0x12);
  local_c.y = (LONG)*(short *)(DAT_005365d0 + 0x10);
  if (*(int *)(DAT_0052adb4 + 0x174) == 0) {
    ClientToScreen(*(HWND *)(DAT_0052adb4 + 6),&local_c);
  }
  else {
    local_c.x = local_c.x - *(short *)(DAT_0052adb4 + 0x178);
    local_c.y = local_c.y - *(short *)(DAT_0052adb4 + 0x17a);
  }
  local_c.x = -local_c.x & 7;
  local_c.y = -local_c.y & 7;
  if ((*(short *)(DAT_0052adb4 + 0x170) != local_c.x) ||
     (*(short *)(DAT_0052adb4 + 0x172) != local_c.y)) {
    *(short *)(DAT_0052adb4 + 0x170) = (short)local_c.x;
    *(short *)(DAT_0052adb4 + 0x172) = (short)local_c.y;
    FUN_004c550c();
  }
  return;
}


