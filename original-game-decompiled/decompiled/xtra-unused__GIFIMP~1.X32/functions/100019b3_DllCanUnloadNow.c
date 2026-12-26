
/* ==== DllCanUnloadNow @ 100019b3 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100019b3-100019c7
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x19b3  1  DllCanUnloadNow */
  return (DAT_1000f11c == 0) - 1 & 0x80040003;
}


