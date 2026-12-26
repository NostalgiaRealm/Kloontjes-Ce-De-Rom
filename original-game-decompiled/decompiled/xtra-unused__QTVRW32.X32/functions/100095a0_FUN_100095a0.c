
/* ==== FUN_100095a0 @ 100095a0 ==== 
 * signature: undefined __thiscall FUN_100095a0(void * this, LPMSG param_1)
 * body: 100095a0-10009af5
 */

/* WARNING: Removing unreachable block (ram,0x10009abb) */

void __thiscall FUN_100095a0(void *this,LPMSG param_1)

{
  SHORT SVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  HWND pHVar5;
  HWND pHVar6;
  undefined4 *puVar7;
  bool bVar8;
  tagPOINT *ptVar9;
  int local_20;
  int local_1c;
  tagPOINT local_14;
  int local_c;
  undefined4 local_8;
  HWND local_4;
  
  if (((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
       (*(int *)((int)this + 8) != 0)) &&
      ((*(HWND *)((int)this + 0xd4) != (HWND)0x0 &&
       (BVar2 = IsWindow(*(HWND *)((int)this + 0xd4)), BVar2 != 0)))) &&
     (uVar3 = FUN_100079f0((int)this), uVar3 != 0)) {
    iVar4 = FUN_10007970((int)this);
    if (iVar4 == 1) {
      local_8 = 0x1031;
    }
    else {
      if (iVar4 != 2) {
        return;
      }
      local_8 = 0x272f;
    }
    FUN_1000b59c();
    BringWindowToTop(*(HWND *)((int)this + 0xd4));
    FUN_1000b59c();
    FUN_1000b59c();
    iVar4 = FUN_10007970((int)this);
    if (iVar4 == 1) {
      if (*(int *)((int)this + 0xec) != 0) {
        SVar1 = GetAsyncKeyState(1);
        if (((char)((ushort)SVar1 >> 8) == '\0') || (bVar8 = true, local_20 == 0)) {
          bVar8 = false;
        }
        if (bVar8) {
          pHVar5 = (HWND)FUN_10006fe0((int)this);
          param_1->wParam = 1;
          param_1->message = 0x201;
          param_1->hwnd = pHVar5;
          GetCursorPos(&local_14);
          ptVar9 = &local_14;
          pHVar5 = (HWND)FUN_10006fe0((int)this);
          ScreenToClient(pHVar5,ptVar9);
          param_1->lParam = local_14.y << 0x10 | local_14.x & 0xffffU;
          return;
        }
      }
      local_4 = (HWND)0x0;
      FUN_1000b59c();
      if (local_20 != 0) {
        pHVar5 = (HWND)FUN_10006fe0((int)this);
        local_4 = SetFocus(pHVar5);
      }
      pHVar5 = (HWND)FUN_10006fe0((int)this);
      pHVar6 = GetFocus();
      if (pHVar5 == pHVar6) {
        FUN_1000b59c();
      }
      local_1c = 0;
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        local_1c = FUN_1000a990(*(void **)((int)this + 0xec),1,0);
      }
      FUN_10008a50(this,0);
      do {
        BVar2 = PeekMessageA(param_1,(HWND)0x0,0,0,1);
        if (BVar2 == 0) {
          FUN_1000b59c();
          FUN_1000b59c();
          iVar4 = FUN_10007140((int)this);
          if (iVar4 != 0) {
            FUN_10008840((int)this);
          }
          BVar2 = PeekMessageA(param_1,(HWND)0x0,0,0,2);
          if (BVar2 != 0) {
            WaitMessage();
          }
        }
        else {
          TranslateMessage(param_1);
          DispatchMessageA(param_1);
          if ((param_1->message == 0x200) && (param_1->hwnd != *(HWND *)((int)this + 0xd4))) {
            FUN_1000b59c();
          }
        }
        if (*(int *)((int)this + 0xec) == 0) {
          bVar8 = param_1->message == 0x201;
        }
        else {
          bVar8 = false;
          iVar4 = *(int *)(*(int *)((int)this + 0xec) + 0x10);
          if ((iVar4 == 2) || ((3 < iVar4 && (iVar4 < 6)))) {
            bVar8 = true;
          }
        }
        FUN_1000b59c();
        if (local_20 == 0) break;
        if (bVar8) goto LAB_100098a1;
        iVar4 = FUN_10006ae0((int)this);
      } while (iVar4 == 0);
      if (bVar8) {
LAB_100098a1:
        if (*(int *)((int)this + 0xec) == 0) {
          pHVar5 = (HWND)FUN_10006fe0((int)this);
          param_1->hwnd = pHVar5;
          param_1->wParam = 1;
          param_1->message = 0x201;
          GetCursorPos(&local_14);
          ptVar9 = &local_14;
          pHVar5 = (HWND)FUN_10006fe0((int)this);
          ScreenToClient(pHVar5,ptVar9);
          param_1->lParam = local_14.y << 0x10 | local_14.x & 0xffffU;
        }
        else {
          puVar7 = (undefined4 *)(*(int *)((int)this + 0xec) + 0x14);
          for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
            param_1->hwnd = (HWND)*puVar7;
            puVar7 = puVar7 + 1;
            param_1 = (LPMSG)&param_1->message;
          }
        }
      }
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        FUN_1000a990(*(void **)((int)this + 0xec),local_1c,0);
      }
      if (local_20 != 0) {
        SetFocus(local_4);
      }
      pHVar5 = (HWND)FUN_10006fe0((int)this);
      pHVar6 = GetFocus();
      if (pHVar5 != pHVar6) {
        FUN_1000b59c();
        return;
      }
    }
    else {
      if (iVar4 != 2) {
        return;
      }
      FUN_1000b59c();
      if (local_20 != 0) {
        pHVar5 = (HWND)FUN_10006fe0((int)this);
        SetFocus(pHVar5);
      }
      pHVar5 = (HWND)FUN_10006fe0((int)this);
      pHVar6 = GetFocus();
      if (pHVar5 == pHVar6) {
        FUN_1000b59c();
      }
      local_c = 0;
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        local_c = FUN_1000a990(*(void **)((int)this + 0xec),0,0);
      }
      do {
        BVar2 = PeekMessageA(param_1,(HWND)0x0,0,0,1);
        if (BVar2 == 0) {
          FUN_1000b59c();
          BVar2 = PeekMessageA(param_1,(HWND)0x0,0,0,2);
          if (BVar2 != 0) {
            WaitMessage();
          }
        }
        else {
          TranslateMessage(param_1);
          DispatchMessageA(param_1);
          if ((param_1->message == 0x200) && (param_1->hwnd != *(HWND *)((int)this + 0xd4))) {
            FUN_1000b59c();
          }
        }
        iVar4 = *(int *)((int)this + 0xec);
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0x10) == 8)) {
          *(undefined4 *)(iVar4 + 0x10) = 0;
          *(undefined4 *)(iVar4 + 0x14) = 0;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x30) = 0;
          *(undefined4 *)(iVar4 + 0x38) = 0;
          *(undefined4 *)(iVar4 + 0x3c) = 0;
          *(undefined4 *)(iVar4 + 0x4c) = 0;
          *(undefined4 *)(iVar4 + 0x54) = 0;
          *(undefined4 *)(iVar4 + 0x58) = 0;
        }
        FUN_1000b59c();
      } while (local_20 != 0);
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        FUN_1000a990(*(void **)((int)this + 0xec),local_c,0);
      }
      pHVar5 = (HWND)FUN_10006fe0((int)this);
      pHVar6 = GetFocus();
      if (pHVar5 != pHVar6) {
        FUN_1000b59c();
      }
    }
  }
  return;
}


