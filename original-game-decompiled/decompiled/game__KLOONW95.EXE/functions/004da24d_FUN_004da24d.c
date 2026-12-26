
/* ==== FUN_004da24d @ 004da24d ==== 
 * signature: undefined __stdcall FUN_004da24d(void)
 * body: 004da24d-004da336
 */

void FUN_004da24d(void)

{
  HPEN pHVar1;
  int cWidth;
  
  if ((*(ushort *)(DAT_0052adb4 + 0x48) & 1) == 0) {
    if ((*(ushort *)(DAT_0052adb4 + 0x48) & 0x8000) != 0) {
      FUN_004c54d1(DAT_0052adb8,*(HGDIOBJ *)(DAT_0052adb4 + 0x4a));
    }
  }
  else {
    if (*(int *)(DAT_0052adb4 + 0x122) != *(int *)(DAT_0052adb4 + 0x11e)) {
      *(int *)(DAT_0052adb4 + 0x122) = *(int *)(DAT_0052adb4 + 0x11e);
      SetBkColor(DAT_0052adb8,*(COLORREF *)(DAT_0052adb4 + 0x122));
    }
    cWidth = 1;
    if (*(char *)(DAT_0052adb4 + 0x12f) == '\0') {
      cWidth = (int)*(short *)(DAT_0052adb4 + 0x3a) + (int)*(short *)(DAT_0052adb4 + 0x3c) >> 1;
    }
    pHVar1 = CreatePen((int)*(short *)(DAT_0052adb4 + 0x12a),cWidth,
                       *(COLORREF *)(DAT_0052adb4 + 0x116));
    if (pHVar1 != (HPEN)0x0) {
      FUN_004c54d1(DAT_0052adb8,pHVar1);
      if (*(HGDIOBJ *)(DAT_0052adb4 + 0x4a) != (HGDIOBJ)0x0) {
        DeleteObject(*(HGDIOBJ *)(DAT_0052adb4 + 0x4a));
      }
      *(HPEN *)(DAT_0052adb4 + 0x4a) = pHVar1;
    }
    *(undefined2 *)(DAT_0052adb4 + 300) = *(undefined2 *)(DAT_0052adb4 + 0x12a);
  }
  *(undefined2 *)(DAT_0052adb4 + 0x48) = 0;
  return;
}


