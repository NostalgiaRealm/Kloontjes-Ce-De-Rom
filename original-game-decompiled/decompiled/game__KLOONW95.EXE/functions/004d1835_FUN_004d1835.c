
/* ==== FUN_004d1835 @ 004d1835 ==== 
 * signature: undefined __stdcall FUN_004d1835(void)
 * body: 004d1835-004d1e8e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d1835(void)

{
  BOOL BVar1;
  HDC hdc;
  int iVar2;
  HGDIOBJ pvVar3;
  int iVar4;
  LONG LVar5;
  ushort uVar6;
  undefined4 unaff_EBP;
  ushort uVar7;
  bool bVar8;
  undefined1 local_94 [8];
  short local_8c;
  short local_88;
  undefined4 local_7c;
  POINT local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  HGLOBAL local_54;
  HWND local_50;
  LPBITMAPINFO local_4c;
  ushort *local_48;
  HGDIOBJ local_44;
  HGLOBAL local_40;
  HGLOBAL local_3c;
  undefined4 local_38;
  HGDIOBJ local_34;
  undefined4 local_30;
  uint local_2c;
  LPVOID local_28;
  LPVOID local_24;
  HBRUSH local_20;
  HBITMAP local_1c;
  undefined4 local_18;
  HBITMAP local_14;
  HDC local_10;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_14 = (HBITMAP)0x0;
  local_1c = (HBITMAP)0x0;
  local_44 = (HGDIOBJ)0x0;
  local_20 = (HBRUSH)0x0;
  local_34 = (HGDIOBJ)0x0;
  local_10 = (HDC)0x0;
  local_3c = (HGLOBAL)0x0;
  local_40 = (HGLOBAL)0x0;
  local_24 = (LPVOID)0x0;
  local_28 = (LPVOID)0x0;
  BVar1 = IsWindowVisible(DAT_0053742c);
  local_50 = (HWND)((BVar1 == 0) - 1 & (uint)DAT_0053742c);
  hdc = GetDC(local_50);
  if (hdc != (HDC)0x0) {
    FUN_004b62d1(hdc);
    iVar2 = GetDeviceCaps(hdc,0x26);
    local_18 = (HGDIOBJ)CONCAT22((short)iVar2,(undefined2)local_18);
    local_10 = CreateCompatibleDC(hdc);
    if (local_10 != (HDC)0x0) {
      FUN_004b62d1(local_10);
      SetBkMode(hdc,2);
      SetROP2(hdc,0xd);
      local_1c = CreateCompatibleBitmap(hdc,0x20,0x20);
      if ((local_1c != (HBITMAP)0x0) &&
         (local_44 = SelectObject(local_10,local_1c), local_44 != (HGDIOBJ)0x0)) {
        BitBlt(local_10,0,0,0x20,0x20,hdc,0,0,0xcc0020);
        local_14 = CreateCompatibleBitmap(hdc,0x10,0x10);
        if ((local_14 != (HBITMAP)0x0) &&
           ((iVar2 = GetObjectA(local_14,0x18,local_94), iVar2 != 0 &&
            (pvVar3 = SelectObject(local_10,local_14), pvVar3 != (HGDIOBJ)0x0)))) {
          local_6 = local_8c * local_88;
          local_40 = FUN_004a851e(2,(uint)local_6);
          if ((local_40 != (HGLOBAL)0x0) &&
             (((local_28 = GlobalLock(local_40), local_28 != (LPVOID)0x0 &&
               (local_3c = FUN_004a851e(0x42,(uint)local_6), local_3c != (HGLOBAL)0x0)) &&
              (local_24 = GlobalLock(local_3c), local_24 != (LPVOID)0x0)))) {
            local_30 = 0;
            local_2c = local_2c & 0xffff0000;
            local_20 = FUN_004c5724(DAT_00537334,0,0,0,0);
            if ((local_20 != (HBRUSH)0x0) &&
               (local_34 = SelectObject(hdc,local_20), local_34 != (HGDIOBJ)0x0)) {
              local_38 = FUN_004d10dd(hdc,local_10,local_20,local_34,0xff,0xff0000,local_14,
                                      (uint *)&DAT_0052ac84,local_28,local_24,local_6);
              FUN_004d17fb(hdc,local_10,local_1c);
              if (local_38 != 0) {
                if (DAT_0052ac84 == 0) {
                  local_38 = FUN_004d10dd(hdc,local_10,local_20,local_34,0,0xffff,local_14,
                                          &DAT_0052ac8c,local_28,local_24,local_6);
                  FUN_004d17fb(hdc,local_10,local_1c);
                  if (local_38 == 0) goto LAB_004d1de2;
                  local_38 = FUN_004d10dd(hdc,local_10,local_20,local_34,0,0xffffff,local_14,
                                          &DAT_0052ac88,local_28,local_24,local_6);
                  FUN_004d17fb(hdc,local_10,local_1c);
                  if (local_38 == 0) goto LAB_004d1de2;
                }
                else {
                  DAT_0052ac88 = 1;
                  DAT_0052ac8c = 1;
                }
                if ((DAT_0052ac84 == 0) ||
                   (iVar2 = FUN_004d11e1(hdc,local_10,local_14,local_28,local_24,local_6),
                   iVar2 != 0)) {
                  uVar7 = 0;
                  iVar2 = FUN_004d12ef(hdc,local_10,local_14,local_28,local_24,local_6);
                  FUN_004d17fb(hdc,local_10,local_1c);
                  if (iVar2 != 0) {
                    DAT_0052a3d8 = (uint)(((uint)local_18 & 0x2000000) != 0);
                    DAT_00536728 = 0;
                    bVar8 = ((uint)local_18 & 0x800000) != 0;
                    DAT_00536724 = (uint)bVar8;
                    if (bVar8) {
                      uVar6 = 0;
                      local_4c = (LPBITMAPINFO)0x0;
                      local_54 = (HGLOBAL)0x0;
                      local_58 = DAT_0052adb8;
                      DAT_0052adb8 = hdc;
                      iVar2 = FUN_004c9846(local_14,(int)local_94,&local_54,&local_4c);
                      if ((iVar2 != 0) &&
                         (iVar2 = FUN_004c9a02((int)local_4c,&local_c,&local_a,
                                               (ushort *)((int)&local_18 + 2),
                                               (undefined2 *)((int)&local_38 + 2),&local_8,&local_7c
                                              ), iVar2 != 0)) {
                        local_48 = FUN_004a7cfb((local_38 >> 0x10) * ((uint)local_18 >> 0x10));
                        if (local_48 != (ushort *)0x0) {
                          iVar2 = GetDIBits(hdc,local_14,0,(uint)local_18 >> 0x11,local_48,local_4c,
                                            0);
                          iVar4 = SetDIBits(hdc,local_14,0,(uint)local_18 >> 0x11,local_48,local_4c,
                                            0);
                          uVar7 = (ushort)iVar4;
                          FUN_004a7e1b((uint)local_48);
                          uVar6 = (ushort)iVar2;
                        }
                        if ((uVar6 == local_18._2_2_ >> 1) && (uVar7 == local_18._2_2_ >> 1)) {
                          DAT_00536728 = 1;
                        }
                        if ((uVar6 == 0) || (uVar7 == 0)) {
                          DAT_00536724 = 0;
                        }
                      }
                      FUN_004c98c4(local_54);
                      DAT_0052adb8 = (HDC)local_58;
                    }
                    _DAT_0052ac78 = DAT_00536728;
                    if (DAT_00536728 == 0) {
                      DAT_0052ac84 = 0;
                      DAT_0052ac8c = 0;
                    }
                    _DAT_0052ac7c = 0;
                    SelectObject(hdc,local_34);
                    DeleteObject(local_20);
                    local_30 = 0;
                    local_2c = local_2c & 0xffff0000;
                    local_20 = FUN_004c5724(DAT_00537338,0,0,0,0);
                    if (local_20 != (HBRUSH)0x0) {
                      SelectObject(hdc,local_20);
                      SetTextColor(hdc,0);
                      SetBkColor(hdc,0xffffff);
                      pvVar3 = SelectObject(hdc,DAT_0052ad64);
                      Rectangle(hdc,0,0,0x11,0x11);
                      SelectObject(hdc,pvVar3);
                      BitBlt(local_10,0,0,0x10,0x10,hdc,0,0,0xcc0020);
                      LVar5 = GetBitmapBits(local_14,(uint)local_6,local_28);
                      if (LVar5 != 0) {
                        FUN_004d17fb(hdc,local_10,local_1c);
                        local_78.y = 0;
                        local_78.x = 0;
                        local_70 = 0x10;
                        local_6c = 0;
                        local_68 = 0x10;
                        local_64 = 0x10;
                        local_60 = 0;
                        local_5c = 0x10;
                        local_18 = SelectObject(hdc,DAT_0052ad64);
                        Polygon(hdc,&local_78,4);
                        SelectObject(hdc,local_18);
                        BitBlt(local_10,0,0,0x10,0x10,hdc,0,0,0xcc0020);
                        LVar5 = GetBitmapBits(local_14,(uint)local_6,local_24);
                        if (LVar5 != 0) {
                          FUN_004d17fb(hdc,local_10,local_1c);
                          iVar2 = _memcmp(local_24,local_28,(uint)local_6);
                          DAT_0052ac80 = (uint)(iVar2 != 0);
                          pvVar3 = SelectObject(local_10,local_1c);
                          if (pvVar3 != (HGDIOBJ)0x0) {
                            FUN_004d1681(hdc);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_004d1de2:
  if (local_28 != (LPVOID)0x0) {
    GlobalUnlock(local_40);
  }
  if (local_40 != (HGLOBAL)0x0) {
    FUN_004a865f(local_40);
  }
  if (local_24 != (LPVOID)0x0) {
    GlobalUnlock(local_3c);
  }
  if (local_3c != (HGLOBAL)0x0) {
    FUN_004a865f(local_3c);
  }
  if (local_34 != (HGDIOBJ)0x0) {
    SelectObject(hdc,local_34);
  }
  if (local_20 != (HBRUSH)0x0) {
    DeleteObject(local_20);
  }
  if (local_44 != (HGDIOBJ)0x0) {
    SelectObject(local_10,local_44);
  }
  if (local_14 != (HBITMAP)0x0) {
    DeleteObject(local_14);
  }
  if (local_1c != (HBITMAP)0x0) {
    DeleteObject(local_1c);
  }
  if (local_10 != (HDC)0x0) {
    DeleteDC(local_10);
  }
  if (hdc != (HDC)0x0) {
    ReleaseDC(local_50,hdc);
  }
  return;
}


