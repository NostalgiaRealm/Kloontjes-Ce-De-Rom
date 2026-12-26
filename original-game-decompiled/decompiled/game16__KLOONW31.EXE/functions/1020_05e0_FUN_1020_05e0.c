
/* ==== FUN_1020_05e0 @ 1020:05e0 ==== 
 * signature: undefined __stdcall16far FUN_1020_05e0(void)
 * body: 1020:05e0-1020:0722;1020:0724-1020:0a86;1020:0a88-1020:0f8e
 */

/* WARNING: Removing unreachable block (ram,0x102007fa) */

void __stdcall16far FUN_1020_05e0(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  long *plVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined2 uVar17;
  undefined2 unaff_SS;
  bool bVar18;
  long lVar19;
  undefined4 in_stack_00000014;
  int local_4a [6];
  long *local_3e;
  undefined4 local_28;
  uint *local_24;
  char *local_20;
  int local_1c;
  int local_1a;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  uVar17 = (undefined2)((ulong)in_stack_00000014 >> 0x10);
  iVar13 = (int)in_stack_00000014;
  *(undefined4 *)(iVar13 + 0x511e) = 0;
  *(undefined4 *)(iVar13 + 0x5122) = 0;
  *(undefined4 *)(iVar13 + 0x5126) = 0;
  *(undefined4 *)(iVar13 + 0x512a) = 0;
  puVar15 = (undefined4 *)(iVar13 + 0x544a);
  puVar14 = (undefined4 *)(iVar13 + 0x54ea);
  for (iVar11 = 4; iVar11 != 0; iVar11 = iVar11 + -1) {
    puVar3 = puVar15;
    puVar15 = puVar15 + 1;
    puVar2 = puVar14;
    puVar14 = puVar14 + 1;
    *puVar3 = *puVar2;
  }
  *(undefined4 *)(iVar13 + 0x545a) = 0;
  *(undefined4 *)(iVar13 + 0x545e) = 0;
  *(undefined4 *)(iVar13 + 0x5462) = 0;
  *(undefined4 *)(iVar13 + 0x5466) = 0;
  *(undefined4 *)(iVar13 + 0x550a) = 0;
  *(undefined4 *)(iVar13 + 0x550e) = 0;
  *(undefined4 *)(iVar13 + 0x5512) = 0;
  *(undefined4 *)(iVar13 + 0x5516) = 0;
  *(undefined4 *)(iVar13 + 0x54fa) = 0;
  *(undefined4 *)(iVar13 + 0x54fe) = 0;
  *(undefined4 *)(iVar13 + 0x5502) = 0;
  *(undefined4 *)(iVar13 + 0x5506) = 0;
  *(undefined4 *)(iVar13 + 0x548a) = 0;
  *(undefined4 *)(iVar13 + 0x548e) = 0;
  *(undefined4 *)(iVar13 + 0x5492) = 0;
  *(undefined4 *)(iVar13 + 0x5496) = 0;
  *(undefined4 *)(iVar13 + 0x549a) = 0;
  *(undefined4 *)(iVar13 + 0x549e) = 0;
  *(undefined4 *)(iVar13 + 0x54a2) = 0;
  *(undefined4 *)(iVar13 + 0x54a6) = 0;
  *(undefined4 *)(iVar13 + 0x54aa) = 0;
  *(undefined4 *)(iVar13 + 0x54ae) = 0;
  *(undefined4 *)(iVar13 + 0x54b2) = 0;
  *(undefined4 *)(iVar13 + 0x54b6) = 0;
  *(undefined4 *)(iVar13 + 0x54ba) = 0;
  *(undefined4 *)(iVar13 + 0x54be) = 0;
  *(undefined4 *)(iVar13 + 0x54c2) = 0;
  *(undefined4 *)(iVar13 + 0x54c6) = 0;
  *(undefined4 *)(iVar13 + 0x54ca) = 0;
  *(undefined4 *)(iVar13 + 0x54ce) = 0;
  *(undefined4 *)(iVar13 + 0x54d2) = 0;
  *(undefined4 *)(iVar13 + 0x54d6) = 0;
  puVar15 = (undefined4 *)(iVar13 + 0x54da);
  puVar14 = (undefined4 *)(iVar13 + 0x54ea);
  for (iVar11 = 4; iVar11 != 0; iVar11 = iVar11 + -1) {
    puVar3 = puVar15;
    puVar15 = puVar15 + 1;
    puVar2 = puVar14;
    puVar14 = puVar14 + 1;
    *puVar3 = *puVar2;
  }
  local_20 = (char *)CONCAT22(uVar17,(char *)(iVar13 + 0x1038));
  local_4 = 6;
  local_24 = (uint *)CONCAT22(uVar17,(uint *)(iVar13 + 0x1b78));
  uVar16 = 6;
  do {
    bVar10 = (byte)uVar16;
    if ((int)uVar16 < 0x80) {
      uVar5 = 1;
      uVar12 = 0;
      bVar9 = bVar10 & 0x1f;
      if ((uVar16 & 0x1f) != 0) {
        do {
          bVar18 = CARRY2(uVar5,uVar5);
          uVar5 = uVar5 * 2;
          uVar12 = uVar12 * 2 + (uint)bVar18;
          bVar9 = bVar9 - 1;
        } while (bVar9 != 0);
      }
      iVar11 = (int)(uVar16 & 0xffe7) >> 3;
      bVar18 = (uVar12 & *(uint *)(&stack0x0006 + iVar11)) != 0 ||
               (uVar5 & *(uint *)(&stack0x0004 + iVar11)) != 0;
    }
    else {
      bVar18 = false;
    }
    if (bVar18) {
      uVar17 = (undefined2)((ulong)local_20 >> 0x10);
      if (*local_20 != '\0') {
        if (((((char *)local_20)[0x14] & 0xc0U) != 0) && ((int)uVar16 < 0x80)) {
          uVar5 = 1;
          uVar12 = 0;
          bVar9 = bVar10 & 0x1f;
          if ((uVar16 & 0x1f) != 0) {
            do {
              bVar18 = CARRY2(uVar5,uVar5);
              uVar5 = uVar5 * 2;
              uVar12 = uVar12 * 2 + (uint)bVar18;
              bVar9 = bVar9 - 1;
            } while (bVar9 != 0);
          }
          iVar11 = ((int)(uVar16 & 0xffe7) >> 3) + iVar13;
          puVar1 = (uint *)(iVar11 + 0x544a);
          *puVar1 = *puVar1 | uVar5;
          puVar1 = (uint *)(iVar11 + 0x544c);
          *puVar1 = *puVar1 | uVar12;
        }
        if (*(char *)(iVar13 + 0x5f2b) == '\0') {
          plVar8 = (long *)*(undefined2 *)(iVar13 + 8);
          iVar11 = *(int *)(iVar13 + 10);
        }
        else {
          plVar8 = (long *)*(undefined2 *)(iVar13 + 0xc);
          iVar11 = *(int *)(iVar13 + 0xe);
        }
        local_8 = (long *)CONCAT22(iVar11,plVar8);
        uVar4 = *(undefined4 *)((char *)local_20 + 8);
        lVar19 = FUN_1610_eff7((uint)uVar4,(int)((ulong)uVar4 >> 0x10),(int *)plVar8,iVar11);
        iVar11 = local_1a;
        if (((-1 < lVar19) && (lVar19 != 0)) && (local_10 = 0, 0 < lVar19)) {
          local_1c = (int)((ulong)lVar19 >> 0x10) + -1 + (uint)((int)lVar19 != 0);
          local_1a = (int)lVar19;
          local_4 = uVar16;
          local_18 = lVar19;
          do {
            do {
              if (*(char *)(iVar13 + 0x5f2b) == '\0') {
                piVar6 = (int *)*(undefined2 *)(iVar13 + 8);
                iVar11 = *(int *)(iVar13 + 10);
              }
              else {
                piVar6 = (int *)*(undefined2 *)(iVar13 + 0xc);
                iVar11 = *(int *)(iVar13 + 0xe);
              }
              local_8 = (long *)CONCAT22(iVar11,piVar6);
              local_14 = lVar19;
              FUN_1610_f2c4((undefined2 *)CONCAT22(unaff_SS,&local_28),(uint)local_10,
                            (int)((ulong)local_10 >> 0x10),
                            (uint)*(undefined4 *)((char *)local_20 + 8),
                            (int)((ulong)*(undefined4 *)((char *)local_20 + 8) >> 0x10),piVar6,
                            iVar11);
              if (*(int *)(iVar13 + 0x5f28) != 0) {
                iVar7 = FUN_10b0_0d4a((uint)local_28,*(int *)(iVar13 + 0x5f28),DAT_1628_2592);
                local_28 = CONCAT22(local_28._2_2_,iVar7);
              }
              plVar8 = (long *)FUN_1010_01b6(local_28);
              local_8 = (long *)CONCAT22(iVar11,plVar8);
              lVar19 = local_14;
              if (((iVar11 != 0 || plVar8 != (long *)0x0) && (*local_8 != 0)) &&
                 (puVar2 = (undefined4 *)*(long *)((int)*(undefined4 *)*local_8 + 4),
                 local_c = puVar2, puVar2 != (undefined4 *)0x0)) {
                local_c._2_2_ = (int)((ulong)puVar2 >> 0x10);
                iVar11 = local_c._2_2_;
                uVar17 = FUN_1218_0066(0x380,(undefined4 *)puVar2,iVar11);
                if (((char)uVar17 != '\0') && ((int)uVar16 < 0x80)) {
                  uVar5 = 1;
                  uVar12 = 0;
                  bVar9 = bVar10 & 0x1f;
                  if ((uVar16 & 0x1f) != 0) {
                    do {
                      bVar18 = CARRY2(uVar5,uVar5);
                      uVar5 = uVar5 * 2;
                      uVar12 = uVar12 * 2 + (uint)bVar18;
                      bVar9 = bVar9 - 1;
                    } while (bVar9 != 0);
                  }
                  iVar11 = ((int)(uVar16 & 0xffe7) >> 3) + iVar13;
                  puVar1 = (uint *)(iVar11 + 0x54da);
                  *puVar1 = *puVar1 | uVar5;
                  puVar1 = (uint *)(iVar11 + 0x54dc);
                  *puVar1 = *puVar1 | uVar12;
                }
                if ((*(int *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                              *DAT_1628_0bea + -0x140) < 0x4c3) ||
                   (*(char *)((int)(undefined4 *)DAT_1628_2592 + 0x4f) != '\0')) {
                  lVar19 = local_14;
                  if ((int)uVar16 < 0x80) {
                    uVar5 = 1;
                    uVar12 = 0;
                    bVar9 = bVar10 & 0x1f;
                    if ((uVar16 & 0x1f) != 0) {
                      do {
                        bVar18 = CARRY2(uVar5,uVar5);
                        uVar5 = uVar5 * 2;
                        uVar12 = uVar12 * 2 + (uint)bVar18;
                        bVar9 = bVar9 - 1;
                      } while (bVar9 != 0);
                    }
                    goto LAB_1020_0997;
                  }
                }
                else {
                  uVar17 = FUN_1218_0066(3,(undefined4 *)local_c,(int)((ulong)local_c >> 0x10));
                  if ((char)uVar17 == '\0') {
                    iVar11 = FUN_1510_083e((undefined4 *)local_c,(uint)((ulong)local_c >> 0x10));
                    lVar19 = local_14;
                    if ((char)iVar11 == '\0') goto LAB_1020_09b0;
                  }
                  lVar19 = local_14;
                  if ((int)uVar16 < 0x80) {
                    uVar5 = 1;
                    uVar12 = 0;
                    bVar9 = bVar10 & 0x1f;
                    if ((uVar16 & 0x1f) != 0) {
                      do {
                        bVar18 = CARRY2(uVar5,uVar5);
                        uVar5 = uVar5 * 2;
                        uVar12 = uVar12 * 2 + (uint)bVar18;
                        bVar9 = bVar9 - 1;
                      } while (bVar9 != 0);
                    }
LAB_1020_0997:
                    iVar11 = ((int)(uVar16 & 0xffe7) >> 3) + iVar13;
                    puVar1 = (uint *)(iVar11 + 0x544a);
                    *puVar1 = *puVar1 | uVar5;
                    puVar1 = (uint *)(iVar11 + 0x544c);
                    *puVar1 = *puVar1 | uVar12;
                    lVar19 = local_14;
                  }
                }
              }
LAB_1020_09b0:
              local_10 = local_10 + 1;
              local_1a = local_1a + -1;
            } while (local_1a != 0);
            local_1c = local_1c + -1;
            iVar11 = 0;
          } while (-1 < local_1c);
        }
        local_1a = iVar11;
        local_14 = lVar19;
        FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_4a),
                      CONCAT22((int)((ulong)in_stack_00000014 >> 0x10),iVar13),0,0xc,uVar16);
        if (local_3e != (long *)0x0) {
          if ((*local_3e != 0) &&
             (local_c = (undefined4 *)*(long *)((int)*(undefined4 *)*local_3e + 4),
             local_c != (undefined4 *)0x0)) {
            if ((*(int *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                          *DAT_1628_0bea + -0x140) < 0x4c3) ||
               (*(char *)((int)(undefined4 *)DAT_1628_2592 + 0x4f) != '\0')) {
              if ((int)uVar16 < 0x80) {
                uVar5 = 1;
                uVar12 = 0;
                bVar9 = bVar10 & 0x1f;
                if ((uVar16 & 0x1f) != 0) {
                  do {
                    bVar18 = CARRY2(uVar5,uVar5);
                    uVar5 = uVar5 * 2;
                    uVar12 = uVar12 * 2 + (uint)bVar18;
                    bVar9 = bVar9 - 1;
                  } while (bVar9 != 0);
                }
                goto LAB_1020_0aa1;
              }
            }
            else {
              uVar17 = FUN_1218_0066(3,(undefined4 *)local_c,(int)((ulong)local_c >> 0x10));
              if ((char)uVar17 == '\0') {
                iVar11 = FUN_1510_083e((undefined4 *)local_c,(uint)((ulong)local_c >> 0x10));
                if ((char)iVar11 == '\0') goto LAB_1020_0aba;
              }
              if ((int)uVar16 < 0x80) {
                uVar5 = 1;
                uVar12 = 0;
                bVar9 = bVar10 & 0x1f;
                if ((uVar16 & 0x1f) != 0) {
                  do {
                    bVar18 = CARRY2(uVar5,uVar5);
                    uVar5 = uVar5 * 2;
                    uVar12 = uVar12 * 2 + (uint)bVar18;
                    bVar9 = bVar9 - 1;
                  } while (bVar9 != 0);
                }
LAB_1020_0aa1:
                iVar11 = ((int)(uVar16 & 0xffe7) >> 3) + iVar13;
                puVar1 = (uint *)(iVar11 + 0x544a);
                *puVar1 = *puVar1 | uVar5;
                puVar1 = (uint *)(iVar11 + 0x544c);
                *puVar1 = *puVar1 | uVar12;
              }
            }
LAB_1020_0aba:
            uVar17 = FUN_1218_0066(0x380,(undefined4 *)local_c,(int)((ulong)local_c >> 0x10));
            if (((char)uVar17 != '\0') && ((int)uVar16 < 0x80)) {
              uVar5 = 1;
              uVar12 = 0;
              bVar9 = bVar10 & 0x1f;
              if ((uVar16 & 0x1f) != 0) {
                do {
                  bVar18 = CARRY2(uVar5,uVar5);
                  uVar5 = uVar5 * 2;
                  uVar12 = uVar12 * 2 + (uint)bVar18;
                  bVar9 = bVar9 - 1;
                } while (bVar9 != 0);
              }
              iVar11 = ((int)(uVar16 & 0xffe7) >> 3) + iVar13;
              puVar1 = (uint *)(iVar11 + 0x54da);
              *puVar1 = *puVar1 | uVar5;
              puVar1 = (uint *)(iVar11 + 0x54dc);
              *puVar1 = *puVar1 | uVar12;
            }
          }
          uVar17 = (undefined2)((ulong)local_3e >> 0x10);
          if (*(char *)((int)(long *)local_3e + 0xe) == '\n') {
            bVar18 = FUN_1050_1830(6,((long *)local_3e)[8]);
            if ((bVar18) && ((int)uVar16 < 0x80)) {
              uVar5 = 1;
              uVar12 = 0;
              bVar9 = bVar10 & 0x1f;
              if ((uVar16 & 0x1f) != 0) {
                do {
                  bVar18 = CARRY2(uVar5,uVar5);
                  uVar5 = uVar5 * 2;
                  uVar12 = uVar12 * 2 + (uint)bVar18;
                  bVar9 = bVar9 - 1;
                } while (bVar9 != 0);
              }
              iVar11 = ((int)(uVar16 & 0xffe7) >> 3) + iVar13;
              puVar1 = (uint *)(iVar11 + 0x544a);
              *puVar1 = *puVar1 | uVar5;
              puVar1 = (uint *)(iVar11 + 0x544c);
              *puVar1 = *puVar1 | uVar12;
            }
            bVar18 = FUN_1050_1830(5,((long *)local_3e)[8]);
            if (bVar18) {
              if ((int)uVar16 < 0x80) {
                uVar5 = 1;
                uVar12 = 0;
                bVar10 = bVar10 & 0x1f;
                if ((uVar16 & 0x1f) != 0) {
                  do {
                    bVar18 = CARRY2(uVar5,uVar5);
                    uVar5 = uVar5 * 2;
                    uVar12 = uVar12 * 2 + (uint)bVar18;
                    bVar10 = bVar10 - 1;
                  } while (bVar10 != 0);
                }
                iVar11 = ((int)(uVar16 & 0xffe7) >> 3) + iVar13;
                puVar1 = (uint *)(iVar11 + 0x54fa);
                *puVar1 = *puVar1 | uVar5;
                puVar1 = (uint *)(iVar11 + 0x54fc);
                *puVar1 = *puVar1 | uVar12;
              }
            }
            else if ((int)uVar16 < 0x80) {
              uVar5 = 1;
              uVar12 = 0;
              bVar10 = bVar10 & 0x1f;
              if ((uVar16 & 0x1f) != 0) {
                do {
                  bVar18 = CARRY2(uVar5,uVar5);
                  uVar5 = uVar5 * 2;
                  uVar12 = uVar12 * 2 + (uint)bVar18;
                  bVar10 = bVar10 - 1;
                } while (bVar10 != 0);
              }
              iVar11 = ((int)(uVar16 & 0xffe7) >> 3) + iVar13;
              puVar1 = (uint *)(iVar11 + 0x550a);
              *puVar1 = *puVar1 | uVar5;
              puVar1 = (uint *)(iVar11 + 0x550c);
              *puVar1 = *puVar1 | uVar12;
            }
          }
        }
        if (*(char *)(iVar13 + 0x5f30) != '\0') {
          FUN_10b0_0a70((int *)CONCAT22(in_stack_00000014._2_2_,(int *)(iVar13 + 0x5116)),
                        (uint *)(iVar13 + 0x510e),in_stack_00000014._2_2_,(uint *)local_24,
                        (int)((ulong)local_24 >> 0x10));
        }
      }
    }
    local_24 = (uint *)CONCAT22(local_24._2_2_,(uint *)local_24 + 4);
    local_20 = (char *)CONCAT22(local_20._2_2_,(char *)local_20 + 0x18);
    uVar16 = uVar16 + 1;
    if (0x7d < (int)uVar16) {
      if ((((*(long *)(iVar13 + 0x546a) != 0) || (*(long *)(iVar13 + 0x546e) != 0)) ||
          (*(long *)(iVar13 + 0x5472) != 0)) || (*(long *)(iVar13 + 0x5476) != 0)) {
        uVar16 = *(uint *)(iVar13 + 0x546c);
        *(uint *)(iVar13 + 0x511e) = *(uint *)(iVar13 + 0x511e) & ~*(uint *)(iVar13 + 0x546a);
        *(uint *)(iVar13 + 0x5120) = *(uint *)(iVar13 + 0x5120) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5470);
        *(uint *)(iVar13 + 0x5122) = *(uint *)(iVar13 + 0x5122) & ~*(uint *)(iVar13 + 0x546e);
        *(uint *)(iVar13 + 0x5124) = *(uint *)(iVar13 + 0x5124) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5474);
        *(uint *)(iVar13 + 0x5126) = *(uint *)(iVar13 + 0x5126) & ~*(uint *)(iVar13 + 0x5472);
        *(uint *)(iVar13 + 0x5128) = *(uint *)(iVar13 + 0x5128) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5478);
        *(uint *)(iVar13 + 0x512a) = *(uint *)(iVar13 + 0x512a) & ~*(uint *)(iVar13 + 0x5476);
        *(uint *)(iVar13 + 0x512c) = *(uint *)(iVar13 + 0x512c) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x546c);
        *(uint *)(iVar13 + 0x550a) = *(uint *)(iVar13 + 0x550a) & ~*(uint *)(iVar13 + 0x546a);
        *(uint *)(iVar13 + 0x550c) = *(uint *)(iVar13 + 0x550c) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5470);
        *(uint *)(iVar13 + 0x550e) = *(uint *)(iVar13 + 0x550e) & ~*(uint *)(iVar13 + 0x546e);
        *(uint *)(iVar13 + 0x5510) = *(uint *)(iVar13 + 0x5510) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5474);
        *(uint *)(iVar13 + 0x5512) = *(uint *)(iVar13 + 0x5512) & ~*(uint *)(iVar13 + 0x5472);
        *(uint *)(iVar13 + 0x5514) = *(uint *)(iVar13 + 0x5514) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5478);
        *(uint *)(iVar13 + 0x5516) = *(uint *)(iVar13 + 0x5516) & ~*(uint *)(iVar13 + 0x5476);
        *(uint *)(iVar13 + 0x5518) = *(uint *)(iVar13 + 0x5518) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x546c);
        *(uint *)(iVar13 + 0x54fa) = *(uint *)(iVar13 + 0x54fa) & ~*(uint *)(iVar13 + 0x546a);
        *(uint *)(iVar13 + 0x54fc) = *(uint *)(iVar13 + 0x54fc) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5470);
        *(uint *)(iVar13 + 0x54fe) = *(uint *)(iVar13 + 0x54fe) & ~*(uint *)(iVar13 + 0x546e);
        *(uint *)(iVar13 + 0x5500) = *(uint *)(iVar13 + 0x5500) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5474);
        *(uint *)(iVar13 + 0x5502) = *(uint *)(iVar13 + 0x5502) & ~*(uint *)(iVar13 + 0x5472);
        *(uint *)(iVar13 + 0x5504) = *(uint *)(iVar13 + 0x5504) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5478);
        *(uint *)(iVar13 + 0x5506) = *(uint *)(iVar13 + 0x5506) & ~*(uint *)(iVar13 + 0x5476);
        *(uint *)(iVar13 + 0x5508) = *(uint *)(iVar13 + 0x5508) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x546c);
        *(uint *)(iVar13 + 0x544a) = *(uint *)(iVar13 + 0x544a) & ~*(uint *)(iVar13 + 0x546a);
        *(uint *)(iVar13 + 0x544c) = *(uint *)(iVar13 + 0x544c) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5470);
        *(uint *)(iVar13 + 0x544e) = *(uint *)(iVar13 + 0x544e) & ~*(uint *)(iVar13 + 0x546e);
        *(uint *)(iVar13 + 0x5450) = *(uint *)(iVar13 + 0x5450) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5474);
        *(uint *)(iVar13 + 0x5452) = *(uint *)(iVar13 + 0x5452) & ~*(uint *)(iVar13 + 0x5472);
        *(uint *)(iVar13 + 0x5454) = *(uint *)(iVar13 + 0x5454) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5478);
        *(uint *)(iVar13 + 0x5456) = *(uint *)(iVar13 + 0x5456) & ~*(uint *)(iVar13 + 0x5476);
        *(uint *)(iVar13 + 0x5458) = *(uint *)(iVar13 + 0x5458) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x546c);
        *(uint *)(iVar13 + 0x548a) = *(uint *)(iVar13 + 0x548a) & ~*(uint *)(iVar13 + 0x546a);
        *(uint *)(iVar13 + 0x548c) = *(uint *)(iVar13 + 0x548c) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5470);
        *(uint *)(iVar13 + 0x548e) = *(uint *)(iVar13 + 0x548e) & ~*(uint *)(iVar13 + 0x546e);
        *(uint *)(iVar13 + 0x5490) = *(uint *)(iVar13 + 0x5490) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5474);
        *(uint *)(iVar13 + 0x5492) = *(uint *)(iVar13 + 0x5492) & ~*(uint *)(iVar13 + 0x5472);
        *(uint *)(iVar13 + 0x5494) = *(uint *)(iVar13 + 0x5494) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5478);
        *(uint *)(iVar13 + 0x5496) = *(uint *)(iVar13 + 0x5496) & ~*(uint *)(iVar13 + 0x5476);
        *(uint *)(iVar13 + 0x5498) = *(uint *)(iVar13 + 0x5498) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x546c);
        *(uint *)(iVar13 + 0x549a) = *(uint *)(iVar13 + 0x549a) & ~*(uint *)(iVar13 + 0x546a);
        *(uint *)(iVar13 + 0x549c) = *(uint *)(iVar13 + 0x549c) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5470);
        *(uint *)(iVar13 + 0x549e) = *(uint *)(iVar13 + 0x549e) & ~*(uint *)(iVar13 + 0x546e);
        *(uint *)(iVar13 + 0x54a0) = *(uint *)(iVar13 + 0x54a0) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5474);
        *(uint *)(iVar13 + 0x54a2) = *(uint *)(iVar13 + 0x54a2) & ~*(uint *)(iVar13 + 0x5472);
        *(uint *)(iVar13 + 0x54a4) = *(uint *)(iVar13 + 0x54a4) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5478);
        *(uint *)(iVar13 + 0x54a6) = *(uint *)(iVar13 + 0x54a6) & ~*(uint *)(iVar13 + 0x5476);
        *(uint *)(iVar13 + 0x54a8) = *(uint *)(iVar13 + 0x54a8) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x546c);
        *(uint *)(iVar13 + 0x54aa) = *(uint *)(iVar13 + 0x54aa) & ~*(uint *)(iVar13 + 0x546a);
        *(uint *)(iVar13 + 0x54ac) = *(uint *)(iVar13 + 0x54ac) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5470);
        *(uint *)(iVar13 + 0x54ae) = *(uint *)(iVar13 + 0x54ae) & ~*(uint *)(iVar13 + 0x546e);
        *(uint *)(iVar13 + 0x54b0) = *(uint *)(iVar13 + 0x54b0) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5474);
        *(uint *)(iVar13 + 0x54b2) = *(uint *)(iVar13 + 0x54b2) & ~*(uint *)(iVar13 + 0x5472);
        *(uint *)(iVar13 + 0x54b4) = *(uint *)(iVar13 + 0x54b4) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5478);
        *(uint *)(iVar13 + 0x54b6) = *(uint *)(iVar13 + 0x54b6) & ~*(uint *)(iVar13 + 0x5476);
        *(uint *)(iVar13 + 0x54b8) = *(uint *)(iVar13 + 0x54b8) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x546c);
        *(uint *)(iVar13 + 0x54ba) = *(uint *)(iVar13 + 0x54ba) & ~*(uint *)(iVar13 + 0x546a);
        *(uint *)(iVar13 + 0x54bc) = *(uint *)(iVar13 + 0x54bc) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5470);
        *(uint *)(iVar13 + 0x54be) = *(uint *)(iVar13 + 0x54be) & ~*(uint *)(iVar13 + 0x546e);
        *(uint *)(iVar13 + 0x54c0) = *(uint *)(iVar13 + 0x54c0) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5474);
        *(uint *)(iVar13 + 0x54c2) = *(uint *)(iVar13 + 0x54c2) & ~*(uint *)(iVar13 + 0x5472);
        *(uint *)(iVar13 + 0x54c4) = *(uint *)(iVar13 + 0x54c4) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5478);
        *(uint *)(iVar13 + 0x54c6) = *(uint *)(iVar13 + 0x54c6) & ~*(uint *)(iVar13 + 0x5476);
        *(uint *)(iVar13 + 0x54c8) = *(uint *)(iVar13 + 0x54c8) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x546c);
        *(uint *)(iVar13 + 0x54ca) = *(uint *)(iVar13 + 0x54ca) & ~*(uint *)(iVar13 + 0x546a);
        *(uint *)(iVar13 + 0x54cc) = *(uint *)(iVar13 + 0x54cc) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5470);
        *(uint *)(iVar13 + 0x54ce) = *(uint *)(iVar13 + 0x54ce) & ~*(uint *)(iVar13 + 0x546e);
        *(uint *)(iVar13 + 0x54d0) = *(uint *)(iVar13 + 0x54d0) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5474);
        *(uint *)(iVar13 + 0x54d2) = *(uint *)(iVar13 + 0x54d2) & ~*(uint *)(iVar13 + 0x5472);
        *(uint *)(iVar13 + 0x54d4) = *(uint *)(iVar13 + 0x54d4) & ~uVar16;
        uVar16 = *(uint *)(iVar13 + 0x5478);
        *(uint *)(iVar13 + 0x54d6) = *(uint *)(iVar13 + 0x54d6) & ~*(uint *)(iVar13 + 0x5476);
        *(uint *)(iVar13 + 0x54d8) = *(uint *)(iVar13 + 0x54d8) & ~uVar16;
      }
      return;
    }
  } while( true );
}


