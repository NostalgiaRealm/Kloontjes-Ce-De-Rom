
/* ==== DllCanUnloadNow @ 10005601 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10005601-10005615
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x5601  1  DllCanUnloadNow */
  return (DAT_1000f7d8 == 0) - 1 & 0x80040003;
}


