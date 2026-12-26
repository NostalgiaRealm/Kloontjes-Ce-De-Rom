
/* ==== DllCanUnloadNow @ 10001790 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10001790-100017a4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x1790  1  DllCanUnloadNow */
  return (DAT_10009034 == 0) - 1 & 0x80040003;
}


