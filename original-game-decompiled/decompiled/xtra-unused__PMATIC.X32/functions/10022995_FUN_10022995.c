
/* ==== FUN_10022995 @ 10022995 ==== 
 * signature: HWND __stdcall FUN_10022995(CWnd * param_1, undefined4 * param_2)
 * body: 10022995-10022a17
 */

HWND FUN_10022995(CWnd *param_1,undefined4 *param_2)

{
  int iVar1;
  CWnd *pCVar2;
  int *piVar3;
  BOOL BVar4;
  HWND pHVar5;
  
  if ((param_1 == (CWnd *)0x0) || (pCVar2 = param_1, *(int *)(param_1 + 0x1c) == 0)) {
    iVar1 = FUN_1001fbb2();
    pCVar2 = (CWnd *)0x0;
    if (iVar1 != 0) {
      piVar3 = (int *)FUN_1001fbb2();
      pCVar2 = (CWnd *)(**(code **)(*piVar3 + 0x4c))();
    }
  }
  pHVar5 = (HWND)0x0;
  pCVar2 = CWnd::GetTopLevelParent(pCVar2);
  if (pCVar2 != (CWnd *)0x0) {
    pHVar5 = *(HWND *)(pCVar2 + 0x1c);
  }
  if ((pHVar5 != (HWND)0x0) && (BVar4 = IsWindowEnabled(pHVar5), BVar4 == 0)) {
    pHVar5 = (HWND)0x0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pHVar5;
  }
  if (param_1 == (CWnd *)0x0) {
    if (pCVar2 == (CWnd *)0x0) {
      pHVar5 = (HWND)0x0;
    }
    else {
      pHVar5 = GetLastActivePopup(*(HWND *)(pCVar2 + 0x1c));
    }
  }
  else {
    pHVar5 = *(HWND *)(param_1 + 0x1c);
  }
  return pHVar5;
}


