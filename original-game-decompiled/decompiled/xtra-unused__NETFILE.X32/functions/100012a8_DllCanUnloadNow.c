
/* ==== DllCanUnloadNow @ 100012a8 ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 100012a8-100012ac
 * thunk to: FUN_1000bdf0
 */

uint DllCanUnloadNow(void)

{
                    /* 0x12a8  1  DllCanUnloadNow */
  return (DAT_1001ad48 == 0) - 1 & 0x80040003;
}


