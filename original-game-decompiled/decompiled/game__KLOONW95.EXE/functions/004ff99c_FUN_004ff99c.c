
/* ==== FUN_004ff99c @ 004ff99c ==== 
 * signature: LRESULT __stdcall FUN_004ff99c(HWND param_1, UINT param_2, WPARAM param_3, LPRECT param_4)
 * body: 004ff99c-004ffe4b
 */

LRESULT FUN_004ff99c(HWND param_1,UINT param_2,WPARAM param_3,LPRECT param_4)

{
  WPARAM WVar1;
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  bool bVar2;
  bool bVar3;
  HWND pHVar4;
  LRESULT LVar5;
  uint uVar6;
  int iVar7;
  undefined3 extraout_var;
  BOOL BVar8;
  undefined3 extraout_var_00;
  short sVar9;
  CHAR local_1a0 [256];
  RECT local_a0;
  tagRECT local_90;
  RECT local_80;
  LONG local_70;
  LONG LStack_6c;
  LONG LStack_68;
  LONG LStack_64;
  RECT local_60;
  RECT local_50;
  RECT local_40;
  tagRECT local_30;
  LRESULT local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  LPRECT local_10;
  HDC local_c;
  int local_8;
  
  if ((((DAT_005278ec != '\0') && (param_2 == 0xa1)) && (DAT_005278f8 != 0)) &&
     (pHVar4 = (HWND)FUN_0043f225(DAT_005278f8), pHVar4 != param_1)) {
    return 0;
  }
  if (param_1 == DAT_005371b4) {
    LVar5 = FUN_004ff360(param_1,param_2,param_3,(LPARAM)param_4);
    return LVar5;
  }
  bVar2 = true;
  local_20 = 0;
  GetParent(param_1);
  FUN_0043ef4b(param_1,&local_8,(undefined2 *)((int)&local_1c + 2));
  if ((local_8 == 0) || ((DAT_0052b24c != 0 && (DAT_0052b250 == param_1)))) goto LAB_004ffd61;
  local_14 = (uint)((local_1c & 0x40000000) != 0);
  uVar6 = FUN_0043eed5(param_1);
  if (uVar6 == 0) goto LAB_004ffd61;
  local_c = GetWindowDC(param_1);
  if (param_2 == 0x83) {
    local_10 = param_4;
    local_30.left = param_4->left;
    local_30.top = param_4->top;
    local_30.right = param_4->right;
    local_30.bottom = param_4->bottom;
  }
  else {
    GetWindowRect(param_1,&local_30);
    local_10 = (LPRECT)0x0;
  }
  uVar6 = (uint)((local_1c & 0x80000) != 0);
  FUN_004ff454(&local_30.left,1,uVar6,&local_a0.left,&local_70,&local_80.left,&local_90.left,
               &local_50.left,&local_40.left);
  if (param_2 == 0x83) {
    local_10->left = local_70;
    local_10->top = LStack_6c;
    local_10->right = LStack_68;
    local_10->bottom = LStack_64;
    OffsetRect(local_10,local_30.left,local_30.top);
LAB_004ffd53:
    bVar2 = false;
  }
  else {
    if (param_2 == 0x85) {
      if (local_14 != 0) {
        *(char *)(local_8 + 0x6f) = '\x01' - (DAT_005280a0 == 0);
      }
      iVar7 = GetWindowTextA(param_1,local_1a0,0x100);
      FUN_004ff691(local_c,(uint)*(byte *)(local_8 + 0x6f),&local_a0,&local_70);
      FUN_004ff759(param_1,local_c,(uint)*(byte *)(local_8 + 0x6f),&local_80,&local_90,local_1a0,
                   iVar7);
      FUN_004ff83e(local_c,&local_50.left,0);
      if (uVar6 != 0) {
        bVar2 = FUN_004ff28f(local_8);
        FUN_004ff8da(local_c,&local_40.left,CONCAT31(extraout_var,bVar2),0);
      }
      goto LAB_004ffd53;
    }
    if (param_2 == 0x86) {
      WVar1 = param_3;
      if (local_14 != 0) {
        WVar1 = DAT_005280a0;
      }
      *(char *)(local_8 + 0x6f) = '\x01' - (WVar1 == 0);
      goto LAB_004ffd53;
    }
    if (param_2 == 0xa1) {
      local_18 = (short)param_4 - local_30.left;
      sVar9 = 0;
      local_14 = (short)((uint)param_4 >> 0x10) - local_30.top;
      pt.y._0_2_ = (short)local_14;
      pt.x = local_18;
      pt.y._2_2_ = (short)(local_14 >> 0x10);
      BVar8 = PtInRect(&local_50,pt);
      if (BVar8 == 0) {
        if ((uVar6 != 0) &&
           (pt_00.y._0_2_ = (short)local_14, pt_00.x = local_18,
           pt_00.y._2_2_ = (short)(local_14 >> 0x10), BVar8 = PtInRect(&local_40,pt_00), BVar8 != 0)
           ) {
          local_60.left = local_40.left;
          local_60.top = local_40.top;
          local_60.right = local_40.right;
          local_60.bottom = local_40.bottom;
          bVar3 = FUN_004ff28f(local_8);
          local_10 = (LPRECT)CONCAT31(extraout_var_00,bVar3);
          sVar9 = (-(ushort)(local_10 == (LPRECT)0x0) & 0xff10) - 0xee0;
        }
      }
      else {
        local_60.left = local_50.left;
        local_60.top = local_50.top;
        local_60.right = local_50.right;
        local_60.bottom = local_50.bottom;
        sVar9 = -4000;
      }
      local_60.left = local_60.left + 1;
      local_60.top = local_60.top + 1;
      local_60.right = local_60.right + -1;
      local_60.bottom = local_60.bottom + -1;
      if (sVar9 != 0) {
        FUN_00457ea8(1);
        if (sVar9 == -4000) {
          FUN_004ff83e(local_c,&local_50.left,1);
        }
        else {
          FUN_004ff8da(local_c,&local_40.left,(int)local_10,1);
        }
        bVar3 = true;
        bVar2 = true;
        do {
          local_18 = DAT_00536f88._2_2_ - local_30.left;
          local_14 = (short)DAT_00536f88 - local_30.top;
          pt_01.y._0_2_ = (short)local_14;
          pt_01.x = local_18;
          pt_01.y._2_2_ = (short)(local_14 >> 0x10);
          BVar8 = PtInRect(&local_60,pt_01);
          if ((BVar8 == 0) != !bVar2) {
            bVar2 = !bVar3;
            bVar3 = bVar2;
            if (sVar9 == -4000) {
              FUN_004ff83e(local_c,&local_50.left,(uint)(ushort)bVar2);
            }
            else {
              FUN_004ff8da(local_c,&local_40.left,(int)local_10,(uint)(ushort)bVar2);
            }
          }
          uVar6 = FUN_0045842a();
        } while ((char)uVar6 != '\0');
        FUN_00457ea8(0);
        if (bVar2) {
          if (sVar9 == -4000) {
            FUN_004ff83e(local_c,&local_50.left,0);
          }
          else {
            FUN_004ff8da(local_c,&local_40.left,(int)local_10,0);
          }
          FUN_004fc56f(0,param_1,sVar9);
        }
        goto LAB_004ffd53;
      }
    }
  }
  ReleaseDC(param_1,local_c);
LAB_004ffd61:
  if (bVar2) {
    if (param_2 == 0xa1) {
      FUN_0043edc0((HWND)0x0);
    }
    if ((((param_2 == 0x85) || (uVar6 = local_1c, param_2 == 0x86)) &&
        (uVar6 = GetWindowLongA(param_1,-0x10), local_8 != 0)) &&
       (*(char *)(local_8 + 0x71) == '\x01')) {
      SetWindowLongA(param_1,-0x10,uVar6 | 0x1000000);
    }
    if ((local_1c & 0x2000000) == 0) {
      if ((local_1c & 0x80000000) == 0) {
        local_20 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
      }
      else {
        local_20 = DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
      }
    }
    else {
      local_20 = DefMDIChildProcA(param_1,param_2,param_3,(LPARAM)param_4);
    }
    if (((param_2 == 0x85) || (param_2 == 0x86)) &&
       ((local_8 != 0 && (*(char *)(local_8 + 0x71) == '\x01')))) {
      SetWindowLongA(param_1,-0x10,uVar6);
    }
    if (param_2 == 0xa1) {
      FUN_004ff19d(local_8,param_1);
    }
  }
  return local_20;
}


