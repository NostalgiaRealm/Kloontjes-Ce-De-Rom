
/* ==== DllCanUnloadNow @ 100012b2 ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 100012b2-100012b6
 * thunk to: FUN_10003870
 */

uint DllCanUnloadNow(void)

{
                    /* 0x12b2  1  DllCanUnloadNow */
  return (DAT_10078120 == 0) - 1 & 0x80040003;
}


