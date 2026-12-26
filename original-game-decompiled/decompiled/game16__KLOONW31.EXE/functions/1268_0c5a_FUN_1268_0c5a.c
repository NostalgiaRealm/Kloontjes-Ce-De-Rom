
/* ==== FUN_1268_0c5a @ 1268:0c5a ==== 
 * signature: undefined __stdcall16far FUN_1268_0c5a(int * param_1, int * param_2)
 * body: 1268:0c5a-1268:0c8a;1268:0c8c-1268:0e42;1268:0e44-1268:12c2;1268:12c4-1268:133a;1268:133c-1268:14c3
 */

void __stdcall16far FUN_1268_0c5a(int *param_1,int *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  ulong *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint uVar12;
  int iVar13;
  undefined3 extraout_var;
  int iVar14;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 uVar15;
  int extraout_DX_05;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined2 uVar18;
  char *pcVar19;
  undefined2 unaff_SS;
  undefined4 uVar20;
  int *piVar21;
  int *piVar22;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined1 local_210 [304];
  undefined4 local_e0 [14];
  undefined4 local_a6 [6];
  undefined4 local_8e [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined2 local_66;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  if (param_2 != (int *)0x0) {
    piVar22 = (int *)param_2;
    iVar13 = (int)((ulong)param_2 >> 0x10);
    bVar5 = FUN_1270_0278((int)piVar22,iVar13);
    piVar21 = (int *)param_1;
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    if ((int)CONCAT31(extraout_var,bVar5) == 0) {
      if (0 < *(int *)0x39c) {
        local_5c = *(undefined4 *)&DAT_1628_2a24;
        local_60 = *(undefined4 *)&DAT_1628_2a20;
        local_64 = *(undefined4 *)&DAT_1628_03a0;
        local_66 = *(undefined2 *)&DAT_1628_03a4;
        local_c = *(undefined4 *)&DAT_1628_2a28;
        local_10 = *(undefined4 *)0x2642;
        local_14 = *(undefined4 *)0x263e;
        local_18 = *(undefined4 *)0x263a;
        local_68 = *(undefined2 *)0x2646;
        local_2c = *(undefined4 *)0x2a34;
        local_28 = *(undefined4 *)0x2a38;
        local_6a = *(undefined2 *)0x2bf0;
        local_6c = *(undefined2 *)0x2bee;
        local_34 = *(undefined4 *)0x2a2c;
        local_30 = *(undefined4 *)0x2a30;
        local_6e = *(undefined2 *)0x2bec;
        local_70 = *(undefined2 *)0x2bea;
        puVar17 = local_e0;
        puVar16 = (undefined4 *)0xfa2c;
        for (iVar14 = 0xe; iVar14 != 0; iVar14 = iVar14 + -1) {
          puVar3 = puVar17;
          puVar17 = puVar17 + 1;
          puVar2 = puVar16;
          puVar16 = puVar16 + 1;
          *puVar3 = *puVar2;
        }
        *(undefined2 *)puVar17 = *(undefined2 *)puVar16;
        local_74 = *(undefined4 *)&DAT_1628_03a6;
        local_78 = *(undefined4 *)&DAT_1628_03ae;
        local_7c = *(undefined4 *)&DAT_1628_03aa;
        puVar17 = local_8e;
        puVar16 = (undefined4 *)0xfa66;
        for (iVar14 = 4; iVar14 != 0; iVar14 = iVar14 + -1) {
          puVar3 = puVar17;
          puVar17 = puVar17 + 1;
          puVar2 = puVar16;
          puVar16 = puVar16 + 1;
          *puVar3 = *puVar2;
        }
        *(undefined2 *)puVar17 = *(undefined2 *)puVar16;
        puVar17 = local_a6;
        puVar16 = (undefined4 *)0x8bf0;
        for (iVar14 = 6; iVar14 != 0; iVar14 = iVar14 + -1) {
          puVar3 = puVar17;
          puVar17 = puVar17 + 1;
          puVar2 = puVar16;
          puVar16 = puVar16 + 1;
          *puVar3 = *puVar2;
        }
      }
      *(int *)0x39c = *(int *)0x39c + 1;
      *(int *)&DAT_1628_2a20 = (int)local_210;
      *(undefined2 *)&DAT_1628_2a22 = unaff_SS;
      *(undefined4 *)&DAT_1628_03a0 = 0;
      *(undefined2 *)&DAT_1628_03a4 = 0;
      *(undefined4 *)&DAT_1628_2a28 = 0;
      uVar18 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
      iVar14 = (int)*(undefined4 *)&DAT_1628_2b18;
      if (*(long *)(iVar14 + 0x68) == 0) {
        *(undefined2 *)&DAT_1628_2a24 = 0xc20;
        *(undefined2 *)&DAT_1628_2a26 = 0x1248;
      }
      else {
        uVar20 = *(undefined4 *)(iVar14 + 0x68);
        *(undefined4 *)&DAT_1628_2a24 = *(undefined4 *)((int)uVar20 + 0x2c);
      }
      uVar20 = FUN_1010_010a((int)piVar22,iVar13);
      *(undefined2 *)0x2642 = (int)uVar20;
      *(undefined2 *)0x2644 = (int)((ulong)uVar20 >> 0x10);
      uVar18 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
      iVar14 = (int)*(undefined4 *)&DAT_1628_2b18;
      local_20 = (ulong *)0x0;
      local_58 = *(undefined4 *)(iVar14 + 0x18);
      local_1c = (ulong *)0x0;
      if (*(int *)(iVar14 + 6) < 0) {
        puVar4 = *(undefined2 **)*(undefined4 *)(iVar14 + 2);
        uVar10 = *puVar4;
        uVar15 = ((undefined2 *)puVar4)[1];
      }
      else {
        uVar10 = *(undefined2 *)(iVar14 + 2);
        uVar15 = *(undefined2 *)(iVar14 + 4);
      }
      local_24 = (ulong *)CONCAT22(*(undefined2 *)(iVar14 + 0x1e),
                                   (ulong *)*(undefined2 *)(iVar14 + 0x1c));
      local_8 = CONCAT22(uVar15,uVar10);
      uVar18 = (undefined2)(*local_24 >> 0x10);
      pcVar19 = (char *)s_iTime_1628_100d + 3;
      FUN_1010_05d2((undefined2 *)CONCAT22(unaff_SS,&local_3c),
                    (undefined2 *)CONCAT22(uVar18,(undefined2 *)((int)*local_24 + 2)));
      if (*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0f70) {
        local_4 = 0xffff;
        iVar14 = extraout_DX;
      }
      else {
        uVar18 = *(undefined2 *)&DAT_1628_0f82;
        pcVar19 = (char *)0x1778;
        uVar20 = GETCLIPBOX((char *)s_iTime_1628_100d + 3,&local_44,unaff_SS);
        iVar14 = (int)((ulong)uVar20 >> 0x10);
        local_4 = (uint)uVar20;
        if ((*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42) &&
           (((*(int *)&DAT_1628_2aac != 0 || (*(int *)&DAT_1628_2aae != 0)) &&
            (*(int *)&DAT_1628_2c08 == 0)))) {
          local_44 = CONCAT22(local_44._2_2_ >> (*(byte *)&DAT_1628_2aae & 0x1f),
                              (int)local_44 >> (*(byte *)&DAT_1628_2aac & 0x1f));
          local_40 = CONCAT22(local_40._2_2_ >> (*(byte *)&DAT_1628_2aae & 0x1f),
                              (int)local_40 >> (*(byte *)&DAT_1628_2aac & 0x1f));
        }
      }
      local_4c = local_44;
      local_48 = local_40;
      if ((*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42) &&
         ((*(int *)&DAT_1628_2aac != 0 || (*(int *)&DAT_1628_2aae != 0)))) {
        local_3c = CONCAT22(local_3c._2_2_ << (*(byte *)&DAT_1628_2aae & 0x1f),
                            (int)local_3c << (*(byte *)&DAT_1628_2aac & 0x1f));
        local_38 = CONCAT22(local_38._2_2_ << (*(byte *)&DAT_1628_2aae & 0x1f),
                            (int)local_38 << (*(byte *)&DAT_1628_2aac & 0x1f));
        local_44 = CONCAT22(local_44._2_2_ << (*(byte *)&DAT_1628_2aae & 0x1f),
                            (int)local_44 << (*(byte *)&DAT_1628_2aac & 0x1f));
        local_40 = CONCAT22(local_40._2_2_ << (*(byte *)&DAT_1628_2aae & 0x1f),
                            (int)local_40 << (*(byte *)&DAT_1628_2aac & 0x1f));
      }
      if ((*(int *)0xfad8 == 0) &&
         ((((local_8 == 0x7fff || ((local_8._2_2_ == 0 && ((local_8 & 0x8000) != 0)))) &&
           (local_4 != 1)) && (local_4 != 0xffff)))) {
        if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
          pcVar19 = (char *)0x1360;
          FUN_1360_0366((undefined4 *)CONCAT22(unaff_SS,&local_44));
          iVar14 = extraout_DX_00;
        }
        local_3c = local_44;
        local_38 = local_40;
      }
      if ((*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x42) == 0) ||
         ((((local_3c._2_2_ <= piVar21[2] && (*param_1 <= local_38._2_2_)) &&
           ((int)local_3c <= piVar21[3])) && (piVar21[1] <= (int)local_38)))) {
        if (*(int *)0xfad8 == 0) {
          puVar8 = (ulong *)FUN_1060_0590();
          local_1c = (ulong *)CONCAT22(iVar14,puVar8);
          if (iVar14 != 0 || puVar8 != (ulong *)0x0) {
            FUN_1138_04ca((ulong *)CONCAT22(iVar14,puVar8),
                          (undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x18));
            FUN_1010_0708(local_1c,local_1c,local_24);
            *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x18) = local_1c;
            FUN_1010_0aae(*(undefined4 *)&DAT_1628_2b18);
            iVar14 = extraout_DX_01;
          }
        }
        if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
          if (local_1c != (ulong *)0x0) {
            FUN_1360_09bc((ulong *)local_1c,(int)((ulong)local_1c >> 0x10));
          }
          FUN_1360_0220((undefined4 *)CONCAT22(unaff_SS,&local_3c));
          iVar14 = extraout_DX_02;
        }
        *(undefined2 *)&DAT_1628_039a = 1;
        if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
          if (local_1c != (ulong *)0x0) {
            FUN_1360_0a40((ulong *)local_1c,(int)((ulong)local_1c >> 0x10));
          }
          FUN_1360_0366((undefined4 *)CONCAT22(unaff_SS,&local_3c));
          iVar14 = extraout_DX_03;
        }
        puVar8 = (ulong *)FUN_1060_0590();
        local_20 = (ulong *)CONCAT22(iVar14,puVar8);
        FUN_1138_0480(local_38._2_2_,(int)local_38,local_3c._2_2_,(int)local_3c,
                      (ulong *)CONCAT22(iVar14,puVar8));
        *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x1c) = local_20;
        FUN_1080_0d80((int *)CONCAT22(unaff_SS,local_54),(undefined2 *)CONCAT22(unaff_SS,&local_3c))
        ;
        if (local_1c != (ulong *)0x0) {
          FUN_1010_09b2(local_54,unaff_SS,local_54,unaff_SS,(int *)((int)*local_1c + 2),
                        (int)(*local_1c >> 0x10));
        }
        iVar14 = *param_2;
        iVar13 = piVar22[1];
        *(undefined4 *)0x2a34 = *(undefined4 *)(iVar14 + 2);
        *(undefined4 *)0x2a38 = *(undefined4 *)(iVar14 + 6);
        *(int *)0x2bf0 = *(int *)0x2a3a - *(int *)0x2a36;
        *(int *)0x2bee = *(int *)0x2a38 - *(int *)0x2a34;
        *(undefined4 *)0x2a2c = *(undefined4 *)param_1;
        *(undefined4 *)0x2a30 = *(undefined4 *)(piVar21 + 2);
        *(int *)0x2bec = *(int *)0x2a32 - *(int *)0x2a2e;
        *(int *)0x2bea = *(int *)0x2a30 - *(int *)0x2a2c;
        *(undefined4 *)0x263a = *(undefined4 *)param_2;
        puVar1 = (uint *)0x263a;
        uVar12 = *puVar1;
        *puVar1 = *puVar1 + 10;
        *(int *)0x263c = *(int *)0x263c + (-(uint)(0xfff5 < uVar12) & 0xd4);
        *(long *)0x2642 = *(long *)0x2642 + -10;
        *(undefined4 *)0x263e = 0;
        cVar6 = FUN_1268_02fc();
        local_4._1_1_ = cVar6;
        cVar6 = FUN_1268_02fc();
        local_4 = CONCAT11(local_4._1_1_,cVar6);
        if ((local_4._1_1_ == '\x11') && (cVar6 == '\x01')) {
          bVar7 = FUN_1268_02fc();
          local_4 = (uint)bVar7;
          uVar9 = *(undefined2 *)&DAT_1628_1c72;
          local_214 = (int *)CONCAT22(uVar9,(int *)0x8bf0);
          *(undefined2 *)0x8bf0 = 0xffff;
          *(undefined2 *)0x8bf2 = 0;
          *(undefined2 *)0x8bf4 = 0;
          *(undefined2 *)0x8bf6 = 0x48;
          *(undefined2 *)0x8bf8 = 0;
          *(undefined2 *)0x8bfa = 0x48;
          *(undefined4 *)0x8bfc = *(undefined4 *)0x2a34;
          *(undefined4 *)0x8c00 = *(undefined4 *)0x2a38;
          *(undefined2 *)0x8c06 = 0;
          *(undefined2 *)0x8c04 = 0;
        }
        else {
          FUN_1268_034e(2);
          FUN_1268_034e(2);
          uVar15 = extraout_DX_04;
          uVar9 = FUN_1248_0c94();
          local_214 = (int *)CONCAT22(*(undefined2 *)&DAT_1628_1c72,(int *)0x8bf0);
          *(undefined2 *)0x8bf0 = uVar9;
          uVar9 = FUN_1248_0c94();
          *(undefined2 *)0x8bf2 = uVar9;
          uVar10 = FUN_1268_0310();
          uVar9 = *(undefined2 *)&DAT_1628_1c72;
          local_218 = (long *)CONCAT22(uVar9,(long *)0x8bf4);
          *(undefined2 *)0x8bf4 = uVar10;
          *(undefined2 *)0x8bf6 = uVar15;
          uVar11 = FUN_1268_0310();
          uVar10 = *(undefined2 *)&DAT_1628_1c72;
          local_21c = (long *)CONCAT22(uVar10,(long *)0x8bf8);
          *(undefined2 *)0x8bf8 = uVar11;
          *(undefined2 *)0x8bfa = uVar15;
          FUN_1268_032c((undefined2 *)&DAT_1620_8bfc);
          iVar13 = extraout_DX_05;
          uVar11 = FUN_1268_0310();
          uVar15 = *(undefined2 *)&DAT_1628_1c72;
          *(undefined2 *)0x8c04 = uVar11;
          *(int *)0x8c06 = iVar13;
          local_4 = FUN_1248_0c94();
          if (((*local_214 == -2) && ((*local_218 != 0 && (*local_21c != 0)))) &&
             ((uVar15 = *(undefined2 *)&DAT_1628_1c72, *(int *)0x8bfe != *(int *)0x8c02 &&
              ((int)DAT_1620_8bfc != *(int *)0x8c00)))) {
            if (*local_218 != 0x480000) {
              uVar9 = *(undefined2 *)0x2bf0;
              uVar10 = 0;
              iVar14 = FUN_1610_0ba4(0x480000,*local_218);
              uVar12 = FUN_1610_0ca8(CONCAT22(iVar13,iVar14),CONCAT22(uVar9,uVar10));
              iVar14 = FUN_1610_0cee(uVar12,iVar13);
              *(int *)0x2bf0 = iVar14;
              *(int *)0x2a3a = iVar14 + *(int *)0x2a36;
            }
            if (*local_21c != 0x480000) {
              uVar9 = *(undefined2 *)0x2bee;
              uVar10 = 0;
              iVar14 = FUN_1610_0ba4(0x480000,*local_21c);
              uVar12 = FUN_1610_0ca8(CONCAT22(iVar13,iVar14),CONCAT22(uVar9,uVar10));
              iVar13 = FUN_1610_0cee(uVar12,iVar13);
              *(int *)0x2bee = iVar13;
              *(int *)0x2a38 = iVar13 + *(int *)0x2a34;
            }
          }
          else {
            *local_214 = -2;
            *(undefined2 *)local_218 = 0;
            *(undefined2 *)0x8bf6 = 0x48;
            *(undefined2 *)local_21c = 0;
            *(undefined2 *)0x8bfa = 0x48;
            DAT_1620_8bfc = *(undefined4 *)0x2a34;
            DAT_1620_8c00 = *(undefined4 *)0x2a38;
          }
        }
        FUN_1270_0bc4();
        iVar13 = FUN_1008_0558((int *)&DAT_1620_fa66);
        if (iVar13 == 0) {
          *(undefined2 *)0x2646 = 0;
          while ((local_4 != 0xff &&
                 (FUN_1268_03ac((int *)CONCAT22(unaff_SS,local_54),local_4), *(int *)0x2646 == 0)))
          {
            if (*local_214 == -1) {
              bVar7 = FUN_1268_02fc();
              local_4 = (uint)bVar7;
            }
            else {
              local_4 = FUN_1248_0c94();
            }
          }
        }
        FUN_1270_0ae0();
        *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x1c) = local_24;
        pcVar19 = (char *)0x1060;
        FUN_1060_081e(local_20);
      }
      if (*(int *)&DAT_1628_03a4 != 0) {
        GLOBALUNLOCK(pcVar19,*(undefined2 *)&DAT_1628_03a4,uVar18);
        FUN_10c0_056a(*(int *)&DAT_1628_03a4);
        *(undefined2 *)&DAT_1628_03a4 = 0;
        *(undefined4 *)&DAT_1628_03a0 = 0;
      }
      *(int *)0x39c = *(int *)0x39c + -1;
      if (0 < *(int *)0x39c) {
        *(undefined4 *)&DAT_1628_2a24 = local_5c;
        *(undefined4 *)&DAT_1628_2a20 = local_60;
        *(undefined4 *)&DAT_1628_03a0 = local_64;
        *(undefined2 *)&DAT_1628_03a4 = local_66;
        *(undefined4 *)&DAT_1628_2a28 = local_c;
        *(undefined4 *)0x2642 = local_10;
        *(undefined4 *)0x263e = local_14;
        *(undefined4 *)0x263a = local_18;
        *(undefined2 *)0x2646 = local_68;
        *(undefined4 *)0x2a34 = local_2c;
        *(undefined4 *)0x2a38 = local_28;
        *(undefined2 *)0x2bf0 = local_6a;
        *(undefined2 *)0x2bee = local_6c;
        *(undefined4 *)0x2a2c = local_34;
        *(undefined4 *)0x2a30 = local_30;
        *(undefined2 *)0x2bec = local_6e;
        *(undefined2 *)0x2bea = local_70;
        uVar9 = *(undefined2 *)&DAT_1628_1c70;
        puVar16 = (undefined4 *)0xfa2c;
        puVar17 = local_e0;
        for (iVar13 = 0xe; iVar13 != 0; iVar13 = iVar13 + -1) {
          puVar3 = puVar16;
          puVar16 = puVar16 + 1;
          puVar2 = puVar17;
          puVar17 = puVar17 + 1;
          *puVar3 = *puVar2;
        }
        *(undefined2 *)puVar16 = *(undefined2 *)puVar17;
        *(undefined4 *)&DAT_1628_03a6 = local_74;
        *(undefined4 *)&DAT_1628_03ae = local_78;
        *(undefined4 *)&DAT_1628_03aa = local_7c;
        uVar9 = *(undefined2 *)0x1c74;
        puVar16 = (undefined4 *)0xfa66;
        puVar17 = local_8e;
        for (iVar13 = 4; iVar13 != 0; iVar13 = iVar13 + -1) {
          puVar3 = puVar16;
          puVar16 = puVar16 + 1;
          puVar2 = puVar17;
          puVar17 = puVar17 + 1;
          *puVar3 = *puVar2;
        }
        *(undefined2 *)puVar16 = *(undefined2 *)puVar17;
        uVar9 = *(undefined2 *)&DAT_1628_1c72;
        puVar16 = (undefined4 *)0x8bf0;
        puVar17 = local_a6;
        for (iVar13 = 6; iVar13 != 0; iVar13 = iVar13 + -1) {
          puVar3 = puVar16;
          puVar16 = puVar16 + 1;
          puVar2 = puVar17;
          puVar17 = puVar17 + 1;
          *puVar3 = *puVar2;
        }
      }
      *(undefined2 *)&DAT_1628_039a = 0;
      if (local_1c != (ulong *)0x0) {
        *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x18) = local_58;
        FUN_1060_081e(local_1c);
      }
      if ((local_20 != (ulong *)0x0) && (*(int *)&DAT_1628_0f82 != *(int *)&DAT_1628_0f70)) {
        FUN_1010_0aae(*(undefined4 *)&DAT_1628_2b18);
        INTERSECTCLIPRECT((char *)s_iTime_1628_100d + 3,(int)((ulong)local_48 >> 0x10),
                          (undefined2)local_48,local_4c._2_2_,(undefined2)local_4c);
      }
    }
    else {
      FUN_1370_1a74((undefined4 *)piVar21,uVar9,(undefined4 *)param_2);
    }
  }
  return;
}


