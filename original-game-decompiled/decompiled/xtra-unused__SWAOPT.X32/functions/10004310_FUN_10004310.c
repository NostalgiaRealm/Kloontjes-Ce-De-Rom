
/* ==== FUN_10004310 @ 10004310 ==== 
 * signature: undefined __stdcall FUN_10004310(void)
 * body: 10004310-10004344
 */

void FUN_10004310(void)

{
  if (DAT_10018158 != (HGLOBAL)0x0) {
    GlobalFree(DAT_10018158);
    DAT_10018158 = (HGLOBAL)0x0;
    MessageBoxA((HWND)0x0,s_A_Fatal_Error_has_occurred__Clic_10018120,(LPCSTR)0x0,0x2030);
  }
  terminate();
  return;
}


