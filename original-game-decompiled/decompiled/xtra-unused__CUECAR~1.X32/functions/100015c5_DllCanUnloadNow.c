
/* ==== DllCanUnloadNow @ 100015c5 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100015c5-100015d9
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x15c5  1  DllCanUnloadNow */
  return (DAT_100191f0 == 0) - 1 & 0x80040003;
}


