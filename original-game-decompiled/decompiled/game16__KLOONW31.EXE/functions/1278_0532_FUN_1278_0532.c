
/* ==== FUN_1278_0532 @ 1278:0532 ==== 
 * signature: undefined2 __stdcall16far FUN_1278_0532(int param_1, int param_2, undefined2 param_3, byte * param_4)
 * body: 1278:0532-1278:059c;1278:059e-1278:06bc;1278:06be-1278:0714;1278:0716-1278:07d6;1278:07d8-1278:07fa;1278:07fc-1278:0860;1278:0862-1278:0a0e;1278:0a10-1278:0b58;1278:0b5a-1278:0b76
 */

undefined2 __stdcall16far FUN_1278_0532(int param_1,int param_2,undefined2 param_3,byte *param_4)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  long *plVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  byte bVar9;
  undefined2 *puVar8;
  uint uVar10;
  uint uVar11;
  undefined2 extraout_DX;
  int iVar12;
  long *plVar13;
  char *pcVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  uint *puVar18;
  uint *puVar19;
  undefined2 unaff_SS;
  undefined2 *puVar20;
  undefined4 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 local_190 [4];
  undefined1 local_18c [4];
  undefined1 local_188 [4];
  undefined1 local_184 [240];
  char acStack_94 [132];
  int local_10;
  int local_e;
  undefined2 local_a;
  long *local_8;
  undefined4 local_6;
  
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0;
  puVar20 = FUN_11c8_0100((undefined2 *)CONCAT22(unaff_SS,acStack_94 + 4),(byte *)param_4,
                          (int)((ulong)param_4 >> 0x10));
  uVar11 = (uint)((ulong)puVar20 >> 0x10);
  piVar5 = FUN_1278_0406();
  uVar11 = uVar11 | (uint)piVar5;
  if (uVar11 == 0) {
    *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0xffd6;
    return 0xffff;
  }
  uVar22 = (undefined1)unaff_SS;
  uVar23 = (undefined1)((uint)unaff_SS >> 8);
  if (((acStack_94[5] == ':') && (acStack_94[6] == '\\')) ||
     ((acStack_94[4] == '\\' && (acStack_94[5] == '\\')))) {
    puVar18 = (uint *)0x1778;
    LSTRCPY((undefined2 *)&DAT_1628_11c8,acStack_94 + 4,unaff_SS,
            (char)((int)*(undefined4 *)&DAT_1628_0fce + 10));
  }
  else {
    uVar16 = 0x1008;
    pcVar6 = FUN_1008_0892((char *)CONCAT13(uVar23,CONCAT12(uVar22,acStack_94 + 4)),' ');
    if (uVar11 != 0 || pcVar6 != (char *)0x0) {
      uVar16 = 0x1370;
      FUN_1370_00f6((byte *)(acStack_94 + 4),unaff_SS);
    }
    uVar21 = LSTRLEN(uVar16,(char)(acStack_94 + 4));
    iVar12 = (int)((ulong)uVar21 >> 0x10);
    iVar7 = (int)uVar21;
    if ((0xc < iVar7) ||
       ((((acStack_94[iVar7] != '.' && (acStack_94[iVar7 + 1] != '.')) &&
         (acStack_94[iVar7 + 2] != '.')) && (acStack_94[iVar7 + 3] != '.')))) {
      pcVar6 = FUN_1008_0892((char *)CONCAT22(unaff_SS,acStack_94 + 4),'.');
      local_6 = CONCAT22(iVar12,(undefined2)local_6);
      if (iVar12 != 0 || pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
      }
      pcVar14 = (char *)0xfd7;
      pcVar6 = acStack_94 + 4;
      uVar11 = 0xffff;
      do {
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        pcVar2 = pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (*pcVar2 != '\0');
      uVar11 = ~uVar11;
      pcVar14 = pcVar14 + -uVar11;
      iVar7 = -1;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar2 = pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (*pcVar2 != '\0');
      pcVar6 = pcVar6 + -1;
      for (uVar10 = uVar11 >> 1; uVar10 != 0; uVar10 = uVar10 - 1) {
        pcVar3 = pcVar6;
        pcVar6 = pcVar6 + 2;
        pcVar2 = pcVar14;
        pcVar14 = pcVar14 + 2;
        *(undefined2 *)pcVar3 = *(undefined2 *)pcVar2;
      }
      for (uVar11 = (uint)((uVar11 & 1) != 0); uVar11 != 0; uVar11 = uVar11 - 1) {
        pcVar3 = pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar2 = pcVar14;
        pcVar14 = pcVar14 + 1;
        *pcVar3 = *pcVar2;
      }
    }
    uVar21 = *(undefined4 *)&DAT_1628_0fce;
    puVar18 = (uint *)&UINT_1628_15c0;
    FUN_15c0_8b80((char *)CONCAT22(unaff_SS,acStack_94 + 4),
                  (char *)CONCAT13((char)((ulong)uVar21 >> 0x18),
                                   CONCAT12((char)((ulong)uVar21 >> 0x10),(int)uVar21 + 10)));
  }
  iVar7 = *(int *)((int)(undefined4 *)&DAT_1628_0fc8 + 2);
  piVar5 = (int *)*(int *)&DAT_1628_0fc8;
  local_6._2_2_ = iVar7;
  if (iVar7 != 0 || (int *)*(int *)&DAT_1628_0fc8 != (int *)0x0) {
    do {
      if ((piVar5 != (int *)*(int *)&DAT_1628_0fce) ||
         (puVar19 = puVar18, local_6._2_2_ != *(int *)((int)(undefined4 *)&DAT_1628_0fce + 2))) {
        puVar19 = (uint *)0x1778;
        iVar7 = LSTRCMPI(puVar18,piVar5 + 5,local_6._2_2_,(int)*(undefined4 *)&DAT_1628_0fce + 10);
        if (iVar7 == 0) {
          FUN_12a8_1b00((long *)(long *)*(undefined4 *)&DAT_1628_0fce,
                        (int)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10));
          *(int **)(undefined4 *)&DAT_1628_0fce = piVar5;
          *(int *)((int)(undefined4 *)&DAT_1628_0fce + 2) = local_6._2_2_;
          if ((piVar5[0xcb] != 0) && (param_2 == 0)) {
            uVar16 = FUN_15e8_0246(piVar5[0x45]);
            *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = uVar16;
            if (*(int *)*(undefined4 *)&DAT_1628_2b30 == 0) {
              *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0fce + 0x196) = 0;
            }
          }
          goto LAB_1278_0709;
        }
      }
      piVar1 = piVar5;
      local_6._2_2_ = piVar5[1];
      piVar5 = (int *)*piVar1;
      puVar18 = puVar19;
    } while (local_6._2_2_ != 0 || (int *)*piVar1 != (int *)0x0);
  }
  if ((*(int *)&DAT_1628_041c == -1) || (*(long *)0xdfc0 != *(long *)&DAT_1628_0fce)) {
    if ((*(int *)&DAT_1628_041c != -1) && (*(long *)0xdfc4 == *(long *)&DAT_1628_0fce)) {
      uVar16 = *(undefined2 *)0x426;
      uVar17 = *(undefined2 *)0x428;
      goto LAB_1278_0734;
    }
    *(undefined4 *)((int)*(undefined4 *)&DAT_1628_0fce + 0x1b2) = 0;
    uVar21 = *(undefined4 *)&DAT_1628_0fce;
    iVar7 = FUN_12a8_08a2(&local_10,unaff_SS,-(uint)(param_2 == 0) & 2,
                          (char *)CONCAT13((char)((ulong)uVar21 >> 0x18),
                                           CONCAT12((char)((ulong)uVar21 >> 0x10),(int)uVar21 + 10))
                         );
    *(int *)((int)*(undefined4 *)&DAT_1628_0fce + 0x8a) = iVar7;
    uVar21 = *(undefined4 *)&DAT_1628_0fce;
    if (((*(int *)((int)uVar21 + 0x8a) != -1) || (local_10 != -0x36)) || (param_2 != 0))
    goto LAB_1278_07b7;
    iVar7 = FUN_12a8_08a2(&local_10,unaff_SS,0,
                          (char *)CONCAT13((char)((ulong)uVar21 >> 0x18),
                                           CONCAT12((char)((ulong)uVar21 >> 0x10),(int)uVar21 + 10))
                         );
    uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
    iVar12 = (int)*(undefined4 *)&DAT_1628_0fce;
  }
  else {
    uVar16 = *(undefined2 *)&DAT_1628_0422;
    uVar17 = *(undefined2 *)&DAT_1628_0424;
LAB_1278_0734:
    uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
    *(undefined2 *)(iVar7 + 0x1b2) = uVar16;
    *(undefined2 *)(iVar7 + 0x1b4) = uVar17;
    iVar7 = *(int *)&DAT_1628_041c;
    uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
    iVar12 = (int)*(undefined4 *)&DAT_1628_0fce;
  }
  param_2 = 1;
  *(int *)(iVar12 + 0x8a) = iVar7;
