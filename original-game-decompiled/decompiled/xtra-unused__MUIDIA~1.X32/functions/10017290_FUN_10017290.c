
/* ==== FUN_10017290 @ 10017290 ==== 
 * signature: undefined __stdcall FUN_10017290(void)
 * body: 10017290-100172c4
 */

void FUN_10017290(void)

{
  if (DAT_1002b18c != (HGLOBAL)0x0) {
    GlobalFree(DAT_1002b18c);
    DAT_1002b18c = (HGLOBAL)0x0;
    MessageBoxA((HWND)0x0,s_A_Fatal_Error_has_occurred__Clic_1002b154,(LPCSTR)0x0,0x2030);
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}


