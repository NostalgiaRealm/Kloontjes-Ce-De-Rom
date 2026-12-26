
/* ==== DllCanUnloadNow @ 10001078 ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 10001078-1000107c
 * thunk to: FUN_100013c0
 */

uint DllCanUnloadNow(void)

{
                    /* 0x1078  1  DllCanUnloadNow */
  return (DAT_10011a34 == 0) - 1 & 0x80040003;
}


