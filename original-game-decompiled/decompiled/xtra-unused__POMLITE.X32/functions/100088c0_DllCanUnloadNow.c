
/* ==== DllCanUnloadNow @ 100088c0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100088c0-100088d4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x88c0  1  DllCanUnloadNow */
  return (DAT_1002a23c == 0) - 1 & 0x80040003;
}


