
/* ==== FUN_10013882 @ 10013882 ==== 
 * signature: undefined4 __stdcall FUN_10013882(CWnd * param_1, int param_2, int param_3)
 * body: 10013882-100138ec
 */

undefined4 FUN_10013882(CWnd *param_1,int param_2,int param_3)

{
  CWnd *pCVar1;
  HWND pHVar2;
  int iVar3;
  int iVar4;
  
  if (((param_2 == -2) && (((param_3 == 0x201 || (param_3 == 0x207)) || (param_3 == 0x204)))) &&
     (pCVar1 = CWnd::GetTopLevelParent(param_1), pCVar1 != (CWnd *)0x0)) {
    pHVar2 = GetLastActivePopup(*(HWND *)(pCVar1 + 0x1c));
    iVar3 = FUN_10013a88(pHVar2);
    if (iVar3 != 0) {
      pHVar2 = GetForegroundWindow();
      iVar4 = FUN_10013a88(pHVar2);
      if (iVar4 != iVar3) {
        SetForegroundWindow(*(HWND *)(iVar3 + 0x1c));
        return 1;
      }
    }
  }
  return 0;
}


