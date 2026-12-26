
/* ==== FUN_0043f23f @ 0043f23f ==== 
 * signature: LRESULT __stdcall FUN_0043f23f(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 0043f23f-0043f267
 */

LRESULT FUN_0043f23f(int param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  
  LVar1 = 1;
  if (DAT_00527ea0 == 0) {
    LVar1 = CallNextHookEx(DAT_005370d8,param_1,param_2,param_3);
  }
  return LVar1;
}


