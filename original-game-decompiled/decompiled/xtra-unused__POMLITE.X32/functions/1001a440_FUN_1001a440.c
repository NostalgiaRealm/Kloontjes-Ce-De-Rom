
/* ==== FUN_1001a440 @ 1001a440 ==== 
 * signature: undefined __fastcall FUN_1001a440(CWnd * param_1)
 * body: 1001a440-1001a574
 */

void __fastcall FUN_1001a440(CWnd *param_1)

{
  CWnd *pCVar1;
  HWND pHVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  LRESULT LVar6;
  undefined4 uVar7;
  int iVar8;
  UINT UVar9;
  int local_4;
  
  iVar8 = *(int *)(param_1 + 0x9c);
  *(uint *)(param_1 + 0x9c) = iVar8 + 1U;
  if (iVar8 + 1U < 2) {
    iVar8 = 0;
    pCVar1 = CWnd::GetTopLevelParent(param_1);
    UVar9 = 5;
    pHVar2 = GetDesktopWindow();
    for (pHVar2 = GetWindow(pHVar2,UVar9); pHVar2 != (HWND)0x0; pHVar2 = GetWindow(pHVar2,2)) {
      BVar3 = IsWindowEnabled(pHVar2);
      if ((((BVar3 != 0) && (uVar4 = FUN_10013a9c(pHVar2), uVar4 != 0)) &&
          (iVar5 = FUN_1001a41c(*(HWND *)(pCVar1 + 0x1c),pHVar2), iVar5 != 0)) &&
         (LVar6 = SendMessageA(pHVar2,0x36c,0,0), LVar6 == 0)) {
        iVar8 = iVar8 + 1;
      }
    }
    iVar5 = 0;
    if (iVar8 != 0) {
      uVar7 = FUN_1000b70f(iVar8 * 4 + 4);
      local_4 = 0;
      *(undefined4 *)(param_1 + 0xa0) = uVar7;
      UVar9 = 5;
      pHVar2 = GetDesktopWindow();
      for (pHVar2 = GetWindow(pHVar2,UVar9); pHVar2 != (HWND)0x0; pHVar2 = GetWindow(pHVar2,2)) {
        BVar3 = IsWindowEnabled(pHVar2);
        if (((BVar3 != 0) && (uVar4 = FUN_10013a9c(pHVar2), uVar4 != 0)) &&
           ((iVar8 = FUN_1001a41c(*(HWND *)(pCVar1 + 0x1c),pHVar2), iVar8 != 0 &&
            (LVar6 = SendMessageA(pHVar2,0x36c,0,0), LVar6 == 0)))) {
          EnableWindow(pHVar2,0);
          local_4 = local_4 + 1;
          *(HWND *)(*(int *)(param_1 + 0xa0) + iVar5) = pHVar2;
          iVar5 = iVar5 + 4;
        }
      }
      *(undefined4 *)(*(int *)(param_1 + 0xa0) + local_4 * 4) = 0;
    }
  }
  return;
}


