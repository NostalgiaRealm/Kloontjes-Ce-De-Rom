
/* ==== DllCanUnloadNow @ 10004260 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10004260-10004274
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x4260  1  DllCanUnloadNow */
  return (DAT_1002f0cc == 0) - 1 & 0x80040003;
}


