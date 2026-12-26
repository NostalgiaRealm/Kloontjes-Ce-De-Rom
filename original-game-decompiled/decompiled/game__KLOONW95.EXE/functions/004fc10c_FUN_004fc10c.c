
/* ==== FUN_004fc10c @ 004fc10c ==== 
 * signature: undefined __stdcall FUN_004fc10c(undefined * param_1, int param_2, int param_3, int param_4, short param_5, short param_6, short param_7, short param_8, char param_9, char param_10)
 * body: 004fc10c-004fc4c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fc10c(undefined *param_1,int param_2,int param_3,int param_4,short param_5,short param_6
                 ,short param_7,short param_8,char param_9,char param_10)

{
  HWND hWnd;
  int iVar1;
  uint uVar2;
  WORD WVar3;
  uint uVar4;
  BOOL BVar5;
  DWORD DVar6;
  int iVar7;
  ushort uVar8;
  short *psVar9;
  UINT uFlags;
  undefined4 *puVar10;
  short sVar11;
  short sVar12;
  int *piVar13;
  int *piVar14;
  tagRECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  int local_28;
  int local_24;
  undefined *local_20;
  HWND local_1c;
  uint local_18;
  undefined4 local_14;
  short local_10;
  short local_e;
  ushort local_c;
  short local_a;
  short sStack_8;
  short local_6;
  
  FUN_004dc5bc(&local_20);
  FUN_004debdf(param_1);
  puVar10 = (undefined4 *)(param_1 + 0x82);
  hWnd = *(HWND *)(*(int *)*puVar10 + 0x10);
  local_1c = GetParent(hWnd);
  local_18 = GetWindowLongA(hWnd,-0x10);
  local_c = *(ushort *)(*(int *)*puVar10 + 0x14);
  sStack_8 = 0;
  local_a = 0;
  if (param_2 != 0) {
    GetClientRect(local_1c,&local_38);
    FUN_004fbe99(hWnd,local_1c,&local_10,&local_e);
    local_14 = CONCAT22(local_10 + param_5,(undefined2)local_14);
    local_6 = local_e + param_6;
    uVar4 = GetWindowLongA(hWnd,-0x10);
    if ((uVar4 & 0xc00000) == 0xc00000) {
      if (local_14._2_2_ < -1) {
        local_14 = CONCAT22(0xffff,(undefined2)local_14);
      }
      if (local_38.right - DAT_005277a0 < (int)local_14._2_2_) {
        local_14 = CONCAT22((short)local_38.right - DAT_005277a0,(undefined2)local_14);
      }
      if (local_6 < -1) {
        local_6 = -1;
      }
      if (local_38.bottom - DAT_005277a4 < (int)local_6) {
        local_6 = (short)local_38.bottom - DAT_005277a4;
      }
    }
    GetWindowRect(hWnd,&local_48);
    MapWindowPoints((HWND)0x0,local_1c,(LPPOINT)&local_48,2);
    sStack_8 = local_14._2_2_ - (short)local_48.left;
    local_a = local_6 - (short)local_48.top;
  }
  iVar1 = *(int *)*puVar10;
  psVar9 = (short *)(iVar1 + 8);
  iVar7 = local_14;
  if (param_3 != 0) {
    if ((local_c & 0x4000) != 0) {
      if ((int)*(short *)(iVar1 + 0xe) - (int)*(short *)(iVar1 + 10) < (int)param_7) {
        *(short *)(iVar1 + 0xe) = *(short *)(iVar1 + 10) + param_7;
      }
      if ((int)*(short *)(iVar1 + 0xc) - (int)*psVar9 < (int)param_8) {
        *(short *)(iVar1 + 0xc) = *psVar9 + param_8;
      }
      if (param_1[0x71] == param_9) {
        if (((int)param_7 < (int)*(short *)(iVar1 + 0xe) - (int)*(short *)(iVar1 + 10)) ||
           ((int)param_8 < (int)*(short *)(iVar1 + 0xc) - (int)*psVar9)) {
          param_9 = '\0';
        }
        else {
          param_9 = '\x01';
        }
      }
    }
    if (((local_c & 0x200) == 0) || (BVar5 = IsIconic(hWnd), BVar5 == 0)) {
      GetClientRect(hWnd,&local_58);
      uVar4 = FUN_0043eed5(hWnd);
      piVar13 = &local_24;
      piVar14 = &local_28;
      sVar11 = param_7;
      sVar12 = param_8;
      DVar6 = GetWindowLongA(hWnd,-0x14);
      iVar7 = FUN_004fbdd2((uint)(DAT_0053742c == local_1c),&local_58,uVar4,local_18,DVar6,sVar11,
                           sVar12,piVar13,piVar14);
    }
    else {
      iVar7 = 0;
    }
  }
  if (((param_4 != 0) || (param_2 != 0)) || ((param_3 != 0 && (iVar7 != 0)))) {
    DAT_0052b254 = 1;
    uVar8 = (-(ushort)(param_10 == '\0') & 8) + 0x14;
    uFlags = (UINT)uVar8;
    if (param_2 == 0) {
      uFlags = uVar8 | 2;
    }
    if ((param_3 == 0) || (iVar7 == 0)) {
      uFlags = uFlags | 1;
    }
    _DAT_0052b258 = hWnd;
    if ((param_4 != 0) && (param_1[0x71] != param_9)) {
      uFlags = uFlags | 0x20;
      param_1[0x71] = param_9;
    }
    if (((param_3 != 0) && (DAT_00537420 == 3)) && ((local_18 & 0x90000) != 0)) {
      uFlags = uFlags | 0x20;
      SetWindowLongA(hWnd,-0x10,local_18 & 0xfff6ffff);
    }
    SetWindowPos(hWnd,(HWND)0x0,(int)local_14._2_2_,(int)local_6,local_24,local_28,uFlags);
    if (((param_3 != 0) && (DAT_00537420 == 3)) && (0x40 < param_7)) {
      local_18 = local_18 & 0xfff6ffff;
      WVar3 = GetWindowWord(hWnd,0x26);
      uVar4 = local_18 | (uint)(WVar3 & 9) << 0x10;
      uVar2 = local_18 & 0x90000;
      local_18 = uVar4;
      if (uVar2 != 0 || (WVar3 & 9) != 0) {
        SetWindowLongA(hWnd,-0x10,uVar4);
        SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,0x37);
      }
    }
    DAT_0052b254 = 0;
    _DAT_0052b258 = (HWND)0x0;
  }
  if ((param_2 != 0) && (param_4 == 0)) {
    FUN_004fbf13((int)param_1,param_5,param_6);
  }
  if (param_3 != 0) {
    if ((iVar7 != 0) && (param_4 == 0)) {
      FUN_004fbf9d((int)param_1,param_7,param_8);
    }
    FUN_004de200(param_7,param_8);
  }
  if (param_4 != 0) {
    param_1[0x71] = param_9;
  }
  FUN_004ff068(hWnd);
  if ((sStack_8 != 0) || (local_a != 0)) {
    FUN_004d761e(*(int **)(param_1 + 0x7a),sStack_8,local_a);
  }
  FUN_004debdf(local_20);
  return;
}


