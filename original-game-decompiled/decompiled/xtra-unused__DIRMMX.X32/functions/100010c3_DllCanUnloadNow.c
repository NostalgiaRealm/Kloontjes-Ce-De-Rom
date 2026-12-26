
/* ==== DllCanUnloadNow @ 100010c3 ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 100010c3-100010c7
 * thunk to: FUN_10001670
 */

uint DllCanUnloadNow(void)

{
                    /* 0x10c3  1  DllCanUnloadNow */
  return (DAT_1000aa44 == 0) - 1 & 0x80040003;
}


