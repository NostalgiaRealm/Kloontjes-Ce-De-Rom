
/* ==== thunk_FUN_10002830 @ 100010e1 ==== 
 * signature: undefined __stdcall thunk_FUN_10002830(HWND param_1)
 * body: 100010e1-100010e5
 * thunk to: FUN_10002830
 */

void thunk_FUN_10002830(HWND param_1)

{
  WPARAM wParam;
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  code *pcVar4;
  UINT Msg;
  LPARAM lParam;
  BOOL bEnable;
  undefined4 uVar5;
  
  lParam = 0;
  wParam = thunk_FUN_10002470(DAT_10075528);
  Msg = 0x147;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  LVar2 = SendMessageA(pHVar1,Msg,wParam,lParam);
  iVar3 = thunk_FUN_10002610(LVar2);
  bEnable = 1;
  if (iVar3 < 0x29) {
    CheckDlgButton(param_1,0x3f7,1);
    pcVar4 = EnableWindow_exref;
  }
  else {
    pHVar1 = GetDlgItem(param_1,0x3f7);
    pcVar4 = EnableWindow_exref;
    EnableWindow(pHVar1,bEnable);
  }
  uVar5 = 1;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  (*pcVar4)(pHVar1,uVar5);
  uVar5 = 1;
  pHVar1 = GetDlgItem(param_1,0x3ec);
  (*pcVar4)(pHVar1,uVar5);
  uVar5 = 1;
  pHVar1 = GetDlgItem(param_1,0x3f5);
  (*pcVar4)(pHVar1,uVar5);
  uVar5 = 1;
  pHVar1 = GetDlgItem(param_1,0x3f7);
  (*pcVar4)(pHVar1,uVar5);
  if (iVar3 < 0x29) {
    uVar5 = 0;
    pHVar1 = GetDlgItem(param_1,0x3f7);
    (*pcVar4)(pHVar1,uVar5);
  }
  return;
}


