
/* ==== DllCanUnloadNow @ 100010be ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 100010be-100010c2
 * thunk to: FUN_100021c0
 */

uint DllCanUnloadNow(void)

{
                    /* 0x10be  1  DllCanUnloadNow */
  return (DAT_10015a84 == 0) - 1 & 0x80040003;
}


