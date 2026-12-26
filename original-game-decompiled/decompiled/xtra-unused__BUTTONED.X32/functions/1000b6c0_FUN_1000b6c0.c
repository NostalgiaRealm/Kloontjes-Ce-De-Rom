
/* ==== FUN_1000b6c0 @ 1000b6c0 ==== 
 * signature: LRESULT __stdcall FUN_1000b6c0(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 1000b6c0-1000c1c7
 */

LRESULT FUN_1000b6c0(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  char cVar1;
  LPVOID pvVar2;
  LRESULT LVar3;
  HBRUSH hbr;
  HPEN h;
  HGDIOBJ h_00;
  HGLOBAL pvVar4;
  int *piVar5;
  LPRECT lprc;
  HWND pHVar6;
  HINSTANCE hInstance;
  HMENU hMenu;
  HMENU hMenu_00;
  int iVar7;
  LONG unaff_EBX;
  HDC pHVar8;
  undefined4 unaff_EBP;
  LONG unaff_ESI;
  undefined4 *puVar9;
  int unaff_EDI;
  HGDIOBJ *ppvVar10;
  int *piVar11;
  int aiStack_130 [4];
  undefined4 uStack_120;
  RECT *pRVar12;
  BOOL BVar13;
  tagRECT local_e0;
  HDC local_d0;
  tagRECT local_cc;
  int local_bc;
  int *local_b8;
  tagPOINT local_b4;
  undefined4 local_ac;
  int local_a8;
  int local_a4;
  int local_a0 [3];
  HGDIOBJ local_94 [7];
  int local_78;
  int local_74;
  int local_70;
  HGDIOBJ local_50 [4];
  tagPAINTSTRUCT local_40;
  
  local_ac = 0;
  pvVar2 = (LPVOID)GetWindowLongA(param_1,-0x15);
  pHVar8 = local_40.hdc;
  if (pvVar2 != (LPVOID)0x0) {
    pHVar8 = *(HDC *)((int)pvVar2 + 4);
  }
  GetClientRect(param_1,&local_e0);
  if (0xf < param_2) {
    if (param_2 < 0x88) {
      if (param_2 == 0x87) {
        return 0x80;
      }
      if (param_2 == 0x82) {
        FUN_1000ea10(pvVar2);
        return 0;
      }
    }
    else if (param_2 < 0x112) {
      if (param_2 == 0x111) {
        if (param_3 == 0x9c41) {
          *(undefined1 *)(pHVar8[1].unused + 0x21) = 1;
          *(undefined1 *)(pHVar8[1].unused + 0x1d0) = 1;
          FUN_10001000((int)pHVar8,param_1,*(int *)((int)pvVar2 + 8));
          SetRect(&local_cc,local_e0.left + 5,(int)((int)&((HDC)(local_e0.top + 4))->unused + 1),
                  local_e0.right + -5,local_e0.bottom + -5);
          InvalidateRect(param_1,&local_cc,0);
          return 1;
        }
        if (param_3 != 0x9c42) {
          if (param_3 != 0x9c44) {
            return 0;
          }
          *(undefined1 *)(pHVar8[1].unused + 0x21) = 1;
          *(undefined1 *)(pHVar8[1].unused + 0x1d0) = 1;
          FUN_10001000((int)pHVar8,param_1,*(int *)((int)pvVar2 + 8));
          FUN_10009330((int)pHVar8,*(int *)((int)pvVar2 + 8));
          SetRect(&local_cc,local_e0.left + 5,(int)((int)&((HDC)(local_e0.top + 4))->unused + 1),
                  local_e0.right + -5,local_e0.bottom + -5);
          if (*(int *)((int)pvVar2 + 8) == 1) {
            SetRect((LPRECT)(pHVar8[1].unused + 0x19c),0,0,0,0);
            SetRect(&local_e0,local_e0.left + 10,(int)((int)&((HDC)(local_e0.top + 4))->unused + 3),
                    local_e0.right + -10,local_e0.bottom + -7);
            *(LONG *)(*(int *)(pHVar8[1].unused + 0x18) + 0x124) = local_e0.right - local_e0.left;
            FUN_1000ac50((int)pHVar8);
          }
          InvalidateRect(param_1,&local_cc,0);
          BVar13 = 0;
          pRVar12 = (RECT *)0x0;
          pHVar6 = GetParent(param_1);
          InvalidateRect(pHVar6,pRVar12,BVar13);
          return 1;
        }
        *(undefined1 *)(pHVar8[1].unused + 0x21) = 1;
        *(undefined1 *)(pHVar8[1].unused + 0x1d0) = 1;
        GetClientRect(param_1,&local_e0);
        FUN_100010b0(pHVar8,param_1,*(undefined4 *)((int)pvVar2 + 8),unaff_EBP,unaff_EDI,unaff_ESI,
                     unaff_EBX);
        SetRect(&local_cc,local_e0.left + 5,(int)((int)&((HDC)(local_e0.top + 4))->unused + 1),
                local_e0.right + -5,local_e0.bottom + -5);
        if (*(int *)((int)pvVar2 + 8) == 1) {
          SetRect(&local_e0,local_e0.left + 10,(int)((int)&((HDC)(local_e0.top + 4))->unused + 3),
                  local_e0.right + -10,local_e0.bottom + -7);
          pvVar4 = (HGLOBAL)FUN_100094d0(*(undefined4 **)(pHVar8[1].unused + 0x1c),1);
          if (pvVar4 != (HGLOBAL)0x0) {
            FUN_10009b50(pvVar4,&local_78);
            piVar5 = (int *)FUN_1000c7e0((int *)local_94,local_74,local_70,&local_e0.left);
            local_bc = *piVar5;
            local_b8 = (int *)piVar5[1];
            local_b4.x = piVar5[2];
            local_b4.y = piVar5[3];
            SetRect((LPRECT)(pHVar8[1].unused + 0x19c),local_bc,(int)local_b8,local_b4.x,local_b4.y)
            ;
            iVar7 = pHVar8[1].unused;
            *(int *)(*(int *)(iVar7 + 0x18) + 0x124) =
                 *(int *)(iVar7 + 0x1a4) - *(int *)(iVar7 + 0x19c);
            FUN_1000ac50((int)pHVar8);
          }
        }
        InvalidateRect(param_1,&local_cc,0);
        BVar13 = 0;
        pRVar12 = (RECT *)0x0;
        pHVar6 = GetParent(param_1);
        InvalidateRect(pHVar6,pRVar12,BVar13);
        return 1;
      }
      if (param_2 == 0x102) {
        cVar1 = (char)param_3;
        if (cVar1 == '\x03') {
          *(undefined1 *)(pHVar8[1].unused + 0x21) = 1;
          *(undefined1 *)(pHVar8[1].unused + 0x1d0) = 1;
          FUN_10001000((int)pHVar8,param_1,*(int *)((int)pvVar2 + 8));
          SetRect(&local_cc,local_e0.left + 5,(int)((int)&((HDC)(local_e0.top + 4))->unused + 1),
                  local_e0.right + -5,local_e0.bottom + -5);
          InvalidateRect(param_1,&local_cc,0);
          return 1;
        }
        if (cVar1 == '\x16') {
          *(undefined1 *)(pHVar8[1].unused + 0x21) = 1;
          *(undefined1 *)(pHVar8[1].unused + 0x1d0) = 1;
          GetClientRect(param_1,&local_e0);
          FUN_100010b0(pHVar8,param_1,*(undefined4 *)((int)pvVar2 + 8),unaff_EBP,unaff_EDI,unaff_ESI
                       ,unaff_EBX);
          SetRect(&local_cc,local_e0.left + 5,(int)((int)&((HDC)(local_e0.top + 4))->unused + 1),
                  local_e0.right + -5,local_e0.bottom + -5);
          if ((*(int *)((int)pvVar2 + 8) == 1) &&
             (pvVar4 = (HGLOBAL)FUN_100094d0(*(undefined4 **)(pHVar8[1].unused + 0x1c),1),
             pvVar4 != (HGLOBAL)0x0)) {
            SetRect(&local_e0,local_e0.left + 10,(int)((int)&((HDC)(local_e0.top + 4))->unused + 3),
                    local_e0.right + -10,local_e0.bottom + -7);
            FUN_10009b50(pvVar4,&local_78);
            piVar5 = (int *)FUN_1000c7e0((int *)local_94,local_74,local_70,&local_e0.left);
            local_bc = *piVar5;
            local_b8 = (int *)piVar5[1];
            local_b4.x = piVar5[2];
            local_b4.y = piVar5[3];
            SetRect((LPRECT)(pHVar8[1].unused + 0x19c),local_bc,(int)local_b8,local_b4.x,local_b4.y)
            ;
            iVar7 = pHVar8[1].unused;
            *(int *)(*(int *)(iVar7 + 0x18) + 0x124) =
                 *(int *)(iVar7 + 0x1a4) - *(int *)(iVar7 + 0x19c);
            FUN_1000ac50((int)pHVar8);
          }
          InvalidateRect(param_1,&local_cc,0);
          BVar13 = 0;
          pRVar12 = (RECT *)0x0;
          pHVar6 = GetParent(param_1);
          InvalidateRect(pHVar6,pRVar12,BVar13);
          return 1;
        }
        if (cVar1 == '\x18') {
          *(undefined1 *)(pHVar8[1].unused + 0x21) = 1;
          *(undefined1 *)(pHVar8[1].unused + 0x1d0) = 1;
          FUN_10001000((int)pHVar8,param_1,*(int *)((int)pvVar2 + 8));
          FUN_10009330((int)pHVar8,*(int *)((int)pvVar2 + 8));
          SetRect(&local_cc,local_e0.left + 5,(int)((int)&((HDC)(local_e0.top + 4))->unused + 1),
                  local_e0.right + -5,local_e0.bottom + -5);
          if (*(int *)((int)pvVar2 + 8) == 1) {
            SetRect((LPRECT)(pHVar8[1].unused + 0x19c),0,0,0,0);
            SetRect(&local_e0,local_e0.left + 10,(int)((int)&((HDC)(local_e0.top + 4))->unused + 3),
                    local_e0.right + -10,local_e0.bottom + -7);
            *(LONG *)(*(int *)(pHVar8[1].unused + 0x18) + 0x124) = local_e0.right - local_e0.left;
            FUN_1000ac50((int)pHVar8);
          }
          InvalidateRect(param_1,&local_cc,0);
          BVar13 = 0;
          pRVar12 = (RECT *)0x0;
          pHVar6 = GetParent(param_1);
          InvalidateRect(pHVar6,pRVar12,BVar13);
          return 1;
        }
      }
    }
    else {
      if (param_2 == 0x201) {
        SetFocus(param_1);
        return 0;
      }
      if (param_2 == 0x204) {
        local_a8 = (int)(short)param_4;
        local_a4 = (int)(short)((uint)param_4 >> 0x10);
        hInstance = (HINSTANCE)(**(code **)(**(int **)(pHVar8[1].unused + 8) + 0x14))();
        hMenu = LoadMenuA(hInstance,(LPCSTR)0x72);
        hMenu_00 = GetSubMenu(hMenu,0);
        ClientToScreen(param_1,&local_b4);
        iVar7 = FUN_100094d0(*(undefined4 **)(pHVar8[1].unused + 0x1c),*(int *)(unaff_EDI + 8));
        if (iVar7 != 0) {
          EnableMenuItem(hMenu,0x9c41,0);
        }
        else {
          EnableMenuItem(hMenu,0x9c41,1);
        }
        EnableMenuItem(hMenu,0x9c44,(uint)(iVar7 == 0));
        uStack_120 = 0x1000c1a3;
        TrackPopupMenu(hMenu_00,0,local_b4.x,local_b4.y,0,param_1,(RECT *)0x0);
        DestroyMenu(hMenu);
        (**(code **)(**(int **)(pHVar8[1].unused + 8) + 0x18))();
        return 0;
      }
    }
LAB_1000b72f:
    LVar3 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar3;
  }
  if (param_2 != 0xf) {
    if (param_2 == 7) {
      *(undefined1 *)((int)pvVar2 + 0xd) = 1;
      GetClientRect(param_1,&local_e0);
      SetRect(&local_cc,local_e0.left + 5,(int)((int)&((HDC)(local_e0.top + 4))->unused + 1),
              local_e0.right + -5,local_e0.bottom + -5);
      InvalidateRect(param_1,&local_cc,0);
      return 0;
    }
    if (param_2 == 8) {
      *(undefined1 *)((int)pvVar2 + 0xd) = 0;
      GetClientRect(param_1,&local_e0);
      SetRect(&local_cc,local_e0.left + 5,(int)((int)&((HDC)(local_e0.top + 4))->unused + 1),
              local_e0.right + -5,local_e0.bottom + -5);
      InvalidateRect(param_1,&local_cc,0);
      return 0;
    }
    goto LAB_1000b72f;
  }
  BeginPaint(param_1,&local_40);
  GetClientRect(param_1,&local_e0);
  local_d0 = GetDC(param_1);
  hbr = GetStockObject(1);
  FillRect(local_d0,&local_e0,hbr);
  if (pvVar2 == (LPVOID)0x0) goto LAB_1000baf9;
  if (*(char *)((int)pvVar2 + 0xd) != '\0') {
    h = CreatePen(0,2,0);
    local_94[0] = SelectObject(local_d0,h);
    h_00 = GetStockObject(1);
    local_50[0] = SelectObject(local_d0,h_00);
    SetRect(&local_cc,local_e0.left + 3,(int)((int)(int *)local_e0.top + 3),local_e0.right + -3,
            local_e0.bottom + -3);
    Rectangle(local_d0,local_cc.left,local_cc.top,local_cc.right,local_cc.bottom);
    SelectObject(local_d0,local_94[0]);
    SelectObject(local_d0,local_50[0]);
    DeleteObject(h);
  }
  local_a0[1] = *(int *)(pHVar8[1].unused + 0x18);
  puVar9 = (undefined4 *)(local_a0[1] + 0x108);
  ppvVar10 = local_94;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *ppvVar10 = (HGDIOBJ)*puVar9;
    puVar9 = puVar9 + 1;
    ppvVar10 = ppvVar10 + 1;
  }
  *(undefined2 *)ppvVar10 = *(undefined2 *)puVar9;
  local_a0[0] = *(int *)(local_a0[1] + 0x128);
  pvVar4 = (HGLOBAL)FUN_100094d0(*(undefined4 **)(pHVar8[1].unused + 0x1c),*(int *)((int)pvVar2 + 8)
                                );
  FUN_10009540(*(int *)(pHVar8[1].unused + 0x1c),*(int *)((int)pvVar2 + 8));
  SetRect(&local_e0,local_e0.left + 10,(int)((int)&((HDC)(local_e0.top + 4))->unused + 3),
          local_e0.right + -10,local_e0.bottom + -7);
  if (*(int *)((int)pvVar2 + 8) == 1) {
    if (pvVar4 != (HGLOBAL)0x0) {
      FUN_10009b50(pvVar4,&local_78);
      piVar5 = (int *)FUN_1000c7e0((int *)local_50,local_74,local_70,&local_e0.left);
      local_bc = *piVar5;
      local_b8 = (int *)piVar5[1];
      local_b4.x = piVar5[2];
      local_b4.y = piVar5[3];
      lprc = (LPRECT)(pHVar8[1].unused + 0x19c);
LAB_1000ba7e:
      SetRect(lprc,local_bc,(int)local_b8,local_b4.x,local_b4.y);
    }
  }
  else {
    iVar7 = pHVar8[1].unused;
    if (*(int *)(iVar7 + 0x1a4) != *(int *)(iVar7 + 0x19c)) {
      local_bc = *(int *)(iVar7 + 0x19c);
      local_b8 = *(int **)(iVar7 + 0x1a0);
      local_b4.x = *(int *)(iVar7 + 0x1a4);
      local_b4.y = *(int *)(iVar7 + 0x1a8);
      lprc = &local_e0;
      goto LAB_1000ba7e;
    }
  }
  (**(code **)**(undefined4 **)(pHVar8[1].unused + 8))();
  piVar5 = local_a0;
  piVar11 = aiStack_130;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar11 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar11 = piVar11 + 1;
  }
  *(short *)piVar11 = (short)*piVar5;
  FUN_100053e0(local_a8,(HDC)local_e0.top,*(int *)(unaff_EDI + 8),(RECT *)&stack0xffffff14);
  (**(code **)(*local_b8 + 8))();
  ReleaseDC(param_1,local_d0);
LAB_1000baf9:
  EndPaint(param_1,&local_40);
  return 0;
}


