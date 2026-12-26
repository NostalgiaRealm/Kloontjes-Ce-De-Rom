
/* ==== FUN_100026c0 @ 100026c0 ==== 
 * signature: undefined __fastcall FUN_100026c0(int param_1)
 * body: 100026c0-10002736
 */

void __fastcall FUN_100026c0(int param_1)

{
  HWND pHVar1;
  int iVar2;
  tagRECT local_20;
  tagRECT local_10;
  
  pHVar1 = GetDesktopWindow();
  iVar2 = FUN_10013a88(pHVar1);
  GetWindowRect(*(HWND *)(iVar2 + 0x1c),&local_10);
  GetWindowRect(*(HWND *)(param_1 + 0x1c),&local_20);
  SetWindowPos(*(HWND *)(param_1 + 0x1c),(HWND)0x0,
               (((local_10.right - local_20.right) - local_10.left) + local_20.left) / 2,
               (((local_10.bottom - local_20.bottom) - local_10.top) + local_20.top) / 2,0,0,0x1d);
  return;
}


