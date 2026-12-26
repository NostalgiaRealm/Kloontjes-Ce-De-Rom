
/* ==== FUN_1002babb @ 1002babb ==== 
 * signature: LONG __fastcall FUN_1002babb(void * param_1)
 * body: 1002babb-1002bbfb
 */

LONG __fastcall FUN_1002babb(void *param_1)

{
  HFONT h;
  HFONT h_00;
  int c;
  tagSIZE *psizl;
  tagSIZE local_24;
  HWND local_1c;
  HDC local_18;
  LPCSTR local_14;
  int local_10;
  undefined4 local_c;
  undefined2 local_8;
  
  local_c = DAT_10041a30;
  local_8 = DAT_10041a34;
  local_1c = (HWND)FUN_1002d0b0((int)param_1 + 0x95c);
  IsWindow(local_1c);
  FUN_10006d90();
  FUN_10027822(param_1,(int *)&local_14);
  FUN_100279c3(param_1,&local_10);
  h = CreateFontA(local_10,0,0,0,0,0,0,0,0,0,0,0,0,local_14);
  FUN_10006d90();
  local_18 = GetDC(local_1c);
  h_00 = SelectObject(local_18,h);
  psizl = &local_24;
  c = FUN_10002ca0((int)&local_c);
  GetTextExtentPoint32A(local_18,(LPCSTR)&local_c,c,psizl);
  FUN_10006d90();
  if (h_00 != h) {
    SelectObject(local_18,h_00);
    DeleteObject(h);
  }
  ReleaseDC(local_1c,local_18);
  return local_24.cy;
}


