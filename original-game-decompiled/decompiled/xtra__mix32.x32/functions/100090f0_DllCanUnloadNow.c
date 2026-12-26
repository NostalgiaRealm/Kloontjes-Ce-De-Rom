
/* ==== DllCanUnloadNow @ 100090f0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100090f0-10009104
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x90f0  1  DllCanUnloadNow */
  return (DAT_1001c128 == 0) - 1 & 0x80040003;
}


