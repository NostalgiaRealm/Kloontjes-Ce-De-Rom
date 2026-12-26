
/* ==== DllCanUnloadNow @ 100127da ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100127da-10012802
 */

HRESULT DllCanUnloadNow(void)

{
  HRESULT HVar1;
  
                    /* 0x127da  1  DllCanUnloadNow */
  if (DAT_1001e4e4 == 0) {
    HVar1 = 0;
  }
  else {
    HVar1 = -0x7ffbfffd;
  }
  return HVar1;
}


