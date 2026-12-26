
/* ==== FUN_1020_1828 @ 1020:1828 ==== 
 * signature: undefined __stdcall16far FUN_1020_1828(char param_1, int param_2, char param_3)
 * body: 1020:1828-1020:1ad6;1020:1ad8-1020:1c58;1020:1c5a-1020:1c86;1020:1c88-1020:1e27
 */

void __stdcall16far FUN_1020_1828(char param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  ulong *puVar2;
  uint *puVar3;
  ulong *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;
  char cVar8;
  undefined4 *puVar9;
  byte bVar10;
  uint extraout_DX;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  ulong *puVar15;
  uint uVar16;
  uint *puVar17;
  undefined2 uVar18;
  uint *puVar19;
  ulong *puVar20;
  undefined2 unaff_SS;
  undefined4 *puVar21;
  ulong *puVar22;
  undefined2 *puVar23;
  undefined2 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined4 local_7e;
  undefined4 local_7a;
  undefined4 local_72 [4];
  undefined4 local_62;
  undefined4 local_5e;
  undefined4 local_5a;
  undefined4 local_56;
  ulong local_52 [4];
  uint local_42 [5];
  uint local_38;
  uint local_36;
  uint local_34;
  ulong local_32;
  ulong uStack_2e;
  undefined4 local_2a [2];
  undefined4 local_22 [2];
  undefined4 local_1a;
  undefined1 local_15;
  int *local_14;
  int *local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (int *)(ulong)(uint3)local_6;
  bVar7 = FUN_1018_06ac(&DAT_1620_7884);
  if (bVar7) {
    return;
  }
  uVar18 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if (*(char *)((int)DAT_1628_2592 + 0x810) != '\0') {
    return;
  }
  *(undefined1 *)((int)DAT_1628_2592 + 0x810) = 1;
  uVar18 = DAT_1628_1c40;
  local_15 = *(undefined1 *)0x7814;
  *(undefined1 *)0x7814 = 1;
  local_7a = (int *)CONCAT22(uVar18,(int *)0x784c);
  *(undefined2 *)0x784c = 0;
  *(char *)0x7833 = param_3;
  local_7e = (undefined4 *)CONCAT22(uVar18,(undefined4 *)0x4660);
  local_1a = *(undefined4 *)0x4660;
  puVar22 = (ulong *)CONCAT22(unaff_SS,&local_62);
  puVar21 = (undefined4 *)CONCAT22(unaff_SS,local_72);
  FUN_1020_0f90(puVar21,puVar22,(ulong *)CONCAT22(unaff_SS,local_52),local_1a,'\x01');
  FUN_1028_02ea();
  puVar15 = (ulong *)puVar22;
  uVar18 = (undefined2)((ulong)local_1a >> 0x10);
  iVar12 = (int)local_1a;
  if ((((*(long *)(iVar12 + 0x54fa) != 0) || (*(long *)(iVar12 + 0x54fe) != 0)) ||
      (*(long *)(iVar12 + 0x5502) != 0)) ||
     (*(int *)(iVar12 + 0x5508) != 0 || *(int *)(iVar12 + 0x5506) != 0)) {
    puVar9 = (undefined4 *)(iVar12 + 0x54fa);
    puVar19 = local_42;
    for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar3 = puVar19;
      puVar19 = puVar19 + 2;
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      *(undefined4 *)puVar3 = *puVar1;
    }
    uVar18 = (undefined2)((ulong)*local_7e >> 0x10);
    iVar12 = (int)*local_7e;
    local_42[0] = local_42[0] & ~*(uint *)(iVar12 + 0x546a);
    local_42[1] = local_42[1] & ~*(uint *)(iVar12 + 0x546c);
    local_42[2] = local_42[2] & ~*(uint *)(iVar12 + 0x546e);
    local_42[3] = local_42[3] & ~*(uint *)(iVar12 + 0x5470);
    local_42[4] = local_42[4] & ~*(uint *)(iVar12 + 0x5472);
    local_38 = local_38 & ~*(uint *)(iVar12 + 0x5474);
    local_36 = local_36 & ~*(uint *)(iVar12 + 0x5476);
    local_34 = local_34 & ~*(uint *)(iVar12 + 0x5478);
    local_c = 6;
    uVar14 = 6;
    do {
      if ((int)uVar14 < 0x80) {
        uVar16 = 1;
        uVar11 = 0;
        bVar10 = (byte)uVar14 & 0x1f;
        if ((uVar14 & 0x1f) != 0) {
          do {
            bVar7 = CARRY2(uVar16,uVar16);
            uVar16 = uVar16 * 2;
            uVar11 = uVar11 * 2 + (uint)bVar7;
            bVar10 = bVar10 - 1;
          } while (bVar10 != 0);
        }
        iVar12 = (int)(uVar14 & 0xffe7) >> 3;
        if ((uVar11 & *(uint *)((int)local_42 + iVar12 + 2)) == 0 &&
            (uVar16 & *(uint *)((int)local_42 + iVar12)) == 0) goto LAB_1020_195d;
        bVar7 = true;
      }
      else {
LAB_1020_195d:
        bVar7 = false;
      }
      if (bVar7) {
        if ((local_6._3_1_ == '\0') &&
           (uVar18 = FUN_13a8_04d4(uVar14,(int)local_1a,(int)((ulong)local_1a >> 0x10)),
           (char)uVar18 == '\0')) {
          local_6 = (int *)((ulong)local_6 & 0xffffff);
        }
        else {
          local_6 = (int *)CONCAT13(1,(uint3)local_6);
        }
      }
      puVar15 = (ulong *)puVar22;
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < 0x7e);
  }
  puVar19 = (uint *)0x1018;
  FUN_1018_11e6((-(uint)(local_6._3_1_ == '\0') & 1) + 8);
  puVar22 = (ulong *)CONCAT22(0x19d0,puVar15);
  FUN_1020_055c(local_2a,unaff_SS,(char *)0x7884,(uint *)&UINT_1628_1620);
  puVar15 = (ulong *)puVar22;
  local_c = 0;
  if (0 < *local_7a) {
    local_6 = (int *)((ulong)local_6 & 0xffff);
    do {
      piVar6 = (int *)*(undefined4 *)0x7846;
      local_32 = *(ulong *)(*piVar6 + local_6._2_2_);
      uStack_2e = ((ulong *)(*piVar6 + local_6._2_2_))[1];
      if (param_2 == 0) {
        puVar20 = (ulong *)&stack0xff66;
        puVar15 = local_52;
        for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
          puVar4 = puVar20;
          puVar20 = puVar20 + 1;
          puVar2 = puVar15;
          puVar15 = puVar15 + 1;
          *puVar4 = *puVar2;
        }
        FUN_15d0_7e1e();
      }
      puVar19 = (uint *)&UINT_1628_15d0;
      FUN_15d0_7c90((int *)CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,&local_32)))
      ;
      puVar15 = (ulong *)puVar22;
      local_6 = (int *)CONCAT22(local_6._2_2_ + 8,(int *)local_6);
      local_c = local_c + 1;
    } while (local_c < *local_7a);
  }
  puVar20 = (ulong *)0x1018;
  puVar22 = (ulong *)CONCAT22(0x1a54,puVar15);
  FUN_1018_03d2(local_2a,unaff_SS,&DAT_1620_7884);
  if (((param_3 != '\0') && (param_2 == 0)) && (local_c = 0, 0 < *local_7a)) {
    local_6 = (int *)((ulong)local_6 & 0xffff);
    do {
      piVar6 = (int *)*(undefined4 *)0x7846;
      local_32 = *(ulong *)(*piVar6 + local_6._2_2_);
      uStack_2e = ((ulong *)(*piVar6 + local_6._2_2_))[1];
      puVar21 = (undefined4 *)CONCAT22(0x1aa7,(undefined4 *)puVar21);
      puVar15 = puVar20;
      FUN_1010_09b2((int *)&local_32,unaff_SS,(int *)0x7850,(uint *)&UINT_1628_1620,(int *)&local_32
                    ,unaff_SS);
      puVar19 = (uint *)((char *)s_iTime_1628_100d + 3);
      puVar20 = (ulong *)0x1040;
      puVar22 = (ulong *)CONCAT22(0x1ab7,puVar15);
      FUN_1040_046e((ulong *)CONCAT22(unaff_SS,&local_32),0x784e,(uint *)&UINT_1628_1620);
      local_6 = (int *)CONCAT22(local_6._2_2_ + 8,(int *)local_6);
      local_c = local_c + 1;
    } while (local_c < *local_7a);
  }
  if (param_2 == 1) {
    uVar18 = 0x7850;
LAB_1020_1ae4:
    puVar20 = (ulong *)&UINT_1628_15d0;
    FUN_15d0_80a2((int *)CONCAT13(0x16,CONCAT12(0x20,uVar18)));
  }
  else if (param_2 == 2) {
    uVar18 = 0x785c;
    goto LAB_1020_1ae4;
  }
  if ((((local_62 != 0) || (local_5e != 0)) || (local_5a != 0)) || (local_56 != 0)) {
    uVar18 = (undefined2)((ulong)*local_7e >> 0x10);
    iVar12 = (int)*local_7e;
    local_62 = CONCAT22(local_62._2_2_ & ~*(uint *)(iVar12 + 0x546c),
                        (uint)local_62 & ~*(uint *)(iVar12 + 0x546a));
    local_5e = CONCAT22(local_5e._2_2_ & ~*(uint *)(iVar12 + 0x5470),
                        (uint)local_5e & ~*(uint *)(iVar12 + 0x546e));
    local_5a = CONCAT22(local_5a._2_2_ & ~*(uint *)(iVar12 + 0x5474),
                        (uint)local_5a & ~*(uint *)(iVar12 + 0x5472));
    uVar14 = ~*(uint *)(iVar12 + 0x5478);
    local_56 = CONCAT22(local_56._2_2_ & uVar14,(uint)local_56 & ~*(uint *)(iVar12 + 0x5476));
    *(undefined1 *)0x7814 = *(undefined1 *)0x77a1;
    uVar18 = (undefined2)((ulong)local_1a >> 0x10);
    local_10 = (int *)CONCAT22(uVar18,(int *)((int)local_1a + 0x1b78));
    local_14 = (int *)CONCAT22(uVar18,(int *)((int)local_1a + 0x1038));
    uVar16 = 6;
    local_c = 6;
    do {
      if ((int)uVar16 < 0x80) {
        uVar14 = 1;
        uVar11 = 0;
        bVar10 = (byte)uVar16 & 0x1f;
        if ((uVar16 & 0x1f) != 0) {
          do {
            bVar7 = CARRY2(uVar14,uVar14);
            uVar14 = uVar14 * 2;
            uVar11 = uVar11 * 2 + (uint)bVar7;
            bVar10 = bVar10 - 1;
          } while (bVar10 != 0);
        }
        iVar12 = (int)(uVar16 & 0xffe7) >> 3;
        uVar14 = uVar11 & *(uint *)((int)&local_62 + iVar12 + 2) |
                 uVar14 & *(uint *)((int)&local_62 + iVar12);
        if (uVar14 == 0) goto LAB_1020_1b8e;
        bVar7 = true;
      }
      else {
LAB_1020_1b8e:
        bVar7 = false;
      }
      if (bVar7) {
        local_6 = local_14;
        if (*(long *)((int)*(undefined4 *)*(undefined4 *)0x7a90 + 8) < 2) {
          if ((char)*local_14 == '\x10') {
            puVar20 = (ulong *)((char *)s_iTime_1628_100d + 3);
            iVar12 = FUN_1010_01b6(*(undefined4 *)((int *)local_14 + 2));
            local_a._2_2_ = uVar14;
            if (((uVar14 == 0 && iVar12 == 0) || (*(char *)(iVar12 + 0xe) == '\t')) ||
               ((*(char *)(iVar12 + 0xe) == '\x02' ||
                ((*(char *)(iVar12 + 0xe) == '\n' || (*(char *)(iVar12 + 0xe) == '\x0f'))))))
            goto LAB_1020_1c88;
          }
          puVar9 = (undefined4 *)puVar21;
          FUN_1020_055c(local_22,unaff_SS,(char *)0x7884,(uint *)&UINT_1628_1620);
          puVar21 = (undefined4 *)CONCAT22(0x1c1b,puVar9);
          FUN_1010_09b2((int *)&local_a,unaff_SS,(int *)0x7850,(uint *)&UINT_1628_1620,
                        (int *)local_10,(int)((ulong)local_10 >> 0x10));
          FUN_1018_05fe((undefined2 *)&local_a,unaff_SS);
          FUN_15d0_79d8(local_1a,uVar16);
          FUN_1040_0330((int *)&local_a,unaff_SS);
          FUN_1018_03d2(local_22,unaff_SS,&DAT_1620_7884);
          puVar19 = (uint *)0x1018;
          puVar22 = (ulong *)CONCAT22(0x1c57,puVar20);
          FUN_1040_046e((ulong *)CONCAT22(unaff_SS,&local_a),0x784e,(uint *)&UINT_1628_1620);
        }
        else {
LAB_1020_1c88:
          FUN_10a0_18d4(CONCAT13((char)(uVar16 >> 8),CONCAT12((byte)uVar16,1)));
        }
        puVar20 = (ulong *)&UINT_1628_15d0;
        FUN_15d0_7c90(local_10);
        uVar14 = extraout_DX;
      }
      local_10 = (int *)CONCAT22(local_10._2_2_,(int *)local_10 + 4);
      local_14 = (int *)CONCAT22(local_14._2_2_,(int *)local_14 + 0xc);
      uVar16 = uVar16 + 1;
    } while ((int)uVar16 < 0x7e);
  }
  uVar18 = (undefined2)((ulong)local_1a >> 0x10);
  iVar12 = (int)local_1a;
  if ((((*(long *)(iVar12 + 0x54fa) != 0) || (*(long *)(iVar12 + 0x54fe) != 0)) ||
      (*(long *)(iVar12 + 0x5502) != 0)) || (*(long *)(iVar12 + 0x5506) != 0)) {
    puVar9 = (undefined4 *)(iVar12 + 0x54fa);
    puVar17 = local_42;
    for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar3 = puVar17;
      puVar17 = puVar17 + 2;
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      *(undefined4 *)puVar3 = *puVar1;
    }
    uVar18 = (undefined2)((ulong)*local_7e >> 0x10);
    iVar12 = (int)*local_7e;
    local_42[0] = local_42[0] & ~*(uint *)(iVar12 + 0x546a);
    local_42[1] = local_42[1] & ~*(uint *)(iVar12 + 0x546c);
    local_42[2] = local_42[2] & ~*(uint *)(iVar12 + 0x546e);
    local_42[3] = local_42[3] & ~*(uint *)(iVar12 + 0x5470);
    local_42[4] = local_42[4] & ~*(uint *)(iVar12 + 0x5472);
    local_38 = local_38 & ~*(uint *)(iVar12 + 0x5474);
    local_36 = local_36 & ~*(uint *)(iVar12 + 0x5476);
    local_34 = local_34 & ~*(uint *)(iVar12 + 0x5478);
    local_c = 6;
    local_6 = (int *)CONCAT22((int)((ulong)local_1a >> 0x10),(int *)((int)local_1a + 0x1b78));
    uVar14 = 6;
    do {
      if ((int)uVar14 < 0x80) {
        uVar16 = 1;
        uVar11 = 0;
        bVar10 = (byte)uVar14 & 0x1f;
        if ((uVar14 & 0x1f) != 0) {
          do {
            bVar7 = CARRY2(uVar16,uVar16);
            uVar16 = uVar16 * 2;
            uVar11 = uVar11 * 2 + (uint)bVar7;
            bVar10 = bVar10 - 1;
          } while (bVar10 != 0);
        }
        iVar12 = (int)(uVar14 & 0xffe7) >> 3;
        if ((uVar11 & *(uint *)((int)local_42 + iVar12 + 2)) == 0 &&
            (uVar16 & *(uint *)((int)local_42 + iVar12)) == 0) goto LAB_1020_1d86;
        bVar7 = true;
      }
      else {
LAB_1020_1d86:
        bVar7 = false;
      }
      if (bVar7) {
        puVar20 = (ulong *)&UINT_1628_15d0;
        FUN_15d0_7c90(local_6);
      }
      local_6 = (int *)CONCAT22(local_6._2_2_,(int *)local_6 + 4);
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < 0x7e);
  }
  if (param_1 != '\0') {
    puVar20 = (ulong *)0x1018;
    FUN_1018_0426(local_1a);
  }
  if (param_2 == 0) {
    if (*(char *)((int)local_1a + 0x5f31) == '\0') {
      puVar20 = (ulong *)&UINT_1628_15d0;
      cVar8 = FUN_15d0_425c();
      if (cVar8 == '\0') goto LAB_1020_1e0d;
    }
    FUN_1020_043a(local_1a);
    uVar24 = (undefined2)local_1a;
    puVar23 = (undefined2 *)&DAT_1628_1dda;
    FUN_1020_04b2(local_1a);
    uVar25 = 0x29;
    uVar26 = 0;
    uVar18 = local_1a._2_2_;
    puVar9 = (undefined4 *)((int)local_1a + 0x54ca);
    puVar13 = (undefined4 *)&stack0xff6c;
    for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar5 = puVar13;
      puVar13 = puVar13 + 1;
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar5 = *puVar1;
    }
    FUN_1018_06fa(CONCAT22(uVar18,(int)local_1a),&DAT_1620_7958,(long)puVar21,(long)puVar22,
                  (long)CONCAT22(puVar23,puVar19),(long)CONCAT22(uVar24,puVar20),
                  CONCAT11(uVar26,uVar25));
  }
LAB_1020_1e0d:
  *(undefined1 *)0x7814 = local_15;
  *(undefined1 *)((int)DAT_1628_2592 + 0x810) = 0;
  return;
}


