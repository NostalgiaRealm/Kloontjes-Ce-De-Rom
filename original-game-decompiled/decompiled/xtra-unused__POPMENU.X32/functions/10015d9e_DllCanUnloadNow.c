
/* ==== DllCanUnloadNow @ 10015d9e ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10015d9e-10015dc6
 */

HRESULT DllCanUnloadNow(void)

{
  HRESULT HVar1;
  
                    /* 0x15d9e  1  DllCanUnloadNow */
  if (DAT_100403f0 == 0) {
    HVar1 = 0;
  }
  else {
    HVar1 = -0x7ffbfffd;
  }
  return HVar1;
}


