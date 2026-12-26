
/* ==== FUN_10002e8e @ 10002e8e ==== 
 * signature: undefined __fastcall FUN_10002e8e(CWnd * param_1)
 * body: 10002e8e-10002ef3
 */

void __fastcall FUN_10002e8e(CWnd *param_1)

{
  HWND pHVar1;
  CWnd *pCVar2;
  tagRECT local_24;
  tagRECT local_14;
  
  pHVar1 = GetDesktopWindow();
  pCVar2 = CWnd::FromHandle(pHVar1);
  GetWindowRect(*(HWND *)(pCVar2 + 0x1c),&local_14);
  GetWindowRect(*(HWND *)(param_1 + 0x1c),&local_24);
  CWnd::SetWindowPos(param_1,(CWnd *)0x0,
                     (((local_24.left - local_24.right) - local_14.left) + local_14.right) / 2,
                     (((local_24.top - local_24.bottom) - local_14.top) + local_14.bottom) / 2,0,0,
                     0x1d);
  return;
}


