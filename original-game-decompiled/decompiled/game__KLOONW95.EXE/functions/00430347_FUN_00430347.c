
/* ==== FUN_00430347 @ 00430347 ==== 
 * signature: undefined4 __stdcall FUN_00430347(HGDIOBJ param_1)
 * body: 00430347-00430395
 */

undefined4 FUN_00430347(HGDIOBJ param_1)

{
  HDC hdc;
  HGDIOBJ h;
  tagTEXTMETRICA local_3c;
  
  hdc = GetDC((HWND)0x0);
  h = SelectObject(hdc,param_1);
  GetTextMetricsA(hdc,&local_3c);
  SelectObject(hdc,h);
  ReleaseDC((HWND)0x0,hdc);
  return CONCAT22((undefined2)local_3c.tmHeight,(undefined2)local_3c.tmAveCharWidth);
}


