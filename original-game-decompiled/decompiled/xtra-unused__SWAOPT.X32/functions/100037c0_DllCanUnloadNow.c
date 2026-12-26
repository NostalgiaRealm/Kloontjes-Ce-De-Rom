
/* ==== DllCanUnloadNow @ 100037c0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100037c0-100037d4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x37c0  1  DllCanUnloadNow */
  return (DAT_100180dc == 0) - 1 & 0x80040003;
}


