
/* ==== DllCanUnloadNow @ 1000109d ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 1000109d-100010b1
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x109d  1  DllCanUnloadNow */
  return (DAT_10007034 == 0) - 1 & 0x80040003;
}


