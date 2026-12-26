
/* ==== FUN_004fe36c @ 004fe36c ==== 
 * signature: undefined __stdcall FUN_004fe36c(void)
 * body: 004fe36c-004fe613
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fe36c(void)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD DVar4;
  char *lpBitmapName;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  
  hdc = GetDC(DAT_005371b4);
  iVar1 = GetDeviceCaps(hdc,8);
  iVar2 = GetDeviceCaps(hdc,10);
  *DAT_005373e4 = 0;
  DAT_005360b0 = 0;
  uVar3 = FUN_004da193(0,0,(short)iVar1,(short)iVar2);
  *DAT_0053722c = uVar3;
  DAT_0052b1d0 = FUN_004d7612();
  DAT_0052b1d4 = FUN_004d7612();
  DVar4 = GetSysColor(0);
  DAT_0052b1dc = FUN_004c5d61(DVar4);
  DVar4 = GetSysColor(0xf);
  DAT_0052b1e0 = FUN_004c5d61(DVar4);
  DVar4 = GetSysColor(0x10);
  DAT_0052b1e4 = FUN_004c5d61(DVar4);
  DAT_0052b200 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7ff9);
  iVar1 = GetDeviceCaps(hdc,0xc);
  if (iVar1 == 1) {
    iVar1 = GetDeviceCaps(hdc,0xe);
    if (iVar1 == 1) {
      DAT_0052b1e8 = LoadBitmapA(DAT_005373dc,s_CloseButtonUpMono_0052b344);
      DAT_0052b1ec = LoadBitmapA(DAT_005373dc,s_CloseButtonDnMono_0052b330);
      DAT_0052b1f0 = LoadBitmapA(DAT_005373dc,s_ZoomButtonUpMono_0052b31c);
      DAT_0052b1f4 = LoadBitmapA(DAT_005373dc,s_ZoomButtonDnMono_0052b308);
      DAT_0052b1f8 = LoadBitmapA(DAT_005373dc,s_RestoreButtonUpMono_0052b2f4);
      lpBitmapName = s_RestoreButtonDnMono_0052b2e0;
      goto LAB_004fe4e2;
    }
  }
  DAT_0052b1e8 = LoadBitmapA(DAT_005373dc,s_CloseButtonUp_0052b2d0);
  DAT_0052b1ec = LoadBitmapA(DAT_005373dc,s_CloseButtonDn_0052b2c0);
  DAT_0052b1f0 = LoadBitmapA(DAT_005373dc,s_ZoomButtonUp_0052b2b0);
  DAT_0052b1f4 = LoadBitmapA(DAT_005373dc,s_ZoomButtonDn_0052b2a0);
  DAT_0052b1f8 = LoadBitmapA(DAT_005373dc,s_RestoreButtonUp_0052b290);
  lpBitmapName = s_RestoreButtonDn_0052b280;
LAB_004fe4e2:
  DAT_0052b1fc = LoadBitmapA(DAT_005373dc,lpBitmapName);
  DAT_0052b204 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7ff8);
  iVar1 = GetObjectA(DAT_0052b204,0x18,local_18);
  if (0 < iVar1) {
    DAT_0052b208 = local_14;
    DAT_0052b20c = local_10;
  }
  DAT_0052b210 = GetSystemMetrics(0x33);
  if (DAT_0052b210 < 1) {
    DAT_0052b210 = DAT_00527174 + 2;
  }
  if (((byte)DAT_00537420 < 4) && (((byte)DAT_00537420 != 3 || (DAT_00537420._1_1_ < 0x95)))) {
    _DAT_0052b218 = 1;
    _DAT_0052b214 = 1;
  }
  else {
    _DAT_0052b214 = GetSystemMetrics(7);
    _DAT_0052b218 = GetSystemMetrics(8);
  }
  DAT_0052b21c = GetSystemMetrics(0x34);
  DAT_0052b220 = GetSystemMetrics(0x35);
  if (DAT_0052b21c < 1) {
    DAT_0052b21c = DAT_0052b210;
    DAT_0052b220 = DAT_0052b210;
  }
  if (((byte)DAT_00537420 < 4) && (((byte)DAT_00537420 != 3 || (DAT_00537420._1_1_ < 0x95)))) {
    DAT_0052b224 = 0;
    _DAT_0052b228 = 0;
  }
  else {
    DAT_0052b224 = _DAT_0052b214 + -1;
    _DAT_0052b228 = _DAT_0052b218 + -1;
    iVar1 = (_DAT_0052b228 * 2 - DAT_0052b210) + DAT_0052b220;
    if (0 < iVar1) {
      DAT_0052b220 = DAT_0052b220 - iVar1;
      DAT_0052b21c = DAT_0052b21c - iVar1;
    }
  }
  ReleaseDC(DAT_005371b4,hdc);
  return;
}


