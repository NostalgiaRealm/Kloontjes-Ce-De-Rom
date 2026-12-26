
/* ==== DllCanUnloadNow @ 1000e720 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 1000e720-1000e734
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0xe720  1  DllCanUnloadNow */
  return (DAT_10034424 == 0) - 1 & 0x80040003;
}


