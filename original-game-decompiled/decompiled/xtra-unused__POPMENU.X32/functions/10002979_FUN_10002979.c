
/* ==== FUN_10002979 @ 10002979 ==== 
 * signature: undefined __cdecl FUN_10002979(undefined4 param_1, HDC param_2, int * param_3, BITMAPINFO * param_4)
 * body: 10002979-10002bf1
 */

void __cdecl FUN_10002979(undefined4 param_1,HDC param_2,int *param_3,BITMAPINFO *param_4)

{
  HPALETTE hPal;
  HDC hdc;
  int iVar1;
  HGDIOBJ h;
  HPALETTE pHVar2;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  HPALETTE local_10;
  uint local_c;
  HBITMAP local_8;
  
  local_c = 0;
  if ((param_4->bmiHeader).biClrUsed == 0) {
    if ((param_4->bmiHeader).biBitCount != 8) {
      FUN_10006d80();
      return;
    }
    local_c = 0x100;
  }
  hPal = FUN_10002866((int *)param_4,local_c);
  if (hPal == (HPALETTE)0x0) {
    FUN_10006d80();
  }
  else {
    local_10 = SelectPalette(param_2,hPal,1);
    FUN_10006d90();
    RealizePalette(param_2);
    hdc = CreateCompatibleDC(param_2);
    if (((hdc != (HDC)0x0) &&
        (local_8 = CreateCompatibleBitmap
                             (param_2,(uint)(ushort)(param_4->bmiHeader).biWidth,
                              (uint)(ushort)(param_4->bmiHeader).biHeight), local_8 != (HBITMAP)0x0)
        ) && (iVar1 = SetDIBits(param_2,local_8,0,(uint)(ushort)(param_4->bmiHeader).biHeight,
                                (void *)((int)&(((BITMAPINFO *)(param_4->bmiColors + -10))->
                                               bmiHeader).biSize +
                                        (uint)(ushort)((short)(param_4->bmiHeader).biSize +
                                                      (short)local_c * 4)),param_4,0), iVar1 != 0))
    {
      FUN_10006d90();
      h = SelectObject(hdc,local_8);
      if (h != (HGDIOBJ)0x0) {
        GetObjectA(local_8,0x18,local_28);
        if ((param_3[2] == 0) && (param_3[3] == 0)) {
          param_3[2] = local_24;
          param_3[3] = local_20;
        }
        else {
          param_3[2] = param_3[2] - *param_3;
          param_3[3] = param_3[3] - param_3[1];
        }
        BitBlt(param_2,*param_3,param_3[1],param_3[2],param_3[3],hdc,0,0,0xcc0020);
        SelectObject(hdc,h);
        DeleteObject(local_8);
        DeleteDC(hdc);
        pHVar2 = SelectPalette(param_2,local_10,1);
        if (pHVar2 == (HPALETTE)0x0) {
          FUN_10006d90();
        }
        DeleteObject(hPal);
      }
    }
  }
  return;
}


