
/* ==== thunk_FUN_10001ec0 @ 10001014 ==== 
 * signature: undefined __stdcall thunk_FUN_10001ec0(HWND param_1)
 * body: 10001014-10001018
 * thunk to: FUN_10001ec0
 */

void thunk_FUN_10001ec0(HWND param_1)

{
  WPARAM wParam;
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  UINT UVar6;
  LPARAM lParam;
  BOOL bEnable;
  undefined4 uVar7;
  
  lParam = 0;
  wParam = thunk_FUN_10001bd0(DAT_100051cc);
  UVar6 = 0x147;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  LVar2 = SendMessageA(pHVar1,UVar6,wParam,lParam);
  iVar3 = thunk_FUN_10001d20(LVar2);
  bEnable = 1;
  if (iVar3 < 0x29) {
    CheckDlgButton(param_1,0x3ee,1);
    pcVar4 = EnableWindow_exref;
  }
  else {
    pHVar1 = GetDlgItem(param_1,0x3ee);
    pcVar4 = EnableWindow_exref;
    EnableWindow(pHVar1,bEnable);
  }
  UVar6 = IsDlgButtonChecked(param_1,0x3ea);
  if (UVar6 == 0) {
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3eb);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3ec);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3ed);
    (*pcVar4)(pHVar1,uVar7);
  }
  else {
    uVar7 = 1;
    pHVar1 = GetDlgItem(param_1,0x3eb);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 1;
    pHVar1 = GetDlgItem(param_1,0x3ec);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 1;
    pHVar1 = GetDlgItem(param_1,0x3ed);
    (*pcVar4)(pHVar1,uVar7);
  }
  uVar5 = (uint)(UVar6 != 0);
  pHVar1 = GetDlgItem(param_1,0x3ee);
  (*pcVar4)(pHVar1,uVar5);
  if (iVar3 < 0x29) {
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3ee);
    (*pcVar4)(pHVar1,uVar7);
  }
  return;
}


