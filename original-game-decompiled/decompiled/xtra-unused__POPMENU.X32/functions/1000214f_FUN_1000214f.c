
/* ==== FUN_1000214f @ 1000214f ==== 
 * signature: HWND __stdcall FUN_1000214f(HWND param_1, int param_2)
 * body: 1000214f-1000218b
 */

HWND FUN_1000214f(HWND param_1,int param_2)

{
  undefined4 local_8;
  
  local_8 = (HWND)0x0;
  if (param_1 != (HWND)0x0) {
    local_8 = GetDlgItem(param_1,param_2);
  }
  return local_8;
}


