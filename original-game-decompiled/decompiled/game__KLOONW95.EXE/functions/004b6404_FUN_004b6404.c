
/* ==== FUN_004b6404 @ 004b6404 ==== 
 * signature: HBITMAP __stdcall FUN_004b6404(int * param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 004b6404-004b6561
 */

HBITMAP FUN_004b6404(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  HDC hdc;
  HBITMAP ho;
  HGDIOBJ pvVar2;
  int cx;
  int cy;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(*param_1 + 0x38) = param_2;
  *(undefined4 *)(*param_1 + 0x34) = *(undefined4 *)(DAT_0052adb4 + 10);
  local_c = *(undefined4 *)(*param_1 + 6);
  local_8 = *(undefined4 *)(*param_1 + 10);
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    FUN_004da9ef((short *)&local_c);
  }
  *param_4 = local_c;
  param_4[1] = local_8;
  if ((DAT_0052adb8 == DAT_0052a358) || (DAT_0052adb8 == DAT_0052a35c)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (param_3 == 0) {
    hdc = *(HDC *)(DAT_0052adb4 + 10);
  }
  else {
    hdc = DAT_0052a358;
    if (!bVar1) {
      hdc = GetDC(DAT_00527194);
    }
  }
  if (DAT_0052a178 == 0) {
    cy = (int)(short)local_8 - (int)(short)local_c;
    cx = (int)local_8._2_2_ - (int)local_c._2_2_;
  }
  else {
    cy = 0x10;
    cx = 0x10;
  }
  ho = CreateCompatibleBitmap(hdc,cx,cy);
  if (ho != (HBITMAP)0x0) {
    *(undefined4 *)(DAT_0052adb4 + 10) = param_2;
    DAT_0052adb8 = *(HDC *)(DAT_0052adb4 + 10);
    *(HBITMAP *)(*param_1 + 0x3c) = ho;
    pvVar2 = FUN_004c54d1(DAT_0052adb8,ho);
    *(HGDIOBJ *)(*param_1 + 0x40) = pvVar2;
    *(byte *)(*param_1 + 0x32) = *(byte *)(*param_1 + 0x32) | 0x40;
    if (*(int *)(*param_1 + 0x40) == 0) {
      DeleteObject(ho);
      ho = (HBITMAP)0x0;
    }
    else {
      if (param_3 != 0) goto LAB_004b6544;
      FUN_004b62f0(*(HDC *)(*param_1 + 0x34),DAT_0052adb8,0);
    }
  }
  if (param_3 == 0) {
    return ho;
  }
LAB_004b6544:
  if (!bVar1) {
    ReleaseDC(DAT_00527194,hdc);
  }
  return ho;
}


