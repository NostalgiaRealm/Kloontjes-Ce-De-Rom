
/* ==== FUN_004e040a @ 004e040a ==== 
 * signature: undefined2 __stdcall FUN_004e040a(byte * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004e040a-004e0a7c
 */

undefined2 FUN_004e040a(byte *param_1,undefined4 param_2,int param_3,int param_4)

{
  short extraout_AX;
  undefined2 uVar1;
  ushort *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  LONG LVar7;
  HGLOBAL pvVar8;
  LPVOID pvVar9;
  uint uVar10;
  uint *puVar11;
  short sVar12;
  short *psVar13;
  int *piVar14;
  undefined1 local_188 [4];
  undefined1 local_184 [4];
  undefined1 local_180 [4];
  undefined1 local_17c [240];
  char acStack_8c [4];
  undefined4 local_88;
  short local_8;
  short local_6;
  
  *DAT_00537374 = 0;
  FUN_004dfb5f(param_1,acStack_8c + 4);
  puVar2 = FUN_004dfa28();
  if (puVar2 == (ushort *)0x0) {
    *DAT_00537374 = -0x2a;
    return 0xffff;
  }
  if (((local_88._1_1_ == ':') && (local_88._2_1_ == '\\')) ||
     (((char)local_88 == '\\' && (local_88._1_1_ == '\\')))) {
    lstrcpyA((LPSTR)((int)DAT_0052ae78 + 10),acStack_8c + 4);
    piVar14 = DAT_0052ae70;
  }
  else {
    pcVar3 = _strchr(acStack_8c + 4,0x20);
    if (pcVar3 != (char *)0x0) {
      FUN_004e03d3(acStack_8c + 4);
    }
    iVar4 = lstrlenA(acStack_8c + 4);
    extraout_AX = (short)iVar4;
    if ((0xc < extraout_AX) ||
       ((((acStack_8c[extraout_AX] != '.' && (acStack_8c[extraout_AX + 1] != '.')) &&
         (acStack_8c[extraout_AX + 2] != '.')) && (acStack_8c[extraout_AX + 3] != '.')))) {
      pcVar3 = _strchr(acStack_8c + 4,0x2e);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      FUN_0050e970((uint *)(acStack_8c + 4),(uint *)&DAT_0052ae88);
    }
    FUN_0040be85((LPSTR)((int)DAT_0052ae78 + 10),acStack_8c + 4);
    piVar14 = DAT_0052ae70;
  }
  for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
    if ((piVar14 != DAT_0052ae78) &&
       (iVar4 = lstrcmpiA((LPCSTR)((int)DAT_0052ae78 + 10),(LPCSTR)((int)piVar14 + 10)), iVar4 == 0)
       ) {
      FUN_004dfab5(DAT_0052ae78);
      DAT_0052ae78 = piVar14;
      if ((piVar14[0x66] != 0) && (param_3 == 0)) {
        uVar5 = FUN_00466847(*(short *)((int)piVar14 + 0x8a));
        *DAT_00537374 = (short)uVar5;
        if (*DAT_00537374 == 0) {
          DAT_0052ae78[0x66] = 0;
        }
      }
      return *(undefined2 *)((int)DAT_0052ae78 + 0x8a);
    }
  }
  if (DAT_005280d0 != -1) {
    if (DAT_0052ae78 == DAT_005358c8) {
      param_3 = 1;
      DAT_0052ae78[0x6e] = DAT_005280d8;
      *(short *)((int)DAT_0052ae78 + 0x8a) = DAT_005280d0;
      goto LAB_004e06b5;
    }
    if ((DAT_005280d0 != -1) && (DAT_0052ae78 == DAT_005358cc)) {
      param_3 = 1;
      DAT_0052ae78[0x6e] = DAT_005280dc;
      *(short *)((int)DAT_0052ae78 + 0x8a) = DAT_005280d0;
      goto LAB_004e06b5;
    }
  }
  DAT_0052ae78[0x6e] = 0;
  uVar6 = FUN_004669d7((LPCSTR)((int)DAT_0052ae78 + 10),-(ushort)(param_3 == 0) & 2,&local_6);
  *(short *)((int)DAT_0052ae78 + 0x8a) = (short)uVar6;
  psVar13 = (short *)((int)DAT_0052ae78 + 0x8a);
  if ((*psVar13 == -1) && ((local_6 == -0x36 && (param_3 == 0)))) {
    param_3 = 1;
    uVar6 = FUN_004669d7((LPCSTR)((int)DAT_0052ae78 + 10),0,&local_6);
    *psVar13 = (short)uVar6;
  }
