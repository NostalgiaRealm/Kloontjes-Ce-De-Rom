
/* ==== DllCanUnloadNow @ 10003f50 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10003f50-10003f64
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x3f50  1  DllCanUnloadNow */
  return (DAT_1000b034 == 0) - 1 & 0x80040003;
}


