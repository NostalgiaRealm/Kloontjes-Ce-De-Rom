
/* ==== FUN_10015057 @ 10015057 ==== 
 * signature: undefined __fastcall FUN_10015057(CWnd * param_1)
 * body: 10015057-1001508c
 */

void __fastcall FUN_10015057(CWnd *param_1)

{
  CWnd *pCVar1;
  HWND pHVar2;
  int iVar3;
  
  pCVar1 = CWnd::GetTopLevelParent(param_1);
  pHVar2 = GetForegroundWindow();
  iVar3 = FUN_10013a88(pHVar2);
  if ((iVar3 != 0) &&
     (iVar3 = FUN_1001a41c(*(HWND *)(iVar3 + 0x1c),*(HWND *)(param_1 + 0x1c)), iVar3 != 0)) {
    return;
  }
  SetForegroundWindow(*(HWND *)(pCVar1 + 0x1c));
  return;
}


