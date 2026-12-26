
/* ==== DllCanUnloadNow @ 10002660 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10002660-10002674
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x2660  1  DllCanUnloadNow */
  return (DAT_1000e034 == 0) - 1 & 0x80040003;
}


