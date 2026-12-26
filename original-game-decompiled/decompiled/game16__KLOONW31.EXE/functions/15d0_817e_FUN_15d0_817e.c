
/* ==== FUN_15d0_817e @ 15d0:817e ==== 
 * signature: undefined __stdcall16far FUN_15d0_817e(int param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint param_7, uint param_8, uint param_9, undefined4 * param_10)
 * body: 15d0:817e-15d0:819c;15d0:819e-15d0:840e;15d0:8410-15d0:8562
 */

void __stdcall16far
FUN_15d0_817e(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
             uint param_7,uint param_8,uint param_9,undefined4 *param_10)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  char *pcVar5;
  uint uVar6;
  long *plVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined2 uVar16;
  uint *puVar17;
  undefined2 unaff_SS;
  undefined2 in_stack_0000ffa4;
  long lVar18;
  uint *puVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined4 local_46;
  undefined4 local_3e;
  undefined4 local_3a [2];
  undefined4 local_32;
  undefined4 uStack_2e;
  ulong local_2a [2];
  undefined4 local_22;
  undefined4 local_1e;
  long local_1a;
  long local_16;
  int local_12;
  undefined2 uStack_10;
  int *local_e;
  undefined2 uStack_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  puVar2 = param_10;
  if (param_10 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)CONCAT22(*(undefined2 *)0x7866,(undefined4 *)(*(int *)0x7864 + 0x10));
  }
  local_32 = *puVar2;
  uStack_2e = ((undefined4 *)puVar2)[1];
  local_3e = (undefined4 *)CONCAT22(DAT_1628_1c40,(undefined4 *)0x4660);
  uStack_10 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  local_12 = (int)*(undefined4 *)0x4660 + 0xfa8;
  bVar4 = FUN_1018_06ac(&DAT_1620_7884);
  if (!bVar4) {
    uVar16 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if (*(char *)((int)DAT_1628_2592 + 0x810) == '\0') {
      *(undefined1 *)((int)DAT_1628_2592 + 0x810) = 1;
      uVar16 = (undefined2)((ulong)*local_3e >> 0x10);
      iVar10 = (int)*local_3e;
      param_2 = param_2 & ~*(uint *)(iVar10 + 0x546a);
      param_3 = param_3 & ~*(uint *)(iVar10 + 0x546c);
      param_4 = param_4 & ~*(uint *)(iVar10 + 0x546e);
      param_5 = param_5 & ~*(uint *)(iVar10 + 0x5470);
      param_6 = param_6 & ~*(uint *)(iVar10 + 0x5472);
      param_7 = param_7 & ~*(uint *)(iVar10 + 0x5474);
      param_8 = param_8 & ~*(uint *)(iVar10 + 0x5476);
      param_9 = param_9 & ~*(uint *)(iVar10 + 0x5478);
      if (*(char *)((int)DAT_1628_2592 + 0x4e) != '\0') {
        pcVar5 = (char *)(local_12 + 0x90);
        local_a = (char *)CONCAT22(uStack_10,(char *)local_a);
        uVar11 = 6;
        do {
          if ((int)uVar11 < 0x80) {
            uVar6 = 1;
            uVar9 = 0;
            bVar8 = (byte)uVar11 & 0x1f;
            if ((uVar11 & 0x1f) != 0) {
              do {
                bVar4 = CARRY2(uVar6,uVar6);
                uVar6 = uVar6 * 2;
                uVar9 = uVar9 * 2 + (uint)bVar4;
                bVar8 = bVar8 - 1;
              } while (bVar8 != 0);
            }
            iVar10 = (int)(uVar11 & 0xffe7) >> 3;
            local_6 = (uint)((uVar9 & *(uint *)((int)&param_3 + iVar10)) != 0 ||
                            (uVar6 & *(uint *)((int)&param_2 + iVar10)) != 0);
          }
          else {
            local_6 = 0;
          }
          if (((local_6 != 0) && (*pcVar5 != '\0')) && ((pcVar5[0x16] & 0x60U) != 0)) {
            FUN_1068_0158(-2,-2,(int *)CONCAT22(unaff_SS,&local_32));
            break;
          }
          pcVar5 = pcVar5 + 0x18;
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 < 0x7e);
      }
      if ((*(char *)0x784e != '\0') && ((param_2 & 0x20) != 0)) {
        plVar7 = (long *)FUN_1018_0674(&local_6,(undefined4 *)
                                                CONCAT22((int)((ulong)*local_3e >> 0x10),
                                                         (undefined4 *)((int)*local_3e + 12000)));
        local_1a = *plVar7;
        local_16 = local_1a;
        FUN_12d8_117c(local_1a);
      }
      local_46 = (undefined4 *)CONCAT22(DAT_1628_1c40,(undefined4 *)0x7864);
      uVar3 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)0x7864 + 0x1c);
      uVar16 = FUN_1010_09b2((int *)local_2a,unaff_SS,(int *)((int)uVar3 + 2),
                             (int)((ulong)uVar3 >> 0x10),(int *)&local_32,unaff_SS);
      if (((char)uVar16 != '\0') &&
         (uVar16 = FUN_1010_09b2((int *)local_2a,unaff_SS,(int *)((int)*local_46 + 0x10),
                                 (int)((ulong)*local_46 >> 0x10),(int *)local_2a,unaff_SS),
         (char)uVar16 != '\0')) {
        FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_1e));
        FUN_1608_6fbe((int)*local_46,(uint *)((ulong)*local_46 >> 0x10));
        local_6 = CONCAT11(*(undefined1 *)0x7814,(undefined1)local_6);
        puVar19 = (uint *)&UINT_1628_1608;
        lVar18 = CONCAT22(0x8399,in_stack_0000ffa4);
        FUN_1190_045a((undefined4 *)CONCAT22(unaff_SS,local_3a),(int *)CONCAT22(unaff_SS,local_2a),
                      &DAT_1620_7884);
        *(undefined1 *)0x7814 = 1;
        puVar14 = (undefined4 *)&stack0xffa2;
        puVar12 = &param_2;
        for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
          puVar2 = puVar14;
          puVar14 = puVar14 + 1;
          puVar1 = puVar12;
          puVar12 = puVar12 + 2;
          *puVar2 = *(undefined4 *)puVar1;
        }
        FUN_1020_05e0();
        local_a = (char *)CONCAT22(uStack_10,(char *)(local_12 + 0x90));
        local_4 = 6;
        local_e = (int *)(local_12 + 0xbd0);
        uStack_c = uStack_10;
        uVar11 = 6;
        puVar12 = (uint *)0x1020;
        do {
          if ((int)uVar11 < 0x80) {
            uVar6 = 1;
            uVar9 = 0;
            bVar8 = (byte)uVar11 & 0x1f;
            if ((uVar11 & 0x1f) != 0) {
              do {
                bVar4 = CARRY2(uVar6,uVar6);
                uVar6 = uVar6 * 2;
                uVar9 = uVar9 * 2 + (uint)bVar4;
                bVar8 = bVar8 - 1;
              } while (bVar8 != 0);
            }
            iVar10 = (int)(uVar11 & 0xffe7) >> 3;
            if ((uVar9 & *(uint *)((int)&param_3 + iVar10)) == 0 &&
                (uVar6 & *(uint *)((int)&param_2 + iVar10)) == 0) goto LAB_15d0_8410;
            bVar4 = true;
          }
          else {
LAB_15d0_8410:
            bVar4 = false;
          }
          puVar17 = puVar12;
          if ((bVar4) && (*local_a != '\0')) {
            puVar17 = (uint *)((char *)s_iTime_1628_100d + 3);
            lVar18 = CONCAT22(0x8433,(int)lVar18);
            uVar16 = FUN_1010_09b2((int *)0x783e,(uint *)&UINT_1628_1620,local_e,uStack_c,
                                   (int *)local_2a,unaff_SS);
            puVar19 = puVar12;
            if ((char)uVar16 != '\0') {
              puVar17 = (uint *)&DAT_1628_10a0;
              FUN_10a0_18d4((ulong)uVar11 << 0x10);
              puVar19 = puVar12;
            }
          }
          local_e = local_e + 4;
          local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 0x18);
          uVar11 = uVar11 + 1;
          puVar12 = puVar17;
        } while ((int)uVar11 < 0x7e);
        FUN_1040_0330((int *)local_2a,unaff_SS);
        FUN_1018_03d2(local_3a,unaff_SS,&DAT_1620_7884);
        if (param_1 != 0) {
          puVar14 = &local_22;
          uVar21 = 0x1018;
          uVar20 = 0x847c;
          uVar16 = unaff_SS;
          FUN_15d0_a38e((undefined4 *)CONCAT22(unaff_SS,puVar14),local_2a,unaff_SS);
          uVar22 = (undefined2)*local_3e;
          puVar13 = (undefined4 *)&stack0xffa2;
          puVar12 = &param_2;
          for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
            puVar2 = puVar13;
            puVar13 = puVar13 + 1;
            puVar1 = puVar12;
            puVar12 = puVar12 + 2;
            *puVar2 = *(undefined4 *)puVar1;
          }
          FUN_1250_0610((int *)CONCAT22(unaff_SS,local_2a));
          uVar23 = 0x17;
          puVar13 = (undefined4 *)&stack0xffa4;
          puVar15 = (undefined4 *)&stack0xffa4;
          puVar12 = &param_2;
          for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
            puVar2 = puVar13;
            puVar13 = puVar13 + 1;
            puVar1 = puVar12;
            puVar12 = puVar12 + 2;
            *puVar2 = *(undefined4 *)puVar1;
          }
          FUN_1018_06fa(*local_3e,(ulong *)CONCAT22(unaff_SS,local_2a),lVar18,
                        (long)CONCAT22(uVar20,puVar19),CONCAT22(puVar14,uVar21),
                        CONCAT22(uVar22,uVar16),uVar23);
          uVar20 = 0x1018;
          uVar16 = 0x84df;
          FUN_1040_046e((ulong *)CONCAT22(unaff_SS,local_2a),0x784e,(uint *)&UINT_1628_1620);
          uVar22 = 0x1040;
          uVar21 = 0x84e8;
          FUN_15d0_a3e0((ulong *)local_22,(int)((ulong)local_22 >> 0x10));
          uVar23 = (undefined2)*local_3e;
          puVar12 = &param_2;
          puVar14 = (undefined4 *)&stack0xffa2;
          for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
            puVar2 = puVar14;
            puVar14 = puVar14 + 1;
            puVar1 = puVar12;
            puVar12 = puVar12 + 2;
            *puVar2 = *(undefined4 *)puVar1;
          }
          FUN_1250_0352((int *)CONCAT22(unaff_SS,local_2a));
          uVar24 = 0x18;
          puVar12 = &param_2;
          for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
            puVar2 = puVar15;
            puVar15 = puVar15 + 1;
            puVar1 = puVar12;
            puVar12 = puVar12 + 2;
            *puVar2 = *(undefined4 *)puVar1;
          }
          FUN_1018_06fa(*local_3e,(ulong *)CONCAT22(unaff_SS,local_2a),lVar18,
                        (long)CONCAT22(uVar16,puVar19),CONCAT22(uVar21,uVar20),
                        CONCAT22(uVar23,uVar22),uVar24);
          *(undefined1 *)0x7814 = local_6._1_1_;
        }
        FUN_1608_6fbe((int)local_1e,(uint *)((ulong)local_1e >> 0x10));
      }
      *(undefined1 *)((int)DAT_1628_2592 + 0x810) = 0;
    }
  }
  return;
}