LAB_1278_07b7:
  iVar7 = (int)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
  plVar13 = (long *)(long *)*(undefined4 *)&DAT_1628_0fce;
  if (*(int *)((int)plVar13 + 0x8a) == -1) {
    FUN_12a8_1b00(plVar13,iVar7);
    *(int *)*(undefined4 *)&DAT_1628_2b30 = local_10;
  }
  else {
    *(int *)((int)plVar13 + 0x196) = param_2;
    uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
    if (*(long *)(iVar7 + 0x1b2) == 0) {
      local_6 = FUN_1220_0540(2,0,*(int *)(iVar7 + 0x8a));
    }
    else {
      local_6 = 0x200;
    }
    uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
    FUN_1220_0540(0,*(undefined4 *)(iVar7 + 0x1b2),*(int *)(iVar7 + 0x8a));
    if (0x11d < (long)local_6) {
      uVar21 = FUN_1220_042c(0x100,(undefined1 *)CONCAT22(unaff_SS,local_190),
                             *(int *)((int)*(undefined4 *)&DAT_1628_0fce + 0x8a));
      if (((int)uVar21 != 0x100) || ((int)((ulong)uVar21 >> 0x10) != 0)) {
        FUN_12a8_1b00((long *)(long *)*(undefined4 *)&DAT_1628_0fce,
                      (int)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10));
        *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0xffdc;
        return 0xffff;
      }
      uVar21 = FUN_10f8_025e((undefined2 *)CONCAT13(uVar23,CONCAT12(uVar22,local_190)));
      uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
      *(undefined2 *)(iVar7 + 0x198) = (int)uVar21;
      *(undefined2 *)(iVar7 + 0x19a) = (int)((ulong)uVar21 >> 0x10);
      uVar21 = FUN_10f8_025e((undefined2 *)CONCAT13(uVar23,CONCAT12(uVar22,local_18c)));
      uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
      *(undefined2 *)(iVar7 + 0x19c) = (int)uVar21;
      *(undefined2 *)(iVar7 + 0x19e) = (int)((ulong)uVar21 >> 0x10);
      uVar21 = FUN_10f8_025e((undefined2 *)CONCAT13(uVar23,CONCAT12(uVar22,local_188)));
      uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
      *(undefined2 *)(iVar7 + 0x1a0) = (int)uVar21;
      *(undefined2 *)(iVar7 + 0x1a2) = (int)((ulong)uVar21 >> 0x10);
      uVar21 = FUN_10f8_025e((undefined2 *)CONCAT13(uVar23,CONCAT12(uVar22,local_184)));
      uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
      *(undefined2 *)(iVar7 + 0x1a4) = (int)uVar21;
      *(undefined2 *)(iVar7 + 0x1a6) = (int)((ulong)uVar21 >> 0x10);
      uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
      if (*(long *)(iVar7 + 0x1b2) != 0) {
        local_6 = *(long *)(iVar7 + 0x19c) + *(long *)(iVar7 + 0x1a4);
      }
      if (*(long *)(iVar7 + 0x198) == 0x100) {
        bVar9 = (byte)((uint)*(undefined2 *)(iVar7 + 0x1a0) >> 8);
        iVar12 = *(int *)(iVar7 + 0x1a2) + (uint)(0xfe < bVar9);
        if ((((iVar12 <= *(int *)(iVar7 + 0x19e)) &&
             ((iVar12 < *(int *)(iVar7 + 0x19e) ||
              (CONCAT11(bVar9 + 1,(char)*(undefined2 *)(iVar7 + 0x1a0)) <= *(uint *)(iVar7 + 0x19c))
              ))) && (*(long *)(iVar7 + 0x19c) <= *(long *)(iVar7 + 0x1a0) + 0x110)) &&
           (*(long *)(iVar7 + 0x19c) + *(long *)(iVar7 + 0x1a4) <= (long)local_6)) {
          *(undefined4 *)(iVar7 + 0x18c) = *(undefined4 *)(iVar7 + 0x19c);
          uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
          iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
          *(long *)(iVar7 + 400) = local_6 - *(long *)(iVar7 + 0x1a4);
          iVar7 = FUN_1078_031e(*(ulong *)((int)*(undefined4 *)&DAT_1628_0fce + 0x1a4),2);
          *(int *)((int)*(undefined4 *)&DAT_1628_0fce + 0x1a8) = iVar7;
          uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
          iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
          if (*(int *)(iVar7 + 0x1a8) != 0) {
            uVar21 = GLOBALLOCK((undefined2 *)&DAT_1628_1078,(char)*(undefined2 *)(iVar7 + 0x1a8));
            uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
            iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
            *(undefined2 *)(iVar7 + 0x1aa) = (int)uVar21;
            *(undefined2 *)(iVar7 + 0x1ac) = (int)((ulong)uVar21 >> 0x10);
            uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
            iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
            FUN_1220_0540(0,*(long *)(iVar7 + 0x19c) + *(long *)(iVar7 + 0x1b2),
                          *(int *)(iVar7 + 0x8a));
            uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
            iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
            uVar21 = FUN_1220_042c(*(long *)(iVar7 + 0x1a4),*(undefined4 *)(iVar7 + 0x1aa),
                                   *(int *)(iVar7 + 0x8a));
            uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
            iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
            if ((*(int *)(iVar7 + 0x1a4) == (int)uVar21) &&
               (*(int *)(iVar7 + 0x1a6) == (int)((ulong)uVar21 >> 0x10))) {
              uVar16 = FUN_10f0_01d6((undefined2 *)
                                     CONCAT22((int)((ulong)*(undefined4 *)(iVar7 + 0x1aa) >> 0x10),
                                              (undefined2 *)
                                              ((int)*(undefined4 *)(iVar7 + 0x1aa) + 0x18)));
              *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0fce + 0x1ae) = uVar16;
              uVar21 = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_0fce + 0x1aa);
              uVar16 = FUN_10f0_01d6((undefined2 *)
                                     CONCAT22((int)((ulong)uVar21 >> 0x10),
                                              (undefined2 *)((int)uVar21 + 0x1a)));
              *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0fce + 0x1b0) = uVar16;
              uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
              iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
              uVar21 = *(undefined4 *)(iVar7 + 0x1aa);
              uVar16 = FUN_10f0_01d6((undefined2 *)
                                     CONCAT22((int)((ulong)uVar21 >> 0x10),
                                              (undefined2 *)((int)uVar21 + *(int *)(iVar7 + 0x1ae)))
                                    );
              *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0fce + 0x1b6) = uVar16;
              uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
              iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
              plVar13 = (long *)(*(int *)(iVar7 + 0x1aa) + *(int *)(iVar7 + 0x1ae) + 2);
              local_6 = CONCAT22(local_6._2_2_,*(undefined2 *)(iVar7 + 0x1ac));
              local_e = 0;
              if (-1 < *(int *)(iVar7 + 0x1b6)) {
                do {
                  FUN_12a0_03c0((undefined1 *)plVar13,(undefined2)local_6);
                  uVar16 = (undefined2)local_6;
                  if (*(int *)((int)plVar13 + 6) != -1) {
                    uVar17 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
                    iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
                    local_a = *(undefined2 *)(iVar7 + 0x1ac);
                    puVar8 = (undefined2 *)
                             (*(int *)((int)plVar13 + 6) + *(int *)(iVar7 + 0x1aa) +
                             *(int *)(iVar7 + 0x1ae));
                    local_6 = local_6 & 0xffff;
                    plVar4 = plVar13;
                    if (-1 < (int)plVar13[1]) {
                      do {
                        local_8 = plVar4;
                        FUN_12a0_04f2((undefined1 *)puVar8,local_a);
                        if (param_1 != 0) {
                          *(undefined4 *)(puVar8 + 4) = 0;
                        }
                        *(byte *)((int)puVar8 + 7) = *(byte *)((int)puVar8 + 7) & 0x7e;
                        if ((puVar8[3] & 0x400) != 0) {
                          uVar16 = extraout_DX;
                          puVar18 = FUN_10d8_0daa();
                          puVar8[4] = puVar18;
                          puVar8[5] = uVar16;
                          if (*(char *)*(undefined4 *)0x2b34 != '\0') {
                            FUN_1208_0000(puVar8,local_a,*plVar13);
                          }
                        }
                        puVar8 = puVar8 + 6;
                        iVar7 = local_6._2_2_ + 1;
                        local_6 = CONCAT22(iVar7,(undefined2)local_6);
                        plVar4 = local_8;
                      } while (iVar7 <= (int)plVar13[1]);
                    }
                  }
                  plVar13 = plVar13 + 2;
                  local_e = local_e + 1;
                  uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
                  iVar7 = (int)*(undefined4 *)&DAT_1628_0fce;
                } while (local_e <= *(int *)(iVar7 + 0x1b6));
              }
              *(undefined2 *)(iVar7 + 0x194) = 0;
LAB_1278_0709:
              return *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0fce + 0x8a);
            }
            GLOBALUNLOCK((undefined2 *)&DAT_1628_1220,*(undefined2 *)(iVar7 + 0x1a8));
            FUN_10c0_056a(*(int *)((int)*(undefined4 *)&DAT_1628_0fce + 0x1a8));
            *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0fce + 0x1a8) = 0;
          }
        }
      }
    }
    FUN_12a8_1b00((long *)(long *)*(undefined4 *)&DAT_1628_0fce,
                  (int)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10));
    *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0xff39;
  }
  return 0xffff;
}


