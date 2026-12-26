
/* ==== DllCanUnloadNow @ 100021e0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100021e0-100021f4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x21e0  1  DllCanUnloadNow */
  return (DAT_100140e0 == 0) - 1 & 0x80040003;
}


