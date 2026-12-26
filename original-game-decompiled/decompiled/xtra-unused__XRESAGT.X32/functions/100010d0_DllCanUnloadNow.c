
/* ==== DllCanUnloadNow @ 100010d0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100010d0-100010e4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x10d0  1  DllCanUnloadNow */
  return (DAT_10006034 == 0) - 1 & 0x80040003;
}


