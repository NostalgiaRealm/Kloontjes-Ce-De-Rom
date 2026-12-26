
/* ==== FUN_10001fe0 @ 10001fe0 ==== 
 * signature: undefined4 __stdcall FUN_10001fe0(HWND param_1, int param_2, ushort param_3)
 * body: 10001fe0-100021d2
 */

undefined4 FUN_10001fe0(HWND param_1,int param_2,ushort param_3)

{
  int iVar1;
  WPARAM WVar2;
  HWND pHVar3;
  LRESULT LVar4;
  UINT UVar5;
  int iVar6;
  LPARAM LVar7;
  tagRECT local_10;
  
  if (param_2 == 0x110) {
    CheckDlgButton(param_1,0x3ea,DAT_100051c8);
    thunk_FUN_10001db0(param_1);
    LVar7 = 0;
    WVar2 = thunk_FUN_10001bd0(DAT_100051cc);
    UVar5 = 0x14e;
    pHVar3 = GetDlgItem(param_1,0x3eb);
    SendMessageA(pHVar3,UVar5,WVar2,LVar7);
    if (DAT_100051d0 == 0) {
      iVar6 = 0x3ec;
    }
    else {
      iVar6 = 0x3ed;
    }
    CheckDlgButton(param_1,iVar6,1);
    CheckDlgButton(param_1,0x3ee,DAT_100051d4);
    thunk_FUN_10001ec0(param_1);
    iVar6 = GetSystemMetrics(0);
    iVar1 = GetSystemMetrics(1);
    GetWindowRect(param_1,&local_10);
    MoveWindow(param_1,(iVar6 - (local_10.right - local_10.left)) / 2,
               (iVar1 - (local_10.bottom - local_10.top)) / 2,local_10.right - local_10.left,
               local_10.bottom - local_10.top,0);
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 < 0x3ec) {
    if (0x3e9 < param_3) {
      thunk_FUN_10001ec0(param_1);
      return 1;
    }
    if (param_3 == 1) {
      DAT_100051c8 = IsDlgButtonChecked(param_1,0x3ea);
      LVar7 = 0;
      WVar2 = thunk_FUN_10001bd0(DAT_100051cc);
      UVar5 = 0x147;
      pHVar3 = GetDlgItem(param_1,0x3eb);
      LVar4 = SendMessageA(pHVar3,UVar5,WVar2,LVar7);
      DAT_100051cc = thunk_FUN_10001d20(LVar4);
      UVar5 = IsDlgButtonChecked(param_1,0x3ec);
      DAT_100051d0 = (uint)(UVar5 != 1);
      DAT_100051d4 = IsDlgButtonChecked(param_1,0x3ee);
      EndDialog(param_1,1);
      return 1;
    }
    if (param_3 == 2) {
      EndDialog(param_1,2);
      return 1;
    }
  }
  return 0;
}


