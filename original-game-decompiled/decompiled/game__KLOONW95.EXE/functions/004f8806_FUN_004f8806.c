
/* ==== FUN_004f8806 @ 004f8806 ==== 
 * signature: undefined __stdcall FUN_004f8806(HWND param_1, LPRECT param_2)
 * body: 004f8806-004f88a3
 */

void FUN_004f8806(HWND param_1,LPRECT param_2)

{
  RECT local_24;
  undefined1 local_14 [16];
  
  ClientToScreen(param_1,(LPPOINT)param_2);
  ClientToScreen(param_1,(LPPOINT)&param_2->right);
  GetClientRect(DAT_005371b4,(LPRECT)local_14);
  ClientToScreen(DAT_005371b4,(LPPOINT)local_14);
  ClientToScreen(DAT_005371b4,(LPPOINT)(local_14 + 8));
  local_24.left = 0;
  local_24.top = 0;
  local_24.right = GetSystemMetrics(0);
  local_24.bottom = GetSystemMetrics(1);
  IntersectRect((LPRECT)local_14,&local_24,(LPRECT)local_14);
  IntersectRect(param_2,(RECT *)local_14,param_2);
  ScreenToClient(param_1,(LPPOINT)param_2);
  ScreenToClient(param_1,(LPPOINT)&param_2->right);
  return;
}


