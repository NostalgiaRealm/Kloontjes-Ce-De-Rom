
/* ==== FUN_0043f2cc @ 0043f2cc ==== 
 * signature: undefined __stdcall FUN_0043f2cc(HWND param_1, HWND param_2, LPPOINT param_3)
 * body: 0043f2cc-0043f304
 */

void FUN_0043f2cc(HWND param_1,HWND param_2,LPPOINT param_3)

{
  ClientToScreen(param_1,param_3);
  ClientToScreen(param_1,param_3 + 1);
  ScreenToClient(param_2,param_3);
  ScreenToClient(param_2,param_3 + 1);
  return;
}


