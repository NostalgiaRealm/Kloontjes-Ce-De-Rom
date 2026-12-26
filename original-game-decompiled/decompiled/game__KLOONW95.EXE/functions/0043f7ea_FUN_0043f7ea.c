
/* ==== FUN_0043f7ea @ 0043f7ea ==== 
 * signature: LRESULT __stdcall FUN_0043f7ea(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 0043f7ea-0043f85d
 */

LRESULT FUN_0043f7ea(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  HWND hWnd;
  LRESULT LVar1;
  uint Msg;
  WPARAM wParam;
  uint lParam;
  
  FUN_0043f59d(param_1,param_2,param_3,param_4);
  if ((param_2 == 0x102) && ((param_4 & 0xc0000000) == 0xc0000000)) {
    Msg = param_2;
    wParam = param_3;
    lParam = param_4;
    hWnd = GetParent(param_1);
    PostMessageA(hWnd,Msg,wParam,lParam);
  }
  LVar1 = FUN_0043f411(DAT_005370d0,param_1,param_2,param_3,param_4);
  if ((param_2 == 0x202) || (param_2 == 0x102)) {
    FUN_00457fe5(param_1);
  }
  return LVar1;
}