LAB_004e06b5:
  if (*(short *)((int)DAT_0052ae78 + 0x8a) == -1) {
    FUN_004dfab5(DAT_0052ae78);
    *DAT_00537374 = local_6;
  }
  else {
    DAT_0052ae78[0x66] = param_3;
    if (DAT_0052ae78[0x6e] == 0) {
      LVar7 = FUN_00466cdf(*(short *)((int)DAT_0052ae78 + 0x8a),0,2);
    }
    else {
      LVar7 = 0x200;
    }
    FUN_00466cdf(*(short *)((int)DAT_0052ae78 + 0x8a),DAT_0052ae78[0x6e],0);
    if (0x11d < LVar7) {
      iVar4 = FUN_00466b87(*(short *)((int)DAT_0052ae78 + 0x8a),local_188,0x100);
      if (iVar4 != 0x100) {
        FUN_004dfab5(DAT_0052ae78);
        *DAT_00537374 = -0x24;
        return 0xffff;
      }
      iVar4 = FUN_0040c6be(local_188);
      DAT_0052ae78[0x67] = iVar4;
      iVar4 = FUN_0040c6be(local_184);
      DAT_0052ae78[0x68] = iVar4;
      iVar4 = FUN_0040c6be(local_180);
      DAT_0052ae78[0x69] = iVar4;
      iVar4 = FUN_0040c6be(local_17c);
      DAT_0052ae78[0x6a] = iVar4;
      if (DAT_0052ae78[0x6e] != 0) {
        LVar7 = DAT_0052ae78[0x68] + DAT_0052ae78[0x6a];
      }
      if (DAT_0052ae78[0x67] == 0x100) {
        iVar4 = DAT_0052ae78[0x68];
        if (((DAT_0052ae78[0x69] + 0x100 <= iVar4) && (iVar4 <= DAT_0052ae78[0x69] + 0x110)) &&
           (DAT_0052ae78[0x6a] + iVar4 <= LVar7)) {
          DAT_0052ae78[99] = iVar4;
          DAT_0052ae78[100] = LVar7 - DAT_0052ae78[0x6a];
          pvVar8 = FUN_004a851e(2,DAT_0052ae78[0x6a]);
          DAT_0052ae78[0x6b] = (int)pvVar8;
          if ((HGLOBAL)DAT_0052ae78[0x6b] != (HGLOBAL)0x0) {
            pvVar9 = GlobalLock((HGLOBAL)DAT_0052ae78[0x6b]);
            DAT_0052ae78[0x6c] = (int)pvVar9;
            FUN_00466cdf(*(short *)((int)DAT_0052ae78 + 0x8a),
                         DAT_0052ae78[0x68] + DAT_0052ae78[0x6e],0);
            uVar6 = DAT_0052ae78[0x6a];
            uVar10 = FUN_00466b87(*(short *)((int)DAT_0052ae78 + 0x8a),(LPVOID)DAT_0052ae78[0x6c],
                                  uVar6);
            if (uVar10 == uVar6) {
              uVar1 = FUN_0040c6f1((undefined1 *)(DAT_0052ae78[0x6c] + 0x18));
              *(undefined2 *)(DAT_0052ae78 + 0x6d) = uVar1;
              uVar1 = FUN_0040c6f1((undefined1 *)(DAT_0052ae78[0x6c] + 0x1a));
              *(undefined2 *)((int)DAT_0052ae78 + 0x1b6) = uVar1;
              uVar1 = FUN_0040c6f1((undefined1 *)
                                   ((uint)*(ushort *)(DAT_0052ae78 + 0x6d) + DAT_0052ae78[0x6c]));
              local_8 = 0;
              *(undefined2 *)(DAT_0052ae78 + 0x6f) = uVar1;
              piVar14 = (int *)(*(ushort *)(DAT_0052ae78 + 0x6d) + 2 + DAT_0052ae78[0x6c]);
              if (-1 < (short)DAT_0052ae78[0x6f]) {
                do {
                  FUN_00410057((undefined1 *)piVar14);
                  if (*(short *)((int)piVar14 + 6) != -1) {
                    sVar12 = 0;
                    psVar13 = (short *)((uint)*(ushort *)(DAT_0052ae78 + 0x6d) + DAT_0052ae78[0x6c]
                                       + (int)*(short *)((int)piVar14 + 6));
                    if (-1 < (short)piVar14[1]) {
                      do {
                        FUN_00410078((undefined1 *)psVar13);
                        if (param_4 != 0) {
                          psVar13[4] = 0;
                          psVar13[5] = 0;
                        }
                        uVar6 = *(uint *)(psVar13 + 2);
                        *(uint *)(psVar13 + 2) = uVar6 & 0x7effffff;
                        if ((uVar6 & 0x4000000) != 0) {
                          puVar11 = FUN_004dfb1c();
                          *(uint **)(psVar13 + 4) = puVar11;
                          if (*DAT_005371ac != '\0') {
                            FUN_004dfc64(*piVar14,psVar13);
                          }
                        }
                        sVar12 = sVar12 + 1;
                        psVar13 = psVar13 + 6;
                      } while (sVar12 <= (short)piVar14[1]);
                    }
                  }
                  local_8 = local_8 + 1;
                  piVar14 = piVar14 + 2;
                } while (local_8 <= (short)DAT_0052ae78[0x6f]);
              }
              DAT_0052ae78[0x65] = 0;
              return *(undefined2 *)((int)DAT_0052ae78 + 0x8a);
            }
            GlobalUnlock((HGLOBAL)DAT_0052ae78[0x6b]);
            FUN_004a865f((HGLOBAL)DAT_0052ae78[0x6b]);
            DAT_0052ae78[0x6b] = 0;
          }
        }
      }
    }
    FUN_004dfab5(DAT_0052ae78);
    *DAT_00537374 = -199;
  }
  return 0xffff;
}


