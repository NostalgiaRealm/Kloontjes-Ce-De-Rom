
/* ==== DllCanUnloadNow @ 1002c830 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 1002c830-1002c844
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x2c830  1  DllCanUnloadNow */
  return (DAT_10043558 == 0) - 1 & 0x80040003;
}


