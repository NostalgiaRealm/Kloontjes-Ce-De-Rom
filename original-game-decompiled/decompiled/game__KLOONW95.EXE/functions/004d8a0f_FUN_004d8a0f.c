
/* ==== FUN_004d8a0f @ 004d8a0f ==== 
 * signature: undefined __stdcall FUN_004d8a0f(int param_1)
 * body: 004d8a0f-004d8a99
 */

void FUN_004d8a0f(int param_1)

{
  HRGN hrgn;
  RECT local_14;
  
  if (DAT_005369dc != 0) {
    if (param_1 == 0) {
      local_14.left = DAT_005355d8;
      local_14.top = DAT_005355dc;
      local_14.right = DAT_005355e0;
      local_14.bottom = DAT_005355e4;
    }
    else {
      GetClipBox(DAT_0052adb8,(LPRECT)&DAT_005355d8);
      local_14.left = DAT_005355d8 << (DAT_005369e0 & 0x1f);
      local_14.top = DAT_005355dc << (DAT_005369e4 & 0x1f);
      local_14.right = DAT_005355e0 << (DAT_005369e0 & 0x1f);
      local_14.bottom = DAT_005355e4 << (DAT_005369e4 & 0x1f);
    }
    hrgn = CreateRectRgnIndirect(&local_14);
    if (hrgn != (HRGN)0x0) {
      SelectClipRgn(DAT_0052adb8,hrgn);
      DeleteObject(hrgn);
    }
  }
  return;
}


