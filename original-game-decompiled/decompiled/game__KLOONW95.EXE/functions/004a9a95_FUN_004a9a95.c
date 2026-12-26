
/* ==== FUN_004a9a95 @ 004a9a95 ==== 
 * signature: undefined __stdcall FUN_004a9a95(void)
 * body: 004a9a95-004a9e0b
 */

void FUN_004a9a95(void)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  HMENU pHVar4;
  byte *pbVar5;
  undefined2 extraout_var;
  HWND hWnd;
  BOOL BVar6;
  UINT UVar7;
  short sVar8;
  byte abStackY_88230 [557024];
  byte local_230 [384];
  byte local_b0 [128];
  undefined4 local_30 [7];
  short *local_14;
  int local_10;
  int local_c;
  short local_8;
  short local_6;
  
  local_8 = 0;
  local_c = 0;
  FUN_004a8b03(local_30);
  local_6 = *(short *)(DAT_00529b34 + 0x84);
  if (local_6 != 0) {
    FUN_004a9ec7(0);
    iVar3 = GetMenuItemCount(DAT_0052cfc4);
    if (iVar3 != *(short *)(DAT_00529b34 + 0x84)) {
      local_8 = 1;
    }
    sVar8 = 0;
    if (0 < *(short *)(DAT_00529b34 + 0x84)) {
      UVar7 = (UINT)local_8;
      do {
        GetMenuStringA(DAT_0052cfc4,UVar7,(LPSTR)(local_230 + sVar8 * 0x10),0x10,0x400);
        pHVar4 = GetSubMenu(DAT_0052cfc4,UVar7);
        if (pHVar4 == *(HMENU *)(DAT_00529b34 + 0x11a)) {
          RemoveMenu(DAT_0052cfc4,UVar7,0x400);
        }
        else {
          DeleteMenu(DAT_0052cfc4,UVar7,0x400);
        }
        iVar3 = (int)sVar8;
        sVar8 = sVar8 + 1;
        *(undefined4 *)(DAT_00529b34 + 0xb6 + iVar3 * 4) = 0;
      } while (sVar8 < *(short *)(DAT_00529b34 + 0x84));
    }
    *(undefined2 *)(DAT_00529b34 + 0x84) = 0;
  }
  if (DAT_005280e4 != 0) {
    UVar7 = (UINT)local_8;
    pHVar4 = GetSubMenu(DAT_0052cfc4,UVar7);
    if (pHVar4 != *(HMENU *)(DAT_00529b34 + 0x11a)) {
      InsertMenuA(DAT_0052cfc4,UVar7,0x410,*(UINT_PTR *)(DAT_00529b34 + 0x11a),
                  (LPCSTR)(DAT_00529b34 + 0x120));
    }
  }
  local_14 = *(short **)*DAT_00537404;
  *(short *)(DAT_00529b34 + 0x84) = (short)((ulonglong)(uint)(int)*local_14 / 6);
  if ((local_6 != *(short *)(DAT_00529b34 + 0x84)) || (DAT_00537420 == 3)) {
    local_c = 1;
  }
  local_6 = 0;
  if (0 < *(short *)(DAT_00529b34 + 0x84)) {
    do {
      iVar3 = (int)local_6;
      piVar1 = *(int **)(local_14 + iVar3 * 3 + 3);
      puVar2 = (undefined2 *)*piVar1;
      *(undefined2 *)(DAT_00529b34 + 0x86 + iVar3 * 2) = *puVar2;
      if ((DAT_005280e4 == 0) || (local_6 != 0)) {
        pHVar4 = CreateMenu();
        *(HMENU *)(DAT_00529b34 + 0xb6 + iVar3 * 4) = pHVar4;
        sVar8 = FUN_004a91a2((int)piVar1,*(short *)*piVar1,0);
        FUN_004a92da(piVar1,*(HMENU *)(DAT_00529b34 + 0xb6 + iVar3 * 4),
                     CONCAT22(extraout_var,sVar8 << 8),0);
        FUN_004a8b4d((byte *)(puVar2 + 7),local_b0,(int)local_30);
        InsertMenuA(DAT_0052cfc4,((int)local_8 - (uint)(DAT_005280e4 != 0)) + iVar3,0x410,
                    *(UINT_PTR *)(DAT_00529b34 + 0xb6 + iVar3 * 4),(LPCSTR)local_b0);
        if (local_c == 0) {
          sVar8 = 0;
          do {
            if ((local_b0[sVar8] == 0) || (local_230[iVar3 * 0x10 + (int)sVar8] == 0)) break;
            if (local_230[iVar3 * 0x10 + (int)sVar8] != local_b0[sVar8]) {
              local_c = 1;
              break;
            }
            sVar8 = sVar8 + 1;
          } while (sVar8 < 0x10);
        }
      }
      else {
        *(undefined4 *)(DAT_00529b34 + 0xb6) = 0;
        pbVar5 = (byte *)FUN_004a995f((int)puVar2,1);
        FUN_004a8b4d(pbVar5,local_b0,(int)local_30);
        FUN_004a8b03(local_30);
        ModifyMenuA(*(HMENU *)(DAT_00529b34 + 0x11a),(uint)*(ushort *)(DAT_00529b34 + 0x11e),0,
                    (uint)*(ushort *)(DAT_00529b34 + 0x11e),(LPCSTR)local_b0);
      }
      local_6 = local_6 + 1;
    } while (local_6 < *(short *)(DAT_00529b34 + 0x84));
  }
  if (local_c != 0) {
    local_10 = 0;
    hWnd = GetWindow(DAT_0053742c,5);
    if (((hWnd != (HWND)0x0) && (BVar6 = IsZoomed(hWnd), BVar6 != 0)) &&
       (iVar3 = FUN_0043efe1(hWnd,&local_10), iVar3 != 0)) {
      FUN_004fdf01(local_10);
    }
    DAT_00529b2c = 1;
    DrawMenuBar(DAT_005371b4);
    DAT_00529b2c = 0;
    if (local_10 != 0) {
      ValidateRect(hWnd,(RECT *)0x0);
    }
  }
  return;
}


