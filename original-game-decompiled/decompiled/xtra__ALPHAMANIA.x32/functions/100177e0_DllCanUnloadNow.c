
/* ==== DllCanUnloadNow @ 100177e0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100177e0-100177f4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x177e0  1  DllCanUnloadNow */
  return (DAT_100355ec == 0) - 1 & 0x80040003;
}


