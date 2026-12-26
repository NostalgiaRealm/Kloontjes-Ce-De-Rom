
/* ==== FUN_1000ad00 @ 1000ad00 ==== 
 * signature: LRESULT __stdcall FUN_1000ad00(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 1000ad00-1000b6b1
 */

LRESULT FUN_1000ad00(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  byte bVar1;
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  char cVar2;
  LPVOID pvVar3;
  LRESULT LVar4;
  HBRUSH hbr;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int *piVar6;
  HGLOBAL pvVar7;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  HWND pHVar8;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  int *piVar9;
  BOOL BVar10;
  undefined3 extraout_var_10;
  uint uVar11;
  undefined3 extraout_var_11;
  short sVar12;
  int iVar14;
  int iVar15;
  char *pcVar16;
  int unaff_EBX;
  HGLOBAL unaff_ESI;
  uint *puVar17;
  HDC *ppHVar18;
  uint *puVar19;
  undefined4 *puVar20;
  undefined4 auStack_158 [6];
  undefined4 uStack_140;
  int iVar21;
  int *piVar22;
  int iVar23;
  int yBottom;
  undefined1 auStack_10c [16];
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int *local_e8;
  int local_e4;
  int local_e0 [3];
  HDC local_d4;
  HDC apHStack_d0 [3];
  uint local_c4 [5];
  undefined4 uStack_b0;
  int iStack_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  tagRECT local_78 [3];
  tagPAINTSTRUCT local_40;
  undefined4 uVar5;
  short sVar13;
  
  auStack_10c[2] = 0;
  auStack_10c._4_4_ = (HGLOBAL)0x0;
  local_e0[0] = 0;
  local_e0[1] = 0;
  pvVar3 = (LPVOID)GetWindowLongA(param_1,-0x15);
  if (pvVar3 != (LPVOID)0x0) {
    auStack_10c._8_4_ = *(int *)((int)pvVar3 + 4);
  }
  GetClientRect(param_1,(LPRECT)(auStack_10c + 0xc));
  if (0x82 < param_2) {
    sVar12 = (short)param_4;
    sVar13 = (short)((uint)param_4 >> 0x10);
    if (param_2 == 0x200) {
      local_e0[2] = (int)sVar12;
      local_d4 = (HDC)(int)sVar13;
      puVar20 = *(undefined4 **)(*(int *)(auStack_10c._8_4_ + 4) + 0x1c);
      GetClientRect(param_1,(LPRECT)(auStack_10c + 0xc));
      iVar15 = *(int *)(auStack_10c._8_4_ + 4);
      if (*(int *)(iVar15 + 0x18) == 0) {
        auStack_10c[3] = *(byte *)(iVar15 + 0x126);
        cVar2 = *(char *)(iVar15 + 0x125);
      }
      else {
        auStack_10c[3] = *(byte *)(iVar15 + 0x194);
        cVar2 = *(char *)(*(int *)(iVar15 + 0x18) + 0x100);
      }
      if (pvVar3 == (LPVOID)0x0) {
        return 0;
      }
      if (*(char *)((int)pvVar3 + 0xc) != '\0') {
        return 0;
      }
      if (cVar2 != '\x01') {
        return 0;
      }
      if (puVar20 != (undefined4 *)0x0) {
        auStack_10c._4_4_ = FUN_100094d0(puVar20,1);
      }
      SetRect((LPRECT)(auStack_10c + 0xc),auStack_10c._12_4_ + 10,local_fc + 7,local_f8 + -10,
              local_f4 + -7);
      if ((HGLOBAL)auStack_10c._4_4_ != (HGLOBAL)0x0) {
        FUN_10009b50((HGLOBAL)auStack_10c._4_4_,&local_a0);
        piVar9 = (int *)FUN_1000c7e0((int *)local_c4,local_9c,local_98,(int *)(auStack_10c + 0xc));
        local_f0 = *piVar9;
        local_ec = piVar9[1];
        local_e8 = (int *)piVar9[2];
        local_e4 = piVar9[3];
        SetRect((LPRECT)(auStack_10c + 0xc),local_f0,local_ec,(int)local_e8,local_e4);
      }
      pt.y = (LONG)local_d4;
      pt.x = local_e0[2];
      BVar10 = PtInRect((RECT *)(auStack_10c + 0xc),pt);
      if (BVar10 == 1) {
        pHVar8 = GetCapture();
        if (pHVar8 != param_1) {
          SetCapture(param_1);
        }
        local_c4[0] = (uint)auStack_10c[3];
        cVar2 = FUN_10008c00(local_c4[0]);
        if (CONCAT31(extraout_var_02,cVar2) == *(int *)((int)pvVar3 + 8)) {
          return 0;
        }
        cVar2 = FUN_10008c00(local_c4[0]);
        uVar5 = CONCAT31(extraout_var_03,cVar2);
      }
      else {
        local_c4[0] = (uint)auStack_10c[3];
        cVar2 = FUN_10008bc0(local_c4[0]);
        if (CONCAT31(extraout_var_04,cVar2) == *(int *)((int)pvVar3 + 8)) {
          return 0;
        }
        pHVar8 = GetCapture();
        uVar11 = local_c4[0];
        if (pHVar8 == param_1) {
          ReleaseCapture();
          uVar11 = local_c4[0];
        }
LAB_1000b68c:
        cVar2 = FUN_10008bc0(uVar11);
        uVar5 = CONCAT31(extraout_var_11,cVar2);
      }
    }
    else if (param_2 == 0x201) {
      iVar15 = *(int *)(auStack_10c._8_4_ + 4);
      auStack_10c[3] = *(byte *)(iVar15 + 0x194);
      piVar9 = *(int **)(iVar15 + 0x1c);
      local_e0[2] = (int)sVar12;
      local_d4 = (HDC)(int)sVar13;
      if (pvVar3 == (LPVOID)0x0) {
        return 0;
      }
      if (*(char *)(*(int *)(iVar15 + 0x18) + 0x100) != '\x01') {
        return 0;
      }
      pHVar8 = GetCapture();
      if (pHVar8 != param_1) {
        SetCapture(param_1);
      }
      if (piVar9 != (int *)0x0) {
        local_c4[0] = (uint)auStack_10c[3];
        cVar2 = FUN_10008c00(local_c4[0]);
        auStack_10c._4_4_ = FUN_100094d0(piVar9,CONCAT31(extraout_var_05,cVar2));
        if ((HGLOBAL)auStack_10c._4_4_ == (HGLOBAL)0x0) {
          piVar6 = local_e0;
          piVar22 = (int *)(auStack_10c + 4);
          cVar2 = FUN_10008c00(local_c4[0]);
          FUN_1000c6e0(piVar9,CONCAT31(extraout_var_06,cVar2),piVar22,piVar6);
        }
      }
      if ((HGLOBAL)auStack_10c._4_4_ != (HGLOBAL)0x0) {
        iVar15 = *(int *)(auStack_10c._8_4_ + 4);
        local_f0 = *(int *)(iVar15 + 0x19c);
        local_ec = *(int *)(iVar15 + 0x1a0);
        local_e8 = *(int **)(iVar15 + 0x1a4);
        local_e4 = *(int *)(iVar15 + 0x1a8);
        iVar15 = local_f0;
        iVar14 = local_ec;
        iVar21 = (int)local_e8;
        iVar23 = local_e4;
        if (((local_f0 == 0) && (local_e8 == (int *)0x0)) && ((local_ec == 0 && (local_e4 == 0)))) {
          iVar15 = auStack_10c._12_4_;
          iVar14 = local_fc;
          iVar21 = local_f8;
          iVar23 = local_f4;
        }
        SetRect(local_78,iVar15,iVar14,iVar21,iVar23);
        FUN_10009b50((HGLOBAL)auStack_10c._4_4_,&local_a0);
        piVar9 = (int *)FUN_1000c7e0((int *)local_c4,local_9c,local_98,&local_78[0].left);
        local_f0 = *piVar9;
        local_ec = piVar9[1];
        local_e8 = (int *)piVar9[2];
        local_e4 = piVar9[3];
        SetRect((LPRECT)(auStack_10c + 0xc),local_f0,local_ec,(int)local_e8,local_e4);
      }
      pt_00.y = (LONG)local_d4;
      pt_00.x = local_e0[2];
      BVar10 = PtInRect((RECT *)(auStack_10c + 0xc),pt_00);
      if (BVar10 != 1) goto LAB_1000b698;
      *(undefined1 *)((int)pvVar3 + 0xc) = 1;
      cVar2 = FUN_10008be0((uint)auStack_10c[3]);
      uVar5 = CONCAT31(extraout_var_07,cVar2);
    }
    else {
      if (param_2 != 0x202) goto LAB_1000ad90;
      iVar15 = *(int *)(auStack_10c._8_4_ + 4);
      iVar14 = *(int *)(iVar15 + 0x18);
      piVar9 = *(int **)(iVar15 + 0x1c);
      auStack_10c[3] = *(byte *)(iVar15 + 0x194);
      if (pvVar3 == (LPVOID)0x0) {
        return 0;
      }
      if (*(char *)(iVar14 + 0x100) != '\x01') {
        return 0;
      }
      local_e0[2] = (int)sVar12;
      local_d4 = (HDC)(int)sVar13;
      GetClientRect(param_1,(LPRECT)(auStack_10c + 0xc));
      *(undefined1 *)((int)pvVar3 + 0xc) = 0;
      pHVar8 = GetCapture();
      if (pHVar8 == param_1) {
        ReleaseCapture();
      }
      if (piVar9 != (int *)0x0) {
        local_c4[0] = (uint)auStack_10c[3];
        cVar2 = FUN_10008c00(local_c4[0]);
        auStack_10c._4_4_ = FUN_100094d0(piVar9,CONCAT31(extraout_var_08,cVar2));
        if ((HGLOBAL)auStack_10c._4_4_ == (HGLOBAL)0x0) {
          piVar6 = local_e0;
          piVar22 = (int *)(auStack_10c + 4);
          cVar2 = FUN_10008c00(local_c4[0]);
          FUN_1000c6e0(piVar9,CONCAT31(extraout_var_09,cVar2),piVar22,piVar6);
        }
      }
      if ((HGLOBAL)auStack_10c._4_4_ != (HGLOBAL)0x0) {
        iVar15 = *(int *)(auStack_10c._8_4_ + 4);
        local_f0 = *(int *)(iVar15 + 0x19c);
        local_ec = *(int *)(iVar15 + 0x1a0);
        local_e8 = *(int **)(iVar15 + 0x1a4);
        local_e4 = *(int *)(iVar15 + 0x1a8);
        iVar15 = local_f0;
        iVar21 = local_ec;
        iVar23 = (int)local_e8;
        yBottom = local_e4;
        if ((((local_f0 == 0) && (local_e8 == (int *)0x0)) && (local_ec == 0)) && (local_e4 == 0)) {
          iVar15 = auStack_10c._12_4_;
          iVar21 = local_fc;
          iVar23 = local_f8;
          yBottom = local_f4;
        }
        SetRect(local_78,iVar15,iVar21,iVar23,yBottom);
        FUN_10009b50((HGLOBAL)auStack_10c._4_4_,&local_a0);
        piVar9 = (int *)FUN_1000c7e0((int *)local_c4,local_9c,local_98,&local_78[0].left);
        local_f0 = *piVar9;
        local_ec = piVar9[1];
        local_e8 = (int *)piVar9[2];
        local_e4 = piVar9[3];
        SetRect((LPRECT)(auStack_10c + 0xc),local_f0,local_ec,(int)local_e8,local_e4);
      }
      pt_01.y = (LONG)local_d4;
      pt_01.x = local_e0[2];
      BVar10 = PtInRect((RECT *)(auStack_10c + 0xc),pt_01);
      if (BVar10 != 1) {
        uVar11 = (uint)auStack_10c[3];
        goto LAB_1000b68c;
      }
      if (*(char *)(iVar14 + 0xff) != '\0') {
        pcVar16 = (char *)(*(int *)(auStack_10c._8_4_ + 4) + 0x194);
        auStack_10c[3] = *pcVar16 == '\0';
        *pcVar16 = auStack_10c[3];
      }
      cVar2 = FUN_10008c00((uint)auStack_10c[3]);
      uVar5 = CONCAT31(extraout_var_10,cVar2);
    }
    *(undefined4 *)((int)pvVar3 + 8) = uVar5;
LAB_1000b698:
    InvalidateRect(param_1,(RECT *)0x0,1);
    return 0;
  }
  if (param_2 == 0x82) {
    FUN_1000ea10(pvVar3);
    return 0;
  }
  if (param_2 != 0xf) {
LAB_1000ad90:
    LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar4;
  }
  BeginPaint(param_1,&local_40);
  GetClientRect(param_1,(LPRECT)(auStack_10c + 0xc));
  apHStack_d0[2] = GetDC(param_1);
  hbr = GetStockObject(1);
  FillRect(apHStack_d0[2],(RECT *)(auStack_10c + 0xc),hbr);
  bVar1 = *(byte *)(*(int *)(auStack_10c._8_4_ + 4) + 0x194);
  auStack_10c[3] = bVar1;
  iVar15 = *(int *)(*(int *)(auStack_10c._8_4_ + 4) + 0x18);
  cVar2 = *(char *)(iVar15 + 0x100);
  puVar17 = (uint *)(iVar15 + 0x108);
  puVar19 = local_c4;
  local_a4 = iVar15;
  for (iVar14 = 6; iVar14 != 0; iVar14 = iVar14 + -1) {
    *puVar19 = *puVar17;
    puVar17 = puVar17 + 1;
    puVar19 = puVar19 + 1;
  }
  *(short *)puVar19 = (short)*puVar17;
  local_a8 = *(int *)(iVar15 + 0x128);
  puVar20 = *(undefined4 **)(*(int *)(auStack_10c._8_4_ + 4) + 0x1c);
  if (pvVar3 == (LPVOID)0x0) goto LAB_1000b0f6;
  if (cVar2 == '\0') {
    cVar2 = FUN_10008c20((uint)bVar1);
    uVar5 = CONCAT31(extraout_var,cVar2);
LAB_1000ae73:
    *(undefined4 *)((int)pvVar3 + 8) = uVar5;
  }
  else {
    local_e0[2] = (int)bVar1;
    cVar2 = FUN_10008c20(local_e0[2]);
    if (CONCAT31(extraout_var_00,cVar2) == *(int *)((int)pvVar3 + 8)) {
      cVar2 = FUN_10008bc0(local_e0[2]);
      uVar5 = CONCAT31(extraout_var_01,cVar2);
      goto LAB_1000ae73;
    }
  }
  piVar9 = (int *)((int)pvVar3 + 8);
  auStack_10c._4_4_ = FUN_100094d0(*(undefined4 **)(*(int *)(auStack_10c._8_4_ + 4) + 0x1c),*piVar9)
  ;
  local_e0[0] = FUN_10009540(*(int *)(*(int *)(auStack_10c._8_4_ + 4) + 0x1c),*piVar9);
  if ((HGLOBAL)auStack_10c._4_4_ == (HGLOBAL)0x0) {
    FUN_1000c6e0(*(int **)(*(int *)(auStack_10c._8_4_ + 4) + 0x1c),*piVar9,(int *)(auStack_10c + 4),
                 local_e0);
  }
  SetRect((LPRECT)(auStack_10c + 0xc),auStack_10c._12_4_ + 10,local_fc + 7,local_f8 + -10,
          local_f4 + -7);
  (**(code **)**(undefined4 **)(*(int *)(auStack_10c._8_4_ + 4) + 8))();
  if (*piVar9 == 1) {
    if (unaff_ESI != (HGLOBAL)0x0) {
      FUN_10009b50(unaff_ESI,&iStack_ac);
      piVar6 = (int *)FUN_1000c7e0(&local_e4,local_a8,local_a4,(int *)auStack_10c);
      local_fc = *piVar6;
      local_f8 = piVar6[1];
      local_f4 = piVar6[2];
      local_f0 = piVar6[3];
      uStack_140 = 0x1000afa5;
      SetRect((LPRECT)(*(int *)(unaff_EBX + 4) + 0x19c),local_fc,local_f8,local_f4,local_f0);
    }
  }
  else {
    iVar15 = *(int *)(unaff_EBX + 4);
    iVar14 = *(int *)(iVar15 + 0x19c);
    if (*(int *)(iVar15 + 0x1a4) != iVar14) {
      local_f8 = *(int *)(iVar15 + 0x1a0);
      local_f4 = *(int *)(iVar15 + 0x1a4);
      local_f0 = *(int *)(iVar15 + 0x1a8);
      uStack_140 = 0x1000aff8;
      local_fc = iVar14;
      SetRect((LPRECT)auStack_10c,iVar14,local_f8,local_f4,local_f0);
      pvVar7 = (HGLOBAL)FUN_100094d0(puVar20,1);
      if ((unaff_ESI != (HGLOBAL)0x0) && (pvVar7 != (HGLOBAL)0x0)) {
        FUN_10009b50(unaff_ESI,&iStack_ac);
        FUN_10009b50(pvVar7,&local_78[0].top);
        if ((local_78[0].right == local_a8) && (local_78[0].bottom == local_a4)) {
          GetClientRect(param_1,(LPRECT)auStack_10c);
          uStack_140 = 0x1000b086;
          SetRect((LPRECT)auStack_10c,auStack_10c._0_4_ + 10,auStack_10c._4_4_ + 7,
                  auStack_10c._8_4_ + -10,auStack_10c._12_4_ + -7);
        }
      }
    }
  }
  ppHVar18 = apHStack_d0;
  puVar20 = auStack_158;
  for (iVar15 = 6; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar20 = *ppHVar18;
    ppHVar18 = ppHVar18 + 1;
    puVar20 = puVar20 + 1;
  }
  *(undefined2 *)puVar20 = *(undefined2 *)ppHVar18;
  FUN_100053e0(uStack_b0,local_d4,*piVar9,(RECT *)auStack_10c);
  (**(code **)(*local_e8 + 8))();
  ReleaseDC(param_1,apHStack_d0[2]);
LAB_1000b0f6:
  EndPaint(param_1,&local_40);
  return 0;
}


