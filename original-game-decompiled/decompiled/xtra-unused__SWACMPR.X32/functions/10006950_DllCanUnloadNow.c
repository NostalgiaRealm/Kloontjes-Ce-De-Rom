
/* ==== DllCanUnloadNow @ 10006950 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10006950-10006964
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x6950  1  DllCanUnloadNow */
  return (DAT_100243c8 == 0) - 1 & 0x80040003;
}


