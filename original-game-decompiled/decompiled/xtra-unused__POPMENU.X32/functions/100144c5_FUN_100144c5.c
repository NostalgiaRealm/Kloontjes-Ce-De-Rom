
/* ==== FUN_100144c5 @ 100144c5 ==== 
 * signature: undefined4 __cdecl FUN_100144c5(HWND param_1, int param_2)
 * body: 100144c5-10014b42;10014b63-10014d41
 */

undefined4 __cdecl FUN_100144c5(HWND param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  UINT c;
  RECT *lprect;
  int *piVar3;
  BOOL BVar4;
  HDC hdcSrc;
  UINT options;
  int xSrc;
  int ySrc;
  char *lpString;
  INT *lpDx;
  DWORD rop;
  uint local_248;
  DWORD local_244;
  CHAR local_240 [120];
  uint local_1c8;
  HBITMAP local_1c4;
  HINSTANCE local_1c0;
  HDC local_1bc;
  HGDIOBJ local_1b8;
  undefined1 local_1b4 [4];
  int local_1b0;
  int local_1ac;
  int local_19c;
  DWORD local_198;
  HPEN local_194;
  HPEN local_190;
  HBRUSH local_18c;
  int local_188;
  HGDIOBJ local_184;
  uint local_180;
  char local_17c [252];
  HPALETTE local_80;
  uint local_7c;
  tagTEXTMETRICA local_78;
  HGDIOBJ local_40;
  uint local_3c;
  COLORREF local_38;
  char *local_34;
  uint local_30;
  int local_2c;
  UINT local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int *local_14;
  COLORREF local_10;
  ushort local_c;
  uint local_8;
  
  local_34 = s_Error_in__CWinPopupMgr__DoDrawIt_100401b0;
  local_2c = param_2;
  local_40 = (HGDIOBJ)0x0;
  local_80 = (HPALETTE)0x0;
  local_14 = (int *)GetWindowLongA(param_1,-0x15);
  local_c = (ushort)*(undefined4 *)(local_2c + 0x2c);
  iVar1 = FUN_10027c4f((void *)*local_14,local_c >> 8,local_c & 0xff,local_17c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(local_2c + 0x18) != local_14[4]) {
      local_14[4] = *(int *)(local_2c + 0x18);
    }
    iVar1 = CSplitterWnd::IsTracking((CSplitterWnd *)*local_14);
    if (iVar1 != 0) {
      CRichEditDoc::InvalidateObjectCache((CRichEditDoc *)*local_14);
    }
    local_8 = (uint)(local_17c[0] == '-');
    FUN_1002738a((void *)*local_14,&local_7c);
    FUN_100273b0((void *)*local_14,&local_20);
    local_18 = FUN_1002675f(&local_7c);
    local_30 = FUN_1002675f(&local_20);
    local_18 = FUN_1001fb63(DAT_10040138,local_18,(undefined2 *)0x0);
    local_30 = FUN_1001fb63(DAT_10040138,local_30,(undefined2 *)0x0);
    if ((local_7c != 0) || (local_20 != 0xffffff)) {
      local_80 = FUN_10014e84(param_1,1,1,0);
    }
    if ((((*(byte *)(local_2c + 0x10) & 1) == 0) || ((*(byte *)(local_2c + 0x10) & 4) != 0)) ||
       (local_8 != 0)) {
      local_24 = local_18;
      local_3c = local_30;
      if ((*(byte *)(local_2c + 0x10) & 4) != 0) {
        local_248 = FUN_100267d3(&local_24);
        FUN_1001f942(&local_248);
        local_24 = FUN_100267b7();
        local_24 = FUN_1001fb63(DAT_10040138,local_24,(undefined2 *)0x0);
      }
    }
    else {
      local_24 = local_30;
      local_3c = local_18;
    }
    local_38 = SetTextColor(*(HDC *)(local_2c + 0x18),local_24);
    local_10 = SetBkColor(*(HDC *)(local_2c + 0x18),local_3c);
    if (local_10 == 0xffffffff) {
      FUN_10006d90();
    }
    local_1c = SetBkMode(*(HDC *)(local_2c + 0x18),2);
    if (local_8 == 0) {
      FUN_10006d90();
      local_40 = SelectObject(*(HDC *)(local_2c + 0x18),(HGDIOBJ)local_14[3]);
      GetTextMetricsA(*(HDC *)(local_2c + 0x18),&local_78);
      lpDx = (INT *)0x0;
      c = FUN_10002ca0((int)local_17c);
      lpString = local_17c;
      lprect = (RECT *)(local_2c + 0x1c);
      options = 6;
      iVar1 = *(int *)(local_2c + 0x20);
      piVar3 = (int *)FUN_10014fe0((int)local_14);
      ExtTextOutA(*(HDC *)(local_2c + 0x18),*piVar3 + *(int *)(local_2c + 0x1c),iVar1,options,lprect
                  ,lpString,c,lpDx);
      FUN_10006d90();
      SelectObject(*(HDC *)(local_2c + 0x18),local_40);
    }
    else {
      local_194 = (HPEN)0x0;
      local_184 = (HGDIOBJ)0x0;
      local_190 = (HPEN)0x0;
      local_18c = (HBRUSH)0x0;
      local_18c = CreateSolidBrush(local_30);
      FillRect(*(HDC *)(local_2c + 0x18),(RECT *)(local_2c + 0x1c),local_18c);
      DeleteObject(local_18c);
      local_188 = (*(int *)(local_2c + 0x28) - *(int *)(local_2c + 0x20) >> 1) +
                  *(int *)(local_2c + 0x20);
      if ((local_3c >> 8 & 0xff) + (local_3c >> 0x10 & 0xff) + (local_3c & 0xff) < 0x180) {
        local_180 = FUN_1001fb63(DAT_10040138,0xc0c0c0,(undefined2 *)0x0);
      }
      else {
        local_180 = 0x2ffffff;
      }
      local_194 = CreatePen(0,0,local_24);
      FUN_10006d90();
      local_184 = SelectObject(*(HDC *)(local_2c + 0x18),local_194);
      MoveToEx(*(HDC *)(local_2c + 0x18),*(int *)(local_2c + 0x1c),local_188,(LPPOINT)0x0);
      LineTo(*(HDC *)(local_2c + 0x18),*(int *)(local_2c + 0x24),local_188);
      local_190 = CreatePen(0,0,local_180);
      FUN_10006d90();
      SelectObject(*(HDC *)(local_2c + 0x18),local_190);
      MoveToEx(*(HDC *)(local_2c + 0x18),*(int *)(local_2c + 0x1c),local_188 + 1,(LPPOINT)0x0);
      LineTo(*(HDC *)(local_2c + 0x18),*(int *)(local_2c + 0x24),local_188 + 1);
      FUN_10006d90();
      SelectObject(*(HDC *)(local_2c + 0x18),local_184);
      if (local_194 != (HPEN)0x0) {
        DeleteObject(local_194);
      }
      if (local_190 != (HPEN)0x0) {
        DeleteObject(local_190);
      }
    }
    SetBkMode(*(HDC *)(local_2c + 0x18),local_1c);
    SetTextColor(*(HDC *)(local_2c + 0x18),local_38);
    SetBkColor(*(HDC *)(local_2c + 0x18),local_10);
    local_28 = GetMenuState(*(HMENU *)(local_2c + 0x14),*(byte *)(local_2c + 0x2c) - 1,0x400);
    if ((local_28 & 8) != 0) {
      local_1bc = CreateCompatibleDC(*(HDC *)(local_2c + 0x18));
      if (local_1bc == (HDC)0x0) {
        return 0;
      }
      local_19c = FUN_1002749c(*local_14);
      switch(local_19c) {
      case 0:
        local_1c8 = 0;
        break;
      case 1:
        local_1c8 = 0x77;
        break;
      case 2:
        local_1c8 = 0x6f;
        break;
      case 3:
        local_1c8 = 0x71;
        break;
      case 4:
        local_1c8 = 0x76;
        break;
      case 5:
        local_1c8 = 0x73;
        break;
      case 6:
        local_1c8 = 0x74;
        break;
      case 7:
        local_1c8 = 0x70;
        break;
      default:
        local_1c8 = 0x75;
      }
      local_1c0 = (HINSTANCE)GetWindowLongA(param_1,-6);
      local_1c4 = LoadBitmapA(local_1c0,(LPCSTR)(local_1c8 & 0xffff));
      FUN_10006d90();
      GetObjectA(local_1c4,0x18,local_1b4);
      FUN_10006d90();
      local_1b8 = SelectObject(local_1bc,local_1c4);
      local_198 = 0x660046;
      ySrc = 0;
      xSrc = 0;
      hdcSrc = local_1bc;
      rop = local_198;
      piVar3 = (int *)FUN_10014fe0((int)local_14);
      iVar1 = (*piVar3 - local_78.tmDescent) + -2;
      piVar3 = (int *)FUN_10014fe0((int)local_14);
      BVar4 = StretchBlt(*(HDC *)(local_2c + 0x18),*(int *)(local_2c + 0x1c) + 4,
                         *(int *)(local_2c + 0x20) + 2,(*piVar3 - local_78.tmDescent) + -2,iVar1,
                         hdcSrc,xSrc,ySrc,local_1b0,local_1ac,rop);
      if (BVar4 == 0) {
        local_244 = GetLastError();
        wsprintfA(local_240,s_StretchBlt_Error___d__in__CWinPo_10040244,local_244);
        FUN_10006d90();
      }
      FUN_10006d90();
      SelectObject(local_1bc,local_1b8);
      DeleteObject(local_1c4);
      DeleteDC(local_1bc);
    }
    if ((*(byte *)(local_2c + 0x10) & 0x10) != 0) {
      DrawFocusRect(*(HDC *)(local_2c + 0x18),(RECT *)(local_2c + 0x1c));
    }
    uVar2 = 1;
  }
  return uVar2;
}


