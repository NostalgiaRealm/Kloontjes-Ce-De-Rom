
/* ==== FUN_1001c79a @ 1001c79a ==== 
 * signature: undefined __stdcall FUN_1001c79a(CWnd * param_1, WPARAM param_2, CWnd * param_3)
 * body: 1001c79a-1001c851
 */

void FUN_1001c79a(CWnd *param_1,WPARAM param_2,CWnd *param_3)

{
  BOOL BVar1;
  CWnd *pCVar2;
  uint uVar3;
  CWnd *pCVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_2 != 0) {
    BVar1 = IsWindowEnabled(*(HWND *)(param_1 + 0x1c));
    if (BVar1 == 0) {
      pCVar2 = (CWnd *)FUN_1001e05d((int *)param_1);
      if ((pCVar2 != (CWnd *)0x0) && (*(int *)(pCVar2 + 0x80) != 0)) {
        if (param_1 == pCVar2) {
          *(int *)(pCVar2 + 0x80) = 0;
          FUN_10024264((int)pCVar2);
        }
        EnableWindow(*(HWND *)(param_1 + 0x1c),1);
      }
    }
  }
  uVar3 = GetWindowLongA(*(HWND *)(param_1 + 0x1c),-0x10);
  if ((uVar3 & 0x40000000) == 0) {
    pCVar2 = CWnd::GetTopLevelParent(param_1);
    pCVar4 = CWnd::GetTopLevelParent(param_3);
    if (pCVar4 != pCVar2) {
      local_8 = *(undefined4 *)(param_1 + 0x1c);
      if (param_3 == (CWnd *)0x0) {
        local_4 = 0;
      }
      else {
        local_4 = *(undefined4 *)(param_3 + 0x1c);
      }
      SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x36e,param_2,(LPARAM)&local_8);
    }
  }
  return;
}


