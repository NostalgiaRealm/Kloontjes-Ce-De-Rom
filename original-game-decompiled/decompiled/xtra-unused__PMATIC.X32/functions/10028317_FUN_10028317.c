
/* ==== FUN_10028317 @ 10028317 ==== 
 * signature: undefined4 * __stdcall FUN_10028317(void)
 * body: 10028317-10028499
 */

undefined4 * FUN_10028317(void)

{
  HDC hdc;
  DWORD DVar1;
  HMODULE hModule;
  tagSIZE local_8;
  
  hdc = GetDC((HWND)0x0);
  DAT_1002bf08 = GetSystemMetrics(2);
  DAT_1002bf0c = GetSystemMetrics(3);
  DAT_1002bf10 = GetSystemMetrics(0xb);
  DAT_1002bf14 = GetSystemMetrics(0xc);
  DAT_1002bf20 = GetDeviceCaps(hdc,0x58);
  DAT_1002bf24 = GetDeviceCaps(hdc,0x5a);
  GetTextExtentPointA(hdc,&DAT_10034d00,1,&local_8);
  DAT_1002bf28 = local_8.cy;
  ReleaseDC((HWND)0x0,hdc);
  DAT_1002bf2c = CreateSolidBrush(0xc0c0c0);
  DAT_1002bf30 = CreateSolidBrush(0x808080);
  DAT_1002bf38 = 0;
  DAT_1002bf3c = 0;
  DAT_1002bf34 = 0;
  DAT_1002bf40 = 0;
  DAT_1002bf48 = 0;
  DAT_1002bf44 = 0;
  DAT_1002bf4c = 0;
  FUN_100200e0(0x1002bf08);
  DAT_1002bf64 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f02);
  DAT_1002bf68 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  DAT_1002bf6c = 0;
  DVar1 = GetVersion();
  DAT_1002bf80 = -((int)DVar1 >> 0x1f);
  DAT_1002bf7c = (DVar1 & 0xff) * 0x100 + ((DVar1 & 0xffff) >> 8);
  DAT_1002bf84 = (uint)(3 < (byte)(DVar1 & 0xffff));
  DAT_1002bf88 = 1 - DAT_1002bf84;
  if ((DAT_1002bf80 == 0) || (DAT_1002bf90 = 1, DAT_1002bf84 != 0)) {
    DAT_1002bf90 = 0;
  }
  DAT_1002bf18 = 2 - (uint)(DAT_1002bf84 == 0);
  DAT_1002bf70 = 0;
  DAT_1002bf74 = 0;
  DAT_1002bf78 = 0;
  DAT_1002bf6c = 0;
  DAT_1002bf1c = DAT_1002bf18;
  DAT_1002bf8c = DAT_1002bf84;
  if (DAT_1002bf84 != 0) {
    hModule = GetModuleHandleA(s_USER32_DLL_10034cf4);
    DAT_1002bf94 = GetProcAddress(hModule,s_SetScrollInfo_10034ce4);
    DAT_1002bf98 = GetProcAddress(hModule,s_GetScrollInfo_10034cd4);
  }
  return &DAT_1002bf08;
}


