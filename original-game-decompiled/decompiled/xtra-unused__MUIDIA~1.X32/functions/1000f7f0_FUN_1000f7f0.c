
/* ==== FUN_1000f7f0 @ 1000f7f0 ==== 
 * signature: int __thiscall FUN_1000f7f0(void * this, int param_1)
 * body: 1000f7f0-1000f9d6;1000f9df-1000fada;1000fae3-1000fc3a;1000fc56-1000fd32;1000fd3e-1000fdc9;1000fdd2-1000fe9a;1000fea3-1000ff20;1000ff29-100101a8;100101bc-10010390;100103a7-10010514
 */

int __thiscall FUN_1000f7f0(void *this,int param_1)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  BOOL BVar7;
  HICON pHVar8;
  LONG LVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  char *pcVar14;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar15;
  UINT Msg;
  void *wParam;
  void *lParam;
  undefined1 local_c88 [368];
  undefined1 local_b18 [20];
  undefined **local_b04;
  int *piStack_b00;
  undefined1 local_afc [392];
  char *local_974;
  undefined1 local_970 [132];
  int local_8ec [59];
  undefined1 local_800 [20];
  undefined4 local_7ec;
  LPARAM local_7e8;
  undefined1 local_7e4 [392];
  HWND local_65c;
  undefined1 local_658 [392];
  int local_4d0;
  undefined1 local_4cc [380];
  tagRECT local_350;
  undefined1 local_340 [384];
  char *local_1c0;
  HANDLE local_1bc;
  HWND local_1b8;
  undefined1 local_1b4 [132];
  int local_130 [59];
  undefined1 local_44 [24];
  void *local_2c;
  undefined1 local_28 [12];
  undefined1 local_1c [8];
  uint local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10010528;
  *unaff_FS_OFFSET = &local_10;
  local_4d0 = 0;
  local_350.bottom = (LONG)this;
  if ((*(int *)((int)this + 0x1c) <= param_1) || (param_1 < 0)) {
    FUN_10017b20(local_7e4,(char *)0x0,(char *)0x0,0,0x800407d8);
    __CxxThrowException_8(local_7e4,&DAT_10021fd0);
  }
  local_2c = (void *)(*(int *)(local_350.bottom + 0x20) + param_1 * 0x34);
  iVar3 = FUN_1000f740(*(int *)((int)local_2c + 0xc));
  if (iVar3 == 0) goto switchD_1000f931_default;
  local_65c = GetDlgItem(*(HWND *)(local_350.bottom + 0x18),param_1 + 1);
  if (local_65c == (HWND)0x0) {
    FUN_10017860(local_afc,(char *)0x0,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_afc,&DAT_10021e98);
  }
  local_14 = FUN_1000f1e0((int)local_2c);
  uVar4 = IsWindowEnabled(local_65c);
  if (uVar4 != *(byte *)((int)local_2c + 0x30)) {
    EnableWindow(local_65c,(uint)*(byte *)((int)local_2c + 0x30));
  }
  if ((local_14 & 1) != 0) {
    SetWindowTextA(local_65c,*(LPCSTR *)((int)local_2c + 0x18));
  }
  uVar4 = local_14 & 0xfff0;
  switch(uVar4) {
  case 0x10:
    FUN_100158c0(local_44,(int)local_2c + 4,0);
    local_8 = 0;
    local_4d0 = FUN_100162e0(local_44,&local_350.bottom);
    local_8 = 0xffffffff;
    FUN_1000f9d7();
    if (local_4d0 != 0) {
      FUN_100181f0(local_1b4,(char *)0x0,(char *)0x0,0,local_4d0);
      __CxxThrowException_8(local_1b4,&DAT_10022560);
    }
    lParam = (void *)0x0;
    Msg = 0xf1;
    wParam = (void *)local_350.bottom;
    goto LAB_1000f9b1;
  case 0x20:
    FUN_100158c0(local_44,(int)local_2c + 4,0);
    local_8 = 1;
    local_4d0 = FUN_10015e10(local_44,&local_974);
    if (local_4d0 != 0) {
      FUN_100181f0(local_4cc,(char *)0x0,(char *)0x0,0,local_4d0);
      __CxxThrowException_8(local_4cc,&DAT_10022560);
    }
    uVar4 = 0xffffffff;
    pcVar6 = local_974;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_350.bottom = FUN_10013c20(~uVar4);
    if ((char *)local_350.bottom == (char *)0x0) {
      FUN_10017f30(local_970,(char *)0x0,(char *)0x0,0,0x80040002);
      __CxxThrowException_8(local_970,&DAT_10022248);
    }
    uVar4 = 0xffffffff;
    do {
      pcVar6 = local_974;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = local_974 + 1;
      cVar1 = *local_974;
      local_974 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar6 + -uVar4;
    pcVar14 = (char *)local_350.bottom;
    for (uVar11 = uVar4 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar14 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar14 = pcVar14 + 1;
    }
    local_8 = 0xffffffff;
    FUN_1000fadb();
    SetWindowTextA(local_65c,(LPCSTR)local_350.bottom);
    FUN_10013d60(local_350.bottom);
    break;
  case 0x30:
    FUN_10015150(local_1c,(int)local_2c + 0x10,0);
    local_8 = 3;
    local_7ec = 0;
    local_7e8 = 0;
    iVar3 = FUN_1000d0a0(local_1c,&local_7ec);
    if (iVar3 != 0) {
      FUN_10017860(local_658,(char *)0x0,(char *)0x0,0,iVar3);
      __CxxThrowException_8(local_658,&DAT_10021e98);
    }
    FUN_100108d0(local_65c,&local_7ec);
    FUN_100158c0(local_b18,(int)local_2c + 4,0);
    local_8 = CONCAT31(local_8._1_3_,4);
    local_4d0 = FUN_10015e10(local_b18,&local_974);
    if (local_4d0 != 0) {
      FUN_100181f0(local_1b4,(char *)0x0,(char *)0x0,0,local_4d0);
      __CxxThrowException_8(local_1b4,&DAT_10022560);
    }
    local_2c = (void *)SendMessageA(local_65c,0x158,0,(LPARAM)local_974);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_1000fc3b();
    if (local_2c == (void *)0xffffffff) {
      SendMessageA(local_65c,0x14e,1,0);
      PostMessageA(*(HWND *)(local_350.bottom + 0x18),0x111,(ushort)((short)param_1 + 1) | 0x10000,
                   (LPARAM)local_65c);
    }
    else {
      SendMessageA(local_65c,0x14e,(WPARAM)local_2c,0);
    }
    local_8 = 0xffffffff;
    FUN_1000fc4e();
    break;
  case 0x40:
    FUN_100158c0(local_800,(int)local_2c + 4,0);
    local_8 = 5;
    local_4d0 = FUN_10015e10(local_800,&local_974);
    if (local_4d0 != 0) {
      FUN_100181f0(local_1b4,(char *)0x0,(char *)0x0,0,local_4d0);
      __CxxThrowException_8(local_1b4,&DAT_10022560);
    }
    local_2c = (void *)SendMessageA(local_65c,0x1a2,0,(LPARAM)local_974);
    local_8 = 0xffffffff;
    FUN_1000fd33();
    lParam = (void *)0x0;
    if (local_2c == (void *)0xffffffff) {
      SendMessageA(local_65c,0x186,1,0);
      PostMessageA(*(HWND *)(local_350.bottom + 0x18),0x111,(ushort)((short)param_1 + 1) | 0x10000,
                   (LPARAM)local_65c);
      break;
    }
    Msg = 0x186;
    wParam = local_2c;
    goto LAB_1000f9b1;
  case 0x50:
  case 0x60:
    local_974 = (char *)(uint)(uVar4 == 0x50);
    FUN_10010cc0(local_65c,(int)local_2c,uVar4 == 0x50);
    if (local_974 == (char *)0x0) {
      FUN_100158c0(local_44,(int)local_2c + 4,0);
      local_8 = 7;
      local_4d0 = FUN_100160a0(local_44,&local_b04);
      if (local_4d0 != 0) {
        FUN_100181f0(local_340,(char *)0x0,(char *)0x0,0,local_4d0);
        __CxxThrowException_8(local_340,&DAT_10022560);
      }
      lVar15 = __ftol();
      local_7e8 = (LPARAM)lVar15;
      local_8 = 0xffffffff;
      FUN_1000fe9b();
    }
    else {
      FUN_100158c0(local_44,(int)local_2c + 4,0);
      local_8 = 6;
      local_4d0 = FUN_100162e0(local_44,&local_7e8);
      if (local_4d0 != 0) {
        FUN_100181f0(local_340,(char *)0x0,(char *)0x0,0,local_4d0);
        __CxxThrowException_8(local_340,&DAT_10022560);
      }
      local_8 = 0xffffffff;
      FUN_1000fdca();
    }
    SendMessageA(local_65c,0x405,1,local_7e8);
    if ((local_14 & 4) != 0) {
      FUN_1000f760((void *)local_350.bottom,param_1,(char)local_974,local_7e8,local_b04,piStack_b00)
      ;
    }
    break;
  case 0x70:
    FUN_100158c0(local_44,(int)local_2c + 4,0);
    local_8 = 8;
    local_4d0 = FUN_100162e0(local_44,&local_350.bottom);
    local_8 = 0xffffffff;
    FUN_1000ff21();
    if (local_4d0 != 0) {
      FUN_100181f0(local_1b4,(char *)0x0,(char *)0x0,0,local_4d0);
      __CxxThrowException_8(local_1b4,&DAT_10022560);
    }
    Msg = 0x467;
    wParam = (void *)0x0;
    lParam = (void *)local_350.bottom;
LAB_1000f9b1:
    SendMessageA(local_65c,Msg,(WPARAM)wParam,(LPARAM)lParam);
    break;
  case 0x80:
    FUN_10015150(local_28,(int)local_2c + 0x10,0);
    local_8 = 10;
    local_1c0 = (char *)0x0;
    local_1bc = (HANDLE)0x0;
    local_1b8 = local_65c;
    local_1bc = GetPropA(local_65c,s_BitmapInfoProp_1002b054);
    if ((local_1bc == (HANDLE)0x0) &&
       (local_1bc = GlobalAlloc(0x42,0x10), local_1bc == (HGLOBAL)0x0)) {
      FUN_10017f30(local_4cc,(char *)0x0,(char *)0x0,0,0x80040002);
      __CxxThrowException_8(local_4cc,&DAT_10022248);
    }
    local_1c0 = GlobalLock(local_1bc);
    local_8._0_1_ = 0xb;
    local_974 = (char *)0x0;
    local_350.bottom = local_350.bottom & 0xffffff;
    iVar3 = FUN_1000d100(local_28);
    if (iVar3 == -1) {
      piStack_b00 = (int *)0x0;
      local_b04 = &PTR_FUN_10020830;
      puVar5 = (undefined4 *)FUN_10018610();
      (**(code **)*puVar5)(puVar5,&DAT_10020248,&piStack_b00);
      if (piStack_b00 == (int *)0x0) {
        FUN_100175c0(local_970,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
        __CxxThrowException_8(local_970,&DAT_100220b8);
      }
      local_7e8 = (int)local_2c + 4;
      local_8._0_1_ = 0xc;
      (**(code **)(*piStack_b00 + 0x28))(piStack_b00,local_7e8,&local_14);
      local_8._0_1_ = 0xb;
      FUN_1001039c();
      if (local_14 == 5) {
        FUN_100158c0(local_44,local_7e8,0);
        local_8._0_1_ = 0xd;
        local_4d0 = FUN_10016450(local_44,&local_974);
        puVar2 = PTR_s_CMuiDialogWindow_1002aff4;
        if (local_4d0 != 0) {
          local_350.bottom = 0;
          local_350.right = (LONG)&PTR_FUN_10020868;
          FUN_10003150(local_8ec,DAT_1002b19c);
          pcVar6 = (char *)(**(code **)(local_8ec[0] + 4))(puVar2,4);
          uVar4 = 0xffffffff;
          pcVar14 = pcVar6;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4 + 1;
          local_350.bottom = FUN_10013c20(uVar4);
          pcVar14 = (char *)local_350.bottom;
          for (uVar11 = uVar4 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            pcVar14[0] = '\0';
            pcVar14[1] = '\0';
            pcVar14[2] = '\0';
            pcVar14[3] = '\0';
            pcVar14 = pcVar14 + 4;
          }
          for (uVar11 = uVar4 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar14 = '\0';
            pcVar14 = pcVar14 + 1;
          }
          uVar11 = 0xffffffff;
          do {
            pcVar14 = pcVar6;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar14 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar14;
          } while (cVar1 != '\0');
          uVar11 = ~uVar11;
          pcVar6 = pcVar14 + -uVar11;
          pcVar14 = (char *)(local_350.bottom + 1);
          for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar14 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar14 = pcVar14 + 1;
          }
          if (uVar4 < 0x100) {
            *(char *)local_350.bottom = (char)uVar4 + -2;
          }
          else {
            *(char *)local_350.bottom = -1;
          }
          local_8._0_1_ = 0xe;
          FUN_10017860(local_c88,(char *)(local_350.bottom + 1),(char *)0x0,0,0x80040001);
          __CxxThrowException_8(local_c88,&DAT_10021e98);
          local_8._0_1_ = 0xd;
          FUN_100101a9();
        }
        local_350.bottom = CONCAT13(1,(undefined3)local_350.bottom);
        local_8._0_1_ = 0xb;
        FUN_100101b4();
      }
      else if (local_14 == 0xb) {
        local_4d0 = FUN_100137f0((int)local_2c,&local_974);
        puVar2 = PTR_s_CMuiDialogWindow_1002aff4;
        if (local_4d0 != 0) {
          local_350.bottom = 0;
          local_350.right = (LONG)&PTR_FUN_10020868;
          FUN_10003150(local_130,DAT_1002b19c);
          pcVar6 = (char *)(**(code **)(local_130[0] + 4))(puVar2,4);
          uVar4 = 0xffffffff;
          pcVar14 = pcVar6;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4 + 1;
          local_350.bottom = FUN_10013c20(uVar4);
          pcVar14 = (char *)local_350.bottom;
          for (uVar11 = uVar4 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            pcVar14[0] = '\0';
            pcVar14[1] = '\0';
            pcVar14[2] = '\0';
            pcVar14[3] = '\0';
            pcVar14 = pcVar14 + 4;
          }
          for (uVar11 = uVar4 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar14 = '\0';
            pcVar14 = pcVar14 + 1;
          }
          uVar11 = 0xffffffff;
          do {
            pcVar14 = pcVar6;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar14 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar14;
          } while (cVar1 != '\0');
          uVar11 = ~uVar11;
          pcVar6 = pcVar14 + -uVar11;
          pcVar14 = (char *)(local_350.bottom + 1);
          for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar14 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar14 = pcVar14 + 1;
          }
          if (uVar4 < 0x100) {
            *(char *)local_350.bottom = (char)uVar4 + -2;
          }
          else {
            *(char *)local_350.bottom = -1;
          }
          local_8._0_1_ = 0xf;
          FUN_10017860(local_970,(char *)(local_350.bottom + 1),(char *)0x0,0,0x80040001);
          __CxxThrowException_8(local_970,&DAT_10021e98);
          local_8._0_1_ = 0xb;
          FUN_10010391();
        }
        local_350.bottom = local_350.bottom & 0xffffff;
      }
      if ((local_974 == (char *)0x0) || (local_4d0 != 0)) {
        FUN_10017860(local_1b4,(char *)0x0,(char *)0x0,0,local_4d0);
        __CxxThrowException_8(local_1b4,&DAT_10021e98);
      }
      pcVar6 = local_974;
      if (local_1c0 == (char *)0x0) goto LAB_10010483;
      if (*local_1c0 != '\0') {
        if (((local_1c0[0xc] != '\0') && (*(HGLOBAL *)(local_1c0 + 4) != (HGLOBAL)0x0)) &&
           (BVar7 = GlobalUnlock(*(HGLOBAL *)(local_1c0 + 4)), BVar7 == 0)) {
          GlobalFree(*(HGLOBAL *)(local_1c0 + 4));
          local_1c0[4] = '\0';
          local_1c0[5] = '\0';
          local_1c0[6] = '\0';
          local_1c0[7] = '\0';
        }
        *local_1c0 = '\0';
      }
      *(char **)(local_1c0 + 4) = pcVar6;
      *local_1c0 = '\x01';
      local_1c0[0xc] = local_350.bottom._3_1_ == '\0';
LAB_1001046e:
      if ((local_1c0 == (char *)0x0) ||
         (pcVar13 = SetWindowLongA_exref, *(int *)(local_1c0 + 8) == 0)) goto LAB_10010483;
    }
    else {
      if ((local_1c0 == (char *)0x0) || (*local_1c0 != '\0')) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(local_1c0 + 4);
      }
      if (iVar3 != 0) {
        GetClientRect(local_65c,&local_350);
        InvalidateRect(local_65c,&local_350,1);
      }
      iVar3 = FUN_1000d100(local_28);
      pHVar8 = FUN_10010e10(iVar3);
      if (local_1c0 != (char *)0x0) {
        if (*local_1c0 != '\0') {
          if (((local_1c0[0xc] != '\0') && (*(HGLOBAL *)(local_1c0 + 4) != (HGLOBAL)0x0)) &&
             (BVar7 = GlobalUnlock(*(HGLOBAL *)(local_1c0 + 4)), BVar7 == 0)) {
            GlobalFree(*(HGLOBAL *)(local_1c0 + 4));
            local_1c0[4] = '\0';
            local_1c0[5] = '\0';
            local_1c0[6] = '\0';
            local_1c0[7] = '\0';
          }
          *local_1c0 = '\0';
        }
        *(HICON *)(local_1c0 + 4) = pHVar8;
        *local_1c0 = '\0';
        local_1c0[0xc] = '\0';
        goto LAB_1001046e;
      }
LAB_10010483:
      pcVar13 = SetWindowLongA_exref;
      LVar9 = SetWindowLongA(local_65c,-4,0x10012810);
      if (local_1c0 != (char *)0x0) {
        *(LONG *)(local_1c0 + 8) = LVar9;
      }
    }
    InvalidateRect(local_65c,(RECT *)0x0,0);
    if (((local_1c0 == (char *)0x0) || (*(int *)(local_1c0 + 8) == 0)) &&
       (uVar10 = (*pcVar13)(local_65c,0xfffffffc,FUN_10012810), local_1c0 != (char *)0x0)) {
      *(undefined4 *)(local_1c0 + 8) = uVar10;
    }
    local_8 = CONCAT31(local_8._1_3_,10);
    FUN_10010515();
    local_8 = 0xffffffff;
    FUN_10010532();
  }
switchD_1000f931_default:
  *unaff_FS_OFFSET = local_10;
  return local_4d0;
}


