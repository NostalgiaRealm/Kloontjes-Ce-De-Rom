
/* ==== DllCanUnloadNow @ 10005a60 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10005a60-10005a74
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x5a60  1  DllCanUnloadNow */
  return (DAT_10017a88 == 0) - 1 & 0x80040003;
}


