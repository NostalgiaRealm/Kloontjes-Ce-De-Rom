
/* ==== FUN_10001d3c @ 10001d3c ==== 
 * signature: undefined4 __stdcall FUN_10001d3c(HWND param_1)
 * body: 10001d3c-10001d9b
 */

undefined4 FUN_10001d3c(HWND param_1)

{
  HDC hdc;
  
  hdc = GetDC(param_1);
  EnumFontFamiliesA(hdc,(LPCSTR)0x0,FUN_10001d9c,(LPARAM)param_1);
  ReleaseDC(param_1,hdc);
  SendMessageA(param_1,0x14e,0,0);
  return 1;
}


