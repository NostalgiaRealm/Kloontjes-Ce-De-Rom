
/* ==== FUN_1001ea90 @ 1001ea90 ==== 
 * signature: LONG __stdcall FUN_1001ea90(undefined4 param_1, int param_2, int param_3, void * param_4)
 * body: 1001ea90-1001eb6f
 */

LONG FUN_1001ea90(undefined4 param_1,int param_2,int param_3,void *param_4)

{
  HMENU hMenu;
  HWND hWnd;
  LONG dwNewLong;
  LONG LVar1;
  BOOL BVar2;
  int local_34;
  LONG local_30;
  tagRECT local_2c;
  tagMSG local_1c;
  
  local_34 = 0;
  hMenu = FUN_1001eb70(param_4,param_1);
  if (hMenu == (HMENU)0x0) {
    return 0;
  }
  hWnd = (HWND)FUN_1001f440(param_4,&local_34);
  dwNewLong = FUN_1001ed10(hWnd,0x1001ed40);
  GetWindowRect(hWnd,&local_2c);
  TrackPopupMenu(hMenu,0,local_2c.left + param_3,local_2c.top + param_2,0,hWnd,(RECT *)0x0);
  LVar1 = GetWindowLongA(hWnd,-0x15);
  SetWindowLongA(hWnd,-4,dwNewLong);
  SetWindowLongA(hWnd,-0x15,local_30);
  DestroyMenu(hMenu);
  local_1c.message = 0x111;
  local_1c.hwnd = hWnd;
  BVar2 = PeekMessageA(&local_1c,hWnd,0x111,0x111,0);
  if (BVar2 == 0) {
    LVar1 = 0;
  }
  return LVar1;
}


