
/* ==== DllCanUnloadNow @ 1000d6a0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 1000d6a0-1000d6b4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0xd6a0  1  DllCanUnloadNow */
  return (DAT_10024650 == 0) - 1 & 0x80040003;
}


