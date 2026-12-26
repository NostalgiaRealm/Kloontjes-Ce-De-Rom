
/* ==== FUN_0042fadd @ 0042fadd ==== 
 * signature: undefined4 __stdcall FUN_0042fadd(HWND param_1)
 * body: 0042fadd-0042fb0b
 */

undefined4 FUN_0042fadd(HWND param_1)

{
  CHAR local_10 [8];
  undefined4 local_8;
  
  GetWindowTextA(param_1,local_10,6);
  FUN_0042a79d(0,0,(int)&local_8,(int)local_10);
  return local_8;
}


