
/* ==== DllCanUnloadNow @ 100021b0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100021b0-100021c4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x21b0  1  DllCanUnloadNow */
  return (DAT_1002f044 == 0) - 1 & 0x80040003;
}


