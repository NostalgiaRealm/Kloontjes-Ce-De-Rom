
/* ==== FUN_1001e58c @ 1001e58c ==== 
 * signature: undefined4 * __stdcall FUN_1001e58c(void)
 * body: 1001e58c-1001e70e
 */

undefined4 * FUN_1001e58c(void)

{
  HDC hdc;
  DWORD DVar1;
  HMODULE hModule;
  tagSIZE local_8;
  
  hdc = GetDC((HWND)0x0);
  DAT_10022f08 = GetSystemMetrics(2);
  DAT_10022f0c = GetSystemMetrics(3);
  DAT_10022f10 = GetSystemMetrics(0xb);
  DAT_10022f14 = GetSystemMetrics(0xc);
  DAT_10022f20 = GetDeviceCaps(hdc,0x58);
  DAT_10022f24 = GetDeviceCaps(hdc,0x5a);
  GetTextExtentPointA(hdc,&DAT_1002a990,1,&local_8);
  DAT_10022f28 = local_8.cy;
  ReleaseDC((HWND)0x0,hdc);
  DAT_10022f2c = CreateSolidBrush(0xc0c0c0);
  DAT_10022f30 = CreateSolidBrush(0x808080);
  DAT_10022f38 = 0;
  DAT_10022f3c = 0;
  DAT_10022f34 = 0;
  DAT_10022f40 = 0;
  DAT_10022f48 = 0;
  DAT_10022f44 = 0;
  DAT_10022f4c = 0;
  FUN_10016bcc(0x10022f08);
  DAT_10022f64 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f02);
  DAT_10022f68 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  DAT_10022f6c = 0;
  DVar1 = GetVersion();
  DAT_10022f80 = -((int)DVar1 >> 0x1f);
  DAT_10022f7c = (DVar1 & 0xff) * 0x100 + ((DVar1 & 0xffff) >> 8);
  DAT_10022f84 = (uint)(3 < (byte)(DVar1 & 0xffff));
  DAT_10022f88 = 1 - DAT_10022f84;
  if ((DAT_10022f80 == 0) || (DAT_10022f90 = 1, DAT_10022f84 != 0)) {
    DAT_10022f90 = 0;
  }
  DAT_10022f18 = 2 - (uint)(DAT_10022f84 == 0);
  DAT_10022f70 = 0;
  DAT_10022f74 = 0;
  DAT_10022f78 = 0;
  DAT_10022f6c = 0;
  DAT_10022f1c = DAT_10022f18;
  DAT_10022f8c = DAT_10022f84;
  if (DAT_10022f84 != 0) {
    hModule = GetModuleHandleA(s_USER32_DLL_1002a984);
    DAT_10022f94 = GetProcAddress(hModule,s_SetScrollInfo_1002a974);
    DAT_10022f98 = GetProcAddress(hModule,s_GetScrollInfo_1002a964);
  }
  return &DAT_10022f08;
}


