
/* ==== FUN_004d8b89 @ 004d8b89 ==== 
 * signature: undefined __stdcall FUN_004d8b89(int param_1)
 * body: 004d8b89-004d8bda
 */

void FUN_004d8b89(int param_1)

{
  POINT pt;
  tagRECT local_1c;
  
  GetClipBox(DAT_0052adb8,&local_1c);
  if (param_1 != 0) {
    local_1c.bottom = local_1c.bottom << (DAT_005369e4 & 0x1f);
  }
  local_1c.left = -0x8000;
  local_1c.right = 0x7fff;
  pt.y = (int)*(short *)(DAT_0052adb4 + 0x36);
  pt.x = (int)*(short *)(DAT_0052adb4 + 0x38);
  PtInRect(&local_1c,pt);
  return;
}


