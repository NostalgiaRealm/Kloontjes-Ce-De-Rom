
/* ==== DllCanUnloadNow @ 10002699 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10002699-100026ad
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x2699  1  DllCanUnloadNow */
  return (DAT_10019184 == 0) - 1 & 0x80040003;
}


