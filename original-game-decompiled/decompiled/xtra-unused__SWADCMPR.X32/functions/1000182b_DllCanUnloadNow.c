
/* ==== DllCanUnloadNow @ 1000182b ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 1000182b-1000183f
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x182b  1  DllCanUnloadNow */
  return (DAT_10011038 == 0) - 1 & 0x80040003;
}


