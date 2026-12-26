
/* ==== DllCanUnloadNow @ 10002620 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10002620-10002634
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x2620  1  DllCanUnloadNow */
  return (DAT_1000c048 == 0) - 1 & 0x80040003;
}


