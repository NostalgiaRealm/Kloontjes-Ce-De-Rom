
/* ==== FUN_1001b336 @ 1001b336 ==== 
 * signature: undefined __thiscall FUN_1001b336(void * this, int param_1, undefined4 param_2, int param_3)
 * body: 1001b336-1001b46a
 */

void __thiscall FUN_1001b336(void *this,int param_1,undefined4 param_2,int param_3)

{
  LPVOID pvVar1;
  CWnd *pCVar2;
  HMENU pHVar3;
  HMENU pHVar4;
  int nPos;
  CCmdUI local_30 [4];
  UINT local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_10;
  int local_c;
  int local_8;
  
  FUN_10018317(*(HWND *)((int)this + 0x1c));
  if (param_3 == 0) {
    CCmdUI::CCmdUI(local_30);
    local_24 = param_1;
    pvVar1 = FUN_1001ead4();
    if (*(int *)((int)pvVar1 + 0x15c) == *(int *)(param_1 + 4)) {
      local_c = param_1;
    }
    else {
      pHVar4 = GetMenu(*(HWND *)((int)this + 0x1c));
      if (((pHVar4 != (HMENU)0x0) && (pCVar2 = CWnd::GetTopLevelParent(this), pCVar2 != (CWnd *)0x0)
          ) && (pHVar4 = GetMenu(*(HWND *)(pCVar2 + 0x1c)), pHVar4 != (HMENU)0x0)) {
        nPos = 0;
        local_8 = GetMenuItemCount(pHVar4);
        if (0 < local_8) {
          do {
            pHVar3 = GetSubMenu(pHVar4,nPos);
            if (pHVar3 == *(HMENU *)(param_1 + 4)) {
              local_c = FUN_10016ca8(pHVar4);
              break;
            }
            nPos = nPos + 1;
          } while (nPos < local_8);
        }
      }
    }
    local_10 = GetMenuItemCount(*(HMENU *)(param_1 + 4));
    local_28 = 0;
    if (local_10 != 0) {
      do {
        local_2c = GetMenuItemID(*(HMENU *)(param_1 + 4),local_28);
        if (local_2c != 0) {
          if (local_2c == 0xffffffff) {
            pHVar4 = GetSubMenu(*(HMENU *)(param_1 + 4),local_28);
            local_20 = FUN_10016ca8(pHVar4);
            if (((local_20 == 0) ||
                (local_2c = GetMenuItemID(*(HMENU *)(local_20 + 4),0), local_2c == 0)) ||
               (local_2c == 0xffffffff)) goto LAB_1001b457;
          }
          else {
            local_20 = 0;
          }
          FUN_10015eec(local_30,this);
        }
LAB_1001b457:
        local_28 = local_28 + 1;
      } while (local_28 < local_10);
    }
  }
  return;
}


