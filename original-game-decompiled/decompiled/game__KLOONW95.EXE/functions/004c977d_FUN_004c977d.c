
/* ==== FUN_004c977d @ 004c977d ==== 
 * signature: undefined __stdcall FUN_004c977d(HBITMAP param_1, int param_2, LPBITMAPINFO param_3)
 * body: 004c977d-004c9845
 */

void FUN_004c977d(HBITMAP param_1,int param_2,LPBITMAPINFO param_3)

{
  ushort uVar1;
  bool bVar2;
  
  if (param_3 == (LPBITMAPINFO)0x0) {
    return;
  }
  (param_3->bmiHeader).biSize = 0x28;
  (param_3->bmiHeader).biCompression = 0;
  (param_3->bmiHeader).biSizeImage = 0;
  (param_3->bmiHeader).biXPelsPerMeter = 0xaf0;
  (param_3->bmiHeader).biYPelsPerMeter = 0xaf0;
  (param_3->bmiHeader).biClrImportant = 0;
  (param_3->bmiHeader).biPlanes = 1;
  if (param_2 == 0) {
    return;
  }
  (param_3->bmiHeader).biWidth = *(LONG *)(param_2 + 4);
  (param_3->bmiHeader).biHeight = *(LONG *)(param_2 + 8);
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (((uVar1 == 1) && (uVar1 = *(ushort *)(param_2 + 0x12), uVar1 == 1)) || (uVar1 == 4)) {
    bVar2 = uVar1 < 8;
  }
  else {
    bVar2 = false;
    if (uVar1 < 8) {
      uVar1 = 8;
      goto LAB_004c97f3;
    }
  }
  if (!bVar2 && uVar1 != 8) {
    uVar1 = 0x18;
  }
LAB_004c97f3:
  (param_3->bmiHeader).biBitCount = uVar1;
  if (uVar1 == 1) {
    (param_3->bmiHeader).biClrUsed = 2;
  }
  else if (uVar1 == 4) {
    (param_3->bmiHeader).biClrUsed = 0x10;
  }
  else if (7 < uVar1) {
    (param_3->bmiHeader).biClrUsed = 0x100;
  }
  if (DAT_00536724 != 0) {
    GetDIBits(DAT_0052adb8,param_1,0,*(UINT *)(param_2 + 8),(LPVOID)0x0,param_3,0);
  }
  return;
}


