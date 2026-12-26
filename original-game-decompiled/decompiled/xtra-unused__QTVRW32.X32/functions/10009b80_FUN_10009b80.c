
/* ==== FUN_10009b80 @ 10009b80 ==== 
 * signature: LRESULT __stdcall FUN_10009b80(int param_1, WPARAM param_2, undefined4 * param_3)
 * body: 10009b80-10009bc1
 */

LRESULT FUN_10009b80(int param_1,WPARAM param_2,undefined4 *param_3)

{
  LRESULT LVar1;
  
  LVar1 = CallNextHookEx(DAT_1001e000,param_1,param_2,(LPARAM)param_3);
  if ((-1 < param_1) && (param_3[1] == 0xf)) {
    EnumChildWindows((HWND)*param_3,FUN_10009bd0,(LPARAM)param_3);
  }
  return LVar1;
}


