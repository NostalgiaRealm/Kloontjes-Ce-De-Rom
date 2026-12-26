
/* ==== FUN_1000a630 @ 1000a630 ==== 
 * signature: undefined4 __stdcall FUN_1000a630(HWND param_1, uint param_2, uint param_3, LPCSTR param_4)
 * body: 1000a630-1000ac4e
 */

undefined4 FUN_1000a630(HWND param_1,uint param_2,uint param_3,LPCSTR param_4)

{
  LPCSTR lpString;
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  LONG LVar4;
  UINT UVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  HWND pHVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  int *unaff_ESI;
  char *pcVar12;
  char *pcVar13;
  BOOL BVar14;
  int *piVar15;
  int local_164;
  char *local_160;
  tagRECT local_15c;
  tagRECT local_14c;
  LOGFONTA local_13c;
  CHAR local_100 [256];
  undefined4 uVar6;
  
  if (param_2 < 0x11) {
    if (param_2 == 0x10) {
      DestroyWindow(param_1);
      return 0;
    }
    if (param_2 != 2) {
      return 0;
    }
    if (DAT_10024624 == (HGDIOBJ)0x0) {
      return 0;
    }
    DeleteObject(DAT_10024624);
    return 0;
  }
  if (param_2 == 0x110) {
    DAT_10026878 = param_4;
    *(undefined1 *)(*(int *)(param_4 + 4) + 0x20) = 0;
    if (*(int *)(*(int *)(DAT_10026878 + 4) + 0x18) == 0) {
      iVar3 = FUN_1000e990(0x130);
      pHVar7 = GetDlgItem(param_1,0x404);
      iVar8 = *(int *)(*(int *)(DAT_10026878 + 4) + 0x1a4) -
              *(int *)(*(int *)(DAT_10026878 + 4) + 0x19c);
      if (iVar8 < 1) {
        GetClientRect(pHVar7,&local_14c);
        SetRect(&local_14c,local_14c.left + 0xc,local_14c.top + 9,local_14c.right + -0xf,
                local_14c.bottom + -9);
        *(LONG *)(iVar3 + 0x124) = local_14c.right - local_14c.left;
      }
      else {
        *(int *)(iVar3 + 0x124) = iVar8;
      }
      *(int *)(*(int *)(DAT_10026878 + 4) + 0x18) = iVar3;
      FUN_10009ea0((int)DAT_10026878);
    }
    iVar3 = *(int *)(DAT_10026878 + 4);
    if (*(int *)(iVar3 + 0x1c) == 0) {
      iVar8 = FUN_1000e990(0x40);
      *(int *)(iVar3 + 0x1c) = iVar8;
      FUN_10009cd0((int)DAT_10026878);
    }
    FUN_1000a380(&local_13c.lfHeight);
    DAT_10024624 = CreateFontIndirectA(&local_13c);
    SendMessageA(param_1,0x30,(WPARAM)DAT_10024624,0);
    DAT_1002687c = GetDlgItem(param_1,0x3ea);
    SendMessageA(DAT_1002687c,0x30,(WPARAM)DAT_10024624,0);
    lpString = *(LPCSTR *)(*(int *)(DAT_10026878 + 4) + 0x18);
    SetDlgItemTextA(param_1,0x3ea,lpString);
    pHVar7 = GetDlgItem(param_1,0x3ea);
    SetFocus(pHVar7);
    if (*(LPCSTR *)(lpString + 0x104) != (LPCSTR)0x0) {
      SetDlgItemTextA(param_1,0x406,*(LPCSTR *)(lpString + 0x104));
    }
    CheckDlgButton(param_1,0x3ed,(uint)(lpString[0x100] != '\0'));
    CheckDlgButton(param_1,0x3ec,(uint)(lpString[0xff] != '\0'));
    CheckDlgButton(param_1,0x3eb,(uint)(lpString[0xff] == '\0'));
    uVar9 = (uint)(lpString[0xff] != '\0');
    pHVar7 = GetDlgItem(param_1,0x3ee);
    EnableWindow(pHVar7,uVar9);
    CheckDlgButton(param_1,0x3ee,(uint)(lpString[0x101] != '\0'));
    pHVar7 = GetDlgItem(param_1,0x404);
    GetWindowRect(pHVar7,&local_15c);
    SetRect(&local_15c,local_15c.left + 2,local_15c.top + 2,local_15c.right + -5,
            local_15c.bottom + -2);
    if (lpString[0x100] == '\0') {
      FUN_10008c20((uint)*(byte *)(*(int *)(DAT_10026878 + 4) + 0x194));
    }
    else {
      FUN_10008bc0((uint)*(byte *)(*(int *)(DAT_10026878 + 4) + 0x194));
    }
    DAT_1002687c = FUN_1000a0b0(DAT_10026878,(WNDPROC)pHVar7,&param_1->unused,',',FUN_1000ad00);
    FUN_1000c940((int)DAT_10026878,param_1,pHVar7);
    iVar3 = *(int *)(DAT_10026878 + 4);
    local_15c.left = *(int *)(iVar3 + 0x19c);
    local_15c.top = *(LONG *)(iVar3 + 0x1a0);
    local_15c.right = *(int *)(iVar3 + 0x1a4);
    local_15c.bottom = *(LONG *)(iVar3 + 0x1a8);
    iVar3 = local_15c.right - local_15c.left;
    if (iVar3 == 0) {
      return 0;
    }
    if (*(int *)(lpString + 0x124) == iVar3) {
      return 0;
    }
    *(int *)(lpString + 0x124) = iVar3;
    FUN_1000ac50((int)DAT_10026878);
    return 0;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  sVar11 = (short)param_3;
  if (param_3 >> 0x10 == 0) {
    iVar3 = *(int *)(*(int *)((int)DAT_10026878 + 4) + 0x18);
    LVar4 = GetWindowLongA(DAT_1002687c,-0x15);
    if (sVar11 == 0x3ed) {
      UVar5 = IsDlgButtonChecked(param_1,0x3ed);
      *(char *)(iVar3 + 0x100) = '\x01' - (UVar5 == 0);
    }
    else if (sVar11 == 0x3ec) {
      BVar14 = 1;
      *(undefined1 *)(iVar3 + 0xff) = 1;
      pHVar7 = GetDlgItem(param_1,0x3ee);
      EnableWindow(pHVar7,BVar14);
    }
    else if (sVar11 == 0x3eb) {
      *(undefined1 *)(iVar3 + 0xff) = 0;
      CheckDlgButton(param_1,0x3ee,0);
      BVar14 = 0;
      pHVar7 = GetDlgItem(param_1,0x3ee);
      EnableWindow(pHVar7,BVar14);
      *(undefined1 *)(iVar3 + 0x101) = 0;
      *(undefined1 *)(*(int *)((int)DAT_10026878 + 4) + 0x194) = 0;
    }
    else {
      if (sVar11 != 0x3ee) goto LAB_1000abae;
      UVar5 = IsDlgButtonChecked(param_1,0x3ee);
      cVar2 = '\x01' - (UVar5 == 0);
      *(char *)(iVar3 + 0x101) = cVar2;
      *(char *)(*(int *)((int)DAT_10026878 + 4) + 0x194) = cVar2;
    }
    if (LVar4 != 0) {
      if (*(char *)(iVar3 + 0x100) == '\0') {
        cVar2 = FUN_10008c20((uint)*(byte *)(*(int *)((int)DAT_10026878 + 4) + 0x194));
        uVar6 = CONCAT31(extraout_var_00,cVar2);
      }
      else {
        cVar2 = FUN_10008bc0((uint)*(byte *)(*(int *)((int)DAT_10026878 + 4) + 0x194));
        uVar6 = CONCAT31(extraout_var,cVar2);
      }
      *(undefined4 *)(LVar4 + 8) = uVar6;
    }
    InvalidateRect(param_1,(RECT *)0x0,0);
  }
  else if (((param_3 >> 0x10 == 0x300) &&
           (local_160 = *(char **)(*(int *)((int)DAT_10026878 + 4) + 0x18), sVar11 == 0x3ea)) &&
          (local_160 != (char *)0x0)) {
    GetDlgItemTextA(param_1,0x3ea,local_100,0xff);
    uVar9 = 0xffffffff;
    pcVar12 = local_100;
    do {
      pcVar13 = pcVar12;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar13 = pcVar12 + 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar13;
    } while (cVar2 != '\0');
    uVar9 = ~uVar9;
    pcVar12 = pcVar13 + -uVar9;
    pcVar13 = local_160;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar13 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar13 = pcVar13 + 1;
    }
    FUN_1000ac50((int)DAT_10026878);
    GetDlgItem(param_1,0x404);
    InvalidateRect(param_1,(RECT *)0x0,0);
  }
LAB_1000abae:
  if (param_3 == 0x3f1) {
    piVar15 = &local_164;
    iVar3 = *(int *)(*(int *)((int)DAT_10026878 + 4) + 0x18);
    puVar1 = *(undefined4 **)(*(int *)((int)DAT_10026878 + 4) + 8);
    (**(code **)*puVar1)(puVar1,&DAT_1001f5d0);
    (**(code **)(*unaff_ESI + 0xc))(unaff_ESI,iVar3 + 0x108,&stack0xfffffe8e);
    pHVar7 = GetDlgItem(param_1,0x3ea);
    SetFocus(pHVar7);
    (**(code **)(*piVar15 + 8))(piVar15);
    FUN_1000ac50((int)DAT_10026878);
    *(undefined1 *)(*(int *)((int)DAT_10026878 + 4) + 0x21) = 1;
    *(int *)(*(int *)((int)DAT_10026878 + 4) + 0x18) = iVar3;
    InvalidateRect(param_1,(RECT *)0x0,0);
  }
  return 0;
}


