
/* ==== DllCanUnloadNow @ 10001055 ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 10001055-10001059
 * thunk to: FUN_10001490
 */

uint DllCanUnloadNow(void)

{
                    /* 0x1055  1  DllCanUnloadNow */
  return (DAT_10007004 == 0) - 1 & 0x80040003;
}


