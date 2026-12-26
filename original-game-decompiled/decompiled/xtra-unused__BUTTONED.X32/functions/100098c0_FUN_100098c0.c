
/* ==== FUN_100098c0 @ 100098c0 ==== 
 * signature: HGLOBAL __cdecl FUN_100098c0(HBITMAP param_1, int param_2, ushort param_3, HPALETTE param_4)
 * body: 100098c0-10009b40
 */

HGLOBAL __cdecl FUN_100098c0(HBITMAP param_1,int param_2,ushort param_3,HPALETTE param_4)

{
  ushort uVar1;
  HDC hdc;
  HPALETTE hPal;
  HGLOBAL hMem;
  LPBITMAPINFO ptVar2;
  HGLOBAL hMem_00;
  int iVar3;
  DWORD *pDVar4;
  LPBITMAPINFO ptVar5;
  UINT usage;
  DWORD local_40 [2];
  UINT local_38;
  undefined2 local_34;
  ushort local_32;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  int local_14;
  UINT local_10;
  short local_8;
  short local_6;
  
  if (param_1 == (HBITMAP)0x0) {
    return (HGLOBAL)0x0;
  }
  if (param_4 == (HPALETTE)0x0) {
    param_4 = GetStockObject(0xf);
  }
  GetObjectA(param_1,0x18,local_18);
  if (param_3 == 0) {
    param_3 = local_6 * local_8;
  }
  local_40[1] = local_14;
  local_38 = local_10;
  local_40[0] = 0x28;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_30 = param_2;
  local_20 = 0;
  local_1c = 0;
  local_34 = 1;
  local_32 = param_3;
  uVar1 = FUN_100098a0((int *)local_40);
  hdc = GetDC((HWND)0x0);
  hPal = SelectPalette(hdc,param_4,0);
  RealizePalette(hdc);
  hMem = GlobalAlloc(0x42,uVar1 + 0x28);
  if (hMem == (HGLOBAL)0x0) {
    SelectPalette(hdc,hPal,0);
    ReleaseDC((HWND)0x0,hdc);
    return (HGLOBAL)0x0;
  }
  ptVar2 = GlobalLock(hMem);
  pDVar4 = local_40;
  ptVar5 = ptVar2;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    (ptVar5->bmiHeader).biSize = *pDVar4;
    pDVar4 = pDVar4 + 1;
    ptVar5 = (LPBITMAPINFO)&(ptVar5->bmiHeader).biWidth;
  }
  GetDIBits(hdc,param_1,0,local_38,(LPVOID)0x0,ptVar2,0);
  pDVar4 = local_40;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pDVar4 = (ptVar2->bmiHeader).biSize;
    ptVar2 = (LPBITMAPINFO)&(ptVar2->bmiHeader).biWidth;
    pDVar4 = pDVar4 + 1;
  }
  GlobalUnlock(hMem);
  if (local_2c == 0) {
    local_2c = (((uint)param_3 * local_14 + 0x1f & 0xffffffe7) >> 3) * local_10;
    if (param_2 != 0) {
      local_2c = local_2c * 3 >> 1;
    }
  }
  uVar1 = FUN_100098a0((int *)local_40);
  hMem_00 = GlobalReAlloc(hMem,uVar1 + local_2c + local_40[0],0);
  if (hMem_00 != (HGLOBAL)0x0) {
    ptVar2 = GlobalLock(hMem_00);
    usage = 0;
    ptVar5 = ptVar2;
    uVar1 = FUN_100098a0((int *)ptVar2);
    iVar3 = GetDIBits(hdc,param_1,0,local_38,
                      (LPVOID)((int)&(((tagBITMAPINFO *)(ptVar2->bmiColors + -10))->bmiHeader).
                                     biSize + (uint)uVar1 + (uint)(ushort)(ptVar2->bmiHeader).biSize
                              ),ptVar5,usage);
    if (iVar3 == 0) {
      GlobalUnlock(hMem_00);
      SelectPalette(hdc,hPal,0);
      ReleaseDC((HWND)0x0,hdc);
      return (HGLOBAL)0x0;
    }
    pDVar4 = local_40;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pDVar4 = (ptVar2->bmiHeader).biSize;
      ptVar2 = (LPBITMAPINFO)&(ptVar2->bmiHeader).biWidth;
      pDVar4 = pDVar4 + 1;
    }
    GlobalUnlock(hMem_00);
    SelectPalette(hdc,hPal,0);
    ReleaseDC((HWND)0x0,hdc);
    return hMem_00;
  }
  GlobalFree(hMem);
  SelectPalette(hdc,hPal,0);
  ReleaseDC((HWND)0x0,hdc);
  return (HGLOBAL)0x0;
}


