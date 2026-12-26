
/* ==== DllCanUnloadNow @ 100038c0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100038c0-100038d4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x38c0  1  DllCanUnloadNow */
  return (DAT_1001023c == 0) - 1 & 0x80040003;
}


