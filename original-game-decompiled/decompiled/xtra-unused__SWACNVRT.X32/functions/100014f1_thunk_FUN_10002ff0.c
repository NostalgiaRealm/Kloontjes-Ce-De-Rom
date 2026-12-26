
/* ==== thunk_FUN_10002ff0 @ 100014f1 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002ff0(HWND param_1, int param_2, ushort param_3)
 * body: 100014f1-100014f5
 * thunk to: FUN_10002ff0
 */

undefined4 thunk_FUN_10002ff0(HWND param_1,int param_2,ushort param_3)

{
  WPARAM WVar1;
  HWND pHVar2;
  LPCSTR lpString;
  int iVar3;
  LRESULT LVar4;
  UINT UVar5;
  int iVar6;
  LPARAM LVar7;
  tagRECT tStack_10;
  
  if (param_2 == 0x110) {
    DAT_10075950 = param_1;
    thunk_FUN_100026d0(param_1);
    LVar7 = 0;
    WVar1 = thunk_FUN_10002470(DAT_10075528);
    UVar5 = 0x14e;
    pHVar2 = GetDlgItem(param_1,0x3eb);
    SendMessageA(pHVar2,UVar5,WVar1,LVar7);
    if (DAT_1007552c == 1) {
      iVar6 = 0x3ec;
    }
    else {
      iVar6 = 0x3f5;
    }
    CheckDlgButton(param_1,iVar6,1);
    CheckDlgButton(param_1,0x3f7,DAT_10075530);
    lpString = (LPCSTR)(*(int *)(DAT_1007594c + 4) + 0x41c);
    pHVar2 = GetDlgItem(param_1,0x3f3);
    SetWindowTextA(pHVar2,lpString);
    thunk_FUN_10002830(param_1);
    CheckDlgButton(param_1,0x3fb,DAT_10075934);
    iVar6 = GetSystemMetrics(0);
    iVar3 = GetSystemMetrics(1);
    GetWindowRect(param_1,&tStack_10);
    MoveWindow(param_1,(iVar6 - (tStack_10.right - tStack_10.left)) / 2,
               (iVar3 - (tStack_10.bottom - tStack_10.top)) / 2,tStack_10.right - tStack_10.left,
               tStack_10.bottom - tStack_10.top,0);
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 < 0x3ec) {
    if (param_3 == 0x3eb) {
      thunk_FUN_10002830(param_1);
      return 1;
    }
    if (param_3 == 2) {
      EndDialog(param_1,2);
      return 1;
    }
  }
  else {
    switch(param_3) {
    case 0x3f0:
      thunk_FUN_10002b20(param_1);
      return 1;
    case 0x3f1:
      LVar7 = 0;
      WVar1 = 0;
      UVar5 = 0x188;
      pHVar2 = GetDlgItem(param_1,0x3ef);
      WVar1 = SendMessageA(pHVar2,UVar5,WVar1,LVar7);
      thunk_FUN_10002a10(param_1,WVar1);
      return 1;
    case 0x3f2:
      LVar7 = 0;
      WVar1 = thunk_FUN_10002470(DAT_10075528);
      UVar5 = 0x147;
      pHVar2 = GetDlgItem(param_1,0x3eb);
      LVar4 = SendMessageA(pHVar2,UVar5,WVar1,LVar7);
      DAT_10075528 = thunk_FUN_10002610(LVar4);
      UVar5 = IsDlgButtonChecked(param_1,0x3ec);
      DAT_1007552c = (uint)(UVar5 == 1);
      DAT_10075530 = IsDlgButtonChecked(param_1,0x3f7);
      DAT_10075934 = IsDlgButtonChecked(param_1,0x3fb);
      thunk_FUN_10002e30();
      return 1;
    case 0x3f8:
      thunk_FUN_10003340(param_1);
      return 1;
    }
  }
  return 0;
}


