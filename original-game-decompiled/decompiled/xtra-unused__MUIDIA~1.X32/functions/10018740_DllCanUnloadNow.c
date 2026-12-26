
/* ==== DllCanUnloadNow @ 10018740 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10018740-10018754
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x18740  1  DllCanUnloadNow */
  return (DAT_1002b1c8 == 0) - 1 & 0x80040003;
}


