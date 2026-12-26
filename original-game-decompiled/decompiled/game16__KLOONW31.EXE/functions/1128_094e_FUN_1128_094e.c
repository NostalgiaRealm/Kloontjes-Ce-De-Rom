
/* ==== FUN_1128_094e @ 1128:094e ==== 
 * signature: undefined __stdcall16far FUN_1128_094e(ulong * param_1, int param_2, uint param_3, ulong * param_4, ulong * param_5, ulong * param_6, long * param_7)
 * body: 1128:094e-1128:0bca;1128:0bcc-1128:0c04;1128:0c06-1128:0c86;1128:0c88-1128:0da0;1128:0da2-1128:0e4e;1128:0e50-1128:0e80;1128:0e82-1128:0e9c;1128:0e9e-1128:0eb8;1128:0eba-1128:0eec;1128:0eee-1128:0f5c;1128:0f5e-1128:105c;1128:105e-1128:11b0;1128:11b2-1128:11f4;1128:11f6-1128:12ba;1128:12bc-1128:133a;1128:133c-1128:1374;1128:1376-1128:13b0;1128:13b2-1128:13ec;1128:13ee-1128:1432;1128:1434-1128:14e8;1128:14ea-1128:1508;1128:150a-1128:1552;1128:1554-1128:1588;1128:158a-1128:16da;1128:16dc-1128:16fe;1128:1700-1128:1780;1128:1782-1128:1836;1128:1838-1128:18e4
 */

void __stdcall16far
FUN_1128_094e(ulong *param_1,int param_2,uint param_3,ulong *param_4,ulong *param_5,ulong *param_6,
             long *param_7)

{
  long lVar1;
  ulong *puVar2;
  undefined4 uVar3;
  bool bVar4;
  ulong *puVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  ulong *puVar10;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  int iVar11;
  ulong *puVar12;
  long *plVar13;
  uint uVar14;
  ulong *puVar15;
  long *plVar16;
  int iVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  char *unaff_CS;
  char *pcVar21;
  undefined2 unaff_SS;
  int *piVar22;
  ulong *puVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined2 *local_56;
  undefined2 *local_52;
  ulong *local_4e;
  int local_4c;
  int local_4a;
  int local_48;
  int local_46;
  int local_42;
  uint local_40;
  int local_3e;
  int local_3c;
  ulong *local_3a;
  int local_36;
  undefined4 local_34;
  int local_30;
  undefined4 local_2e;
  int local_2a;
  undefined4 local_28;
  uint local_24;
  int *local_22;
  int local_1e;
  uint local_1c;
  long *local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_2a = 0;
  local_52 = (undefined2 *)0x0;
  local_56 = (undefined2 *)0x0;
  local_28 = (ulong *)0x0;
  local_3a = (ulong *)CONCAT22(param_2,param_1);
  local_1e = 0;
  local_30 = 0;
  local_58 = 0;
  local_4e = (ulong *)0x0;
  local_2e = 0;
  local_3c = *(int *)&DAT_1628_0f82;
  *(int *)&DAT_1628_2c14 = local_3c;
  if (((local_3c == *(int *)&DAT_1628_0d42) && (*(int *)&DAT_1628_0d3c != 0)) && (param_3 == 0x24))
  {
    param_3 = 0;
  }
  plVar16 = (long *)param_7;
  if ((*(byte *)((int)(long *)param_7 + 5) & 0xc0) == 0xc0) {
    local_56 = (undefined2 *)*param_7;
    plVar16 = (long *)*local_56;
    param_7 = (long *)CONCAT22(((undefined2 *)local_56)[1],(long *)param_7);
  }
  puVar15 = (ulong *)param_6;
  if ((*(byte *)((int)(ulong *)param_6 + 5) & 0xc0) == 0xc0) {
    local_52 = (undefined2 *)*param_6;
    puVar15 = (ulong *)*local_52;
    param_6 = (ulong *)CONCAT22(((undefined2 *)local_52)[1],(ulong *)param_6);
  }
  lVar1 = *(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
  puVar23 = (ulong *)param_5;
  uVar20 = (undefined2)((ulong)param_5 >> 0x10);
  puVar10 = (ulong *)param_4;
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  if (lVar1 != 0) {
    uVar18 = (undefined2)((ulong)lVar1 >> 0x10);
    iVar11 = (int)lVar1;
    if ((*(long *)(iVar11 + 0x20) != 0) &&
       ((*(int *)(iVar11 + 0x20) != 0x11f0 || (*(int *)(iVar11 + 0x22) != 0x1248)))) {
      (*(code *)*(undefined2 *)(iVar11 + 0x20))();
      goto LAB_1128_1859;
    }
  }
  local_12 = (ulong *)FUN_1128_04ea((long *)0xf65c,(uint *)&UINT_1628_1620,
                                    (long *)CONCAT22(param_7._2_2_,plVar16));
  local_1a = FUN_1128_04ea((long *)0xf610,(uint *)&UINT_1628_1620,
                           (long *)CONCAT22(param_6._2_2_,puVar15));
  uVar18 = (undefined2)((ulong)local_12 >> 0x10);
  if (*(int *)((int)(ulong *)local_12 + 10) <= *(int *)((int)(ulong *)local_12 + 6))
  goto LAB_1128_1859;
  local_6 = (ulong *)CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10),
                              (ulong *)((int)*(undefined4 *)&DAT_1628_2b18 + 2));
  if ((*(byte *)((int)*(undefined4 *)&DAT_1628_2b18 + 7) & 0xc0) == 0xc0) {
    local_6 = *(ulong **)*local_6;
  }
  local_1c = (uint)(*(int *)((int)plVar16 + 2) == 0);
  local_24 = (uint)(*(int *)((int)puVar15 + 2) == 0);
  if ((*(int *)&DAT_1628_0f72 != 0) && (0 < (int)plVar16[1])) {
    if ((local_1c == 0) ||
       ((*(int *)((int)plVar16 + 2) == 0 &&
        ((((int)*plVar16 != 0x7fff || (*(int *)((int)plVar16 + 2) != 0)) &&
         ((*(byte *)((int)plVar16 + 1) & 0x80) == 0)))))) {
      local_1c = 0;
    }
    else {
      local_1c = 1;
    }
  }
  if ((*(int *)&DAT_1628_0f72 != 0) && (0 < (int)puVar15[1])) {
    if ((local_24 == 0) ||
       (((*(int *)((int)puVar15 + 2) == 0 &&
         (((int)*puVar15 != 0x7fff || (*(int *)((int)puVar15 + 2) != 0)))) &&
        ((*(byte *)((int)puVar15 + 1) & 0x80) == 0)))) {
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
  }
  if (local_1c != 0) {
    unaff_CS = (char *)&DAT_1628_11e0;
    iVar11 = FUN_11e0_054e((uint)*plVar16,(int)((ulong)*plVar16 >> 0x10));
    *(int *)&DAT_1628_2c14 = iVar11;
  }
  if (local_24 != 0) {
    unaff_CS = (char *)&DAT_1628_11e0;
    iVar11 = FUN_11e0_054e((uint)*puVar15,(int)(*puVar15 >> 0x10));
    *(int *)&DAT_1628_0f82 = iVar11;
  }
  uVar18 = (undefined2)((ulong)local_12 >> 0x10);
  puVar12 = (ulong *)local_12;
  if (((*(int *)((int)puVar12 + 0x1e) != 0x10) || (0xf < (int)puVar12[8])) ||
     (*(long *)((int)puVar12 + 0x2a) != 0)) {
    uVar19 = (undefined2)((ulong)local_1a >> 0x10);
    plVar13 = (long *)local_1a;
    if (((*(int *)((int)plVar13 + 0x1e) != 0x10) || (0xf < (int)plVar13[8])) ||
       (*(long *)((int)plVar13 + 0x2a) != 0)) {
      if ((int)plVar16[1] < 0) {
        local_a = (ulong *)*(undefined4 *)((int)puVar12 + 0x2a);
        if ((*(byte *)((int)puVar12 + 0x32) & 0x40) != 0) {
          local_4e = *(ulong **)(puVar12 + 0xe);
        }
        if ((*(int *)((int)puVar12 + 0x36) == 0) || (*(int *)((int)puVar12 + 0x3a) == 0)) {
          local_30 = 0;
        }
        else {
          local_30 = 1;
        }
        if ((local_1c != 0) || (local_30 != 0)) {
          uVar3 = *(undefined4 *)
                   *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10 + 0x16);
          uVar18 = (undefined2)((ulong)uVar3 >> 0x10);
          iVar11 = (int)uVar3;
          puVar12 = (ulong *)*(undefined2 *)(iVar11 + 0x2a);
          uVar18 = *(undefined2 *)(iVar11 + 0x2c);
          goto LAB_1128_0c39;
        }
      }
      else {
        puVar12 = *(ulong **)(undefined4 *)&DAT_1628_0f12;
        uVar18 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_0f12 + 2);
LAB_1128_0c39:
        local_a = (ulong *)CONCAT22(uVar18,puVar12);
      }
      if ((int)puVar15[1] < 0) {
        local_58 = (int)plVar13[0xe];
        if ((*(int *)((int)plVar13 + 0x36) == 0) || (*(int *)((int)plVar13 + 0x3a) == 0)) {
          local_1e = 0;
        }
        else {
          local_1e = 1;
        }
        uVar3 = *(undefined4 *)
                 *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10 + 0x16);
        local_22 = (int *)*(undefined4 *)((int)uVar3 + 0x2a);
      }
      else {
        local_22 = (int *)*(undefined4 *)&DAT_1628_0f12;
      }
      if (((int)param_3 < 0x20) || (0x27 < (int)param_3)) {
        uVar6 = ((uint *)&UINT_1628_1516)[(param_3 & 0xf) * 2];
        uVar14 = ((uint *)&UINT_1628_1518)[(param_3 & 0xf) * 2];
      }
      else {
        uVar6 = ((undefined2 *)&DAT_1628_14d6)[param_3 * 2];
        uVar14 = *(uint *)((int)(undefined8 *)&DAT_1628_14d8 + param_3 * 4);
      }
      local_34 = CONCAT22(uVar14,uVar6);
      pcVar21 = unaff_CS;
      if (((*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42) && (*(int *)&DAT_1628_0d3c != 0)) &&
         (param_3 == 3)) {
        pcVar21 = (char *)0x1778;
        local_16 = SETTEXTCOLOR(unaff_CS,0xffff,0xff);
        local_2e = CONCAT22(1,(int)local_2e);
      }
      if ((((*(int *)&DAT_1628_0d9e == 0) || ((param_3 & 0xffbf) != 0)) || (local_1e != 0)) ||
         ((((0 < (int)puVar15[1] && (*(int *)((int)puVar15 + 2) == 0)) &&
           (((int)*puVar15 != 0x7fff || (*(int *)((int)puVar15 + 2) != 0)))) &&
          ((*(byte *)((int)puVar15 + 1) & 0x80) == 0)))) {
        *(undefined2 *)0x2c10 = 0;
      }
      else {
        *(undefined2 *)0x2c10 = 1;
      }
      param_6 = (ulong *)CONCAT22(param_6._2_2_,puVar15);
      uVar24 = (undefined1)((ulong)param_7 >> 0x10);
      uVar26 = (undefined1)((ulong)param_7 >> 0x18);
      if ((local_4e != (ulong *)0x0) &&
         (((local_24 != 0 || (local_1e != 0)) &&
          (*(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) == 0)))) {
        FUN_1328_13aa(local_34,*param_4,puVar10[1],*param_5,puVar23[1],
                      CONCAT13(uVar26,CONCAT12(uVar24,plVar16)));
        unaff_CS = (char *)0x1328;
        goto LAB_1128_1859;
      }
      local_60 = *param_5;
      local_5c = puVar23[1];
      local_68 = *param_4;
      local_64 = puVar10[1];
      FUN_1128_0708((undefined4 *)CONCAT22(unaff_SS,&local_68),
                    (undefined4 *)CONCAT22(unaff_SS,&local_60),local_1a,local_12);
      uVar25 = (undefined1)unaff_SS;
      uVar27 = (undefined1)((uint)unaff_SS >> 8);
      if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
        if (local_1c != 0) {
          pcVar21 = (char *)0x1360;
          FUN_1360_046a((undefined2 *)CONCAT13(uVar27,CONCAT12(uVar25,&local_60)));
        }
        if ((local_24 != 0) || (local_1e != 0)) {
          pcVar21 = (char *)0x1360;
          FUN_1360_046a((undefined2 *)CONCAT13(uVar27,CONCAT12(uVar25,&local_68)));
          if ((ulong *)CONCAT22(param_2,param_1) != (ulong *)0x0) {
            pcVar21 = (char *)0x1360;
            FUN_1360_09bc(param_1,param_2);
          }
        }
      }
      local_4c = local_5c._2_2_ - local_60._2_2_;
      local_48 = (int)local_5c - (int)local_60;
      iVar17 = local_64._2_2_ - local_68._2_2_;
      iVar11 = (int)local_64 - (int)local_68;
      if ((local_4c == iVar17) && (local_48 == iVar11)) {
        local_36 = 1;
      }
      else {
        local_36 = 0;
      }
      unaff_CS = pcVar21;
      if ((((local_4c < 1) || (local_48 < 1)) || (iVar17 < 1)) || (iVar11 < 1)) goto LAB_1128_1859;
      uVar18 = (undefined2)((ulong)local_12 >> 0x10);
      puVar12 = (ulong *)local_12;
      iVar8 = (int)puVar12[8];
      local_40 = (uint)(iVar8 == 8);
      if ((*(int *)((int)puVar12 + 0x1e) == 0x10) && (iVar8 < 0x11)) {
        local_e._0_2_ = 1;
      }
      else {
        local_e._0_2_ = 0;
      }
      if ((*(int *)((int)puVar12 + 0x1e) == 0x10) && (0x17 < iVar8)) {
        local_3e = 1;
      }
      else {
        local_3e = 0;
      }
      local_e = CONCAT22(iVar8,(int)local_e);
      local_4a = iVar11;
      if ((*(long *)&DAT_1628_0ffa != 0) &&
         (*(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) == *(long *)&DAT_1628_0ffa)) {
        FUN_1370_177c(puVar10,uVar7,puVar23,uVar20,(int *)CONCAT13(uVar26,CONCAT12(uVar24,plVar16)))
        ;
        unaff_CS = (char *)0x1370;
        goto LAB_1128_1859;
      }
      if (*(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) != 0) {
        local_6 = (ulong *)0x0;
        local_a = local_12;
        if ((local_1c != 0) || (local_30 != 0)) {
          if (local_30 == 0) {
            uVar18 = *(undefined2 *)&DAT_1628_2c14;
          }
          else {
            uVar18 = *(undefined2 *)((int)puVar12 + 0x36);
          }
          local_a = (ulong *)CONCAT22(uVar18,puVar12);
          pcVar21 = (char *)0x1340;
          local_6 = (ulong *)FUN_1340_101e(uVar18,*param_5,puVar23[1],(undefined2 *)local_12);
          if ((int)((ulong)local_6 >> 0x10) == 0 && (ulong *)local_6 == (ulong *)0x0) {
            local_a = (ulong *)0x0;
          }
          else {
            local_a = (ulong *)*local_6;
          }
        }
        if (local_a != (ulong *)0x0) {
          pcVar21 = (char *)0x1308;
          FUN_1308_104a(local_e._2_2_,local_3e,(int)local_e,local_40,param_3,puVar10,uVar7,puVar23,
                        uVar20,local_a);
        }
        unaff_CS = pcVar21;
        if (local_6 != (ulong *)0x0) {
          FUN_1080_090a((long *)local_6);
          unaff_CS = (char *)&DAT_1628_1080;
        }
        goto LAB_1128_1859;
      }
      *(ulong *)&DAT_1628_2ac0 = local_60;
      *(ulong *)&DAT_1628_2ac4 = local_5c;
      *(ulong *)&DAT_1628_2ab8 = local_68;
      *(ulong *)&DAT_1628_2abc = local_64;
      local_46 = iVar17;
      if ((local_6 == param_6) && (((local_1c == 0 || (local_24 == 0)) || (local_36 != 0)))) {
        uVar20 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
        iVar11 = (int)*(undefined4 *)&DAT_1628_2b18;
        puVar23 = (ulong *)*(undefined2 *)(iVar11 + 0x1c);
        local_42 = *(int *)(iVar11 + 0x1e);
        FUN_1128_0104((undefined4 *)CONCAT22(unaff_SS,&local_68),
                      (undefined4 *)CONCAT22(unaff_SS,&local_60),(int *)CONCAT22(unaff_SS,&local_2a)
                      ,local_1e,local_24);
        local_48 = (int)local_5c - (int)local_60;
        local_4a = (int)local_64 - (int)local_68;
        local_46 = local_64._2_2_ - local_68._2_2_;
        local_4c = local_5c._2_2_ - local_60._2_2_;
        if ((local_46 == local_4c) && (local_4a == local_48)) {
          local_36 = 1;
        }
        else {
          local_36 = 0;
        }
        if (((local_4c < 1) || (local_48 < 1)) || ((local_46 < 1 || (local_4a < 1))))
        goto LAB_1128_1859;
        if ((((local_42 != 0 || puVar23 != (ulong *)0x0) &&
             (uVar20 = extraout_DX,
             uVar18 = FUN_1128_0098((ulong *)CONCAT13((char)((uint)local_42 >> 8),
                                                      CONCAT12((char)local_42,puVar23))),
             (char)uVar18 == '\0')) &&
            (iVar11 = *(int *)((int)*puVar23 + 10), iVar11 != *(int *)&DAT_1628_0f98)) &&
           ((iVar11 == *(int *)&DAT_1628_0f9a || ((local_24 == 0 && (local_1e == 0)))))) {
          if ((*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) &&
             ((local_24 != 0 || (local_1e != 0)))) {
            pcVar21 = (char *)0x1360;
            FUN_1360_09bc(puVar23,local_42);
            local_2e = CONCAT22(local_2e._2_2_,1);
            uVar20 = extraout_DX_00;
          }
          puVar12 = puVar23;
          puVar5 = (ulong *)local_28;
          if (*(int *)((int)*puVar23 + 10) != *(int *)&DAT_1628_0f9a) {
            puVar12 = (ulong *)FUN_1060_0590();
            local_6 = (ulong *)CONCAT22(uVar20,puVar12);
            FUN_1138_0600(puVar10,uVar7,
                          (ulong *)CONCAT13((char)((uint)uVar20 >> 8),CONCAT12((char)uVar20,puVar12)
                                           ));
            uVar7 = extraout_DX_01;
            puVar12 = (ulong *)FUN_1060_0590();
            local_28 = (ulong *)CONCAT22(uVar7,(ulong *)local_28);
            FUN_1010_094a((ulong *)CONCAT22(uVar7,puVar12),local_6,
                          (ulong *)CONCAT13((char)((uint)local_42 >> 8),
                                            CONCAT12((char)local_42,puVar23)));
            pcVar21 = (char *)0x1060;
            FUN_1060_081e(local_6);
            local_42 = local_28._2_2_;
            uVar20 = extraout_DX_02;
            puVar5 = puVar12;
          }
          if ((ulong *)CONCAT22(param_2,param_1) == (ulong *)0x0) {
            local_28 = (ulong *)CONCAT22(local_28._2_2_,puVar5);
            param_2 = local_42;
            param_1 = puVar12;
          }
          else {
            if (local_28._2_2_ == 0 && puVar5 == (ulong *)0x0) {
              puVar5 = (ulong *)FUN_1060_0590();
              local_28 = (ulong *)CONCAT22(uVar20,(ulong *)local_28);
            }
            pcVar21 = (char *)s_iTime_1628_100d + 3;
            FUN_1010_094a((ulong *)CONCAT22(local_28._2_2_,puVar5),
                          (ulong *)CONCAT22(param_2,param_1),
                          (ulong *)CONCAT13((char)((uint)local_42 >> 8),
                                            CONCAT12((char)local_42,puVar12)));
            param_2 = local_28._2_2_;
            local_28 = (ulong *)CONCAT22(local_28._2_2_,puVar5);
            param_1 = puVar5;
          }
        }
      }
      uVar6 = param_3 & 0xffbf;
      uVar7 = FUN_1128_0662(uVar6,local_1a);
      *(undefined2 *)&DAT_1628_2c12 = uVar7;
      puVar10 = (ulong *)local_12;
      uVar7 = (undefined2)((ulong)local_12 >> 0x10);
      if (((local_1c == 0) && (local_30 == 0)) && ((*(byte *)((int)puVar10 + 0x32) & 0x20) != 0)) {
        local_e = CONCAT22(1,(int)local_e);
      }
      else {
        local_e = local_e & 0xffff;
      }
      uVar20 = (undefined2)((ulong)local_1a >> 0x10);
      if (((local_24 == 0) && (local_1e == 0)) &&
         ((*(byte *)((int)(long *)local_1a + 0x32) & 0x20) != 0)) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      if (((local_1c == 0) && (local_30 == 0)) &&
         (((*(byte *)((int)puVar10 + 0x32) & 0x10) != 0 && (local_e._2_2_ == 0)))) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if ((((local_24 == 0) && (local_1e == 0)) &&
          ((*(byte *)((int)(long *)local_1a + 0x32) & 0x10) != 0)) && (uVar14 == 0)) {
        local_6 = (ulong *)0x10000;
      }
      else {
        local_6 = (ulong *)(ulong)uVar14;
      }
      uVar14 = (uint)(*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42);
      *(uint *)&DAT_1628_2c0c = uVar14;
      if (uVar14 == 0) {
LAB_1128_1276:
        puVar23 = (ulong *)local_a;
        uVar18 = (undefined2)((ulong)local_a >> 0x10);
        piVar22 = (int *)local_22;
        uVar20 = (undefined2)((ulong)local_22 >> 0x10);
        if ((local_e._2_2_ != 0) && ((local_24 != 0 || (local_1e != 0)))) {
          FUN_1348_0126((int *)CONCAT22(param_2,param_1),local_22,local_a,(int)local_34,
                        (int)((ulong)local_34 >> 0x10),param_3,local_68,local_64,local_60,local_5c,
                        local_1a,(int *)local_12);
          unaff_CS = (char *)0x1348;
          goto LAB_1128_1859;
        }
        if (((*(int *)0xdec != 0) && (bVar4)) && ((local_24 != 0 || (local_1e != 0)))) {
          FUN_11e0_05e2((int *)param_1,param_2,piVar22,CONCAT22((ulong *)local_a,uVar20),
                        CONCAT22(param_3,uVar18),local_68,local_64,local_60,local_5c,local_1a,
                        (int *)local_12);
          unaff_CS = (char *)&DAT_1628_11e0;
          goto LAB_1128_1859;
        }
        if ((bVar4) && ((ulong *)local_6 != (ulong *)0x0)) {
          FUN_1040_0498((int *)param_1,param_2,piVar22,uVar20,(ulong *)local_a,uVar18,param_3,
                        local_68,local_64,local_60,local_5c,(int *)local_1a,(int *)local_12);
          unaff_CS = (char *)0x1040;
          goto LAB_1128_1859;
        }
        if ((bVar4) && (local_6._2_2_ != 0)) {
          FUN_1348_0f98((int *)param_1,param_2,piVar22,uVar20,(ulong *)local_a,uVar18,param_3,
                        local_68,local_64,local_60,local_5c,(int *)local_1a,(int *)local_12);
          unaff_CS = (char *)0x1348;
          goto LAB_1128_1859;
        }
        if ((local_e._2_2_ != 0) && (local_6._2_2_ != 0)) {
          FUN_1348_0000((int *)param_1,CONCAT22(piVar22,param_2),CONCAT22((ulong *)local_a,uVar20),
                        CONCAT22(param_3,uVar18),local_68,local_64,local_60,local_5c,(int *)local_1a
                        ,(int *)local_12);
          unaff_CS = (char *)0x1348;
          goto LAB_1128_1859;
        }
        if ((local_e._2_2_ != 0) && ((ulong *)local_6 != (ulong *)0x0)) {
          FUN_1148_0352((int *)param_1,CONCAT22(piVar22,param_2),CONCAT22((ulong *)local_a,uVar20),
                        CONCAT22(param_3,uVar18),local_68,local_64,local_60,local_5c,(int *)local_1a
                        ,(int *)local_12);
          unaff_CS = (char *)&DAT_1628_1148;
          goto LAB_1128_1859;
        }
        if (((ulong *)local_6 != (ulong *)0x0) && ((local_1c != 0 || (local_30 != 0)))) {
          FUN_1348_164e((long)CONCAT22(param_2,param_1));
          unaff_CS = (char *)0x1348;
          goto LAB_1128_1859;
        }
        if ((((*(int *)&DAT_1628_0d9e == 0) || (local_1c != 0)) || (local_30 != 0)) ||
           (((local_24 == 0 && (local_1e == 0)) ||
            ((local_3e == 0 && (((int)local_e == 0 && (local_40 == 0)))))))) {
          local_e = 0;
          if (local_1c == 0) {
            local_a = (ulong *)((ulong)local_a & 0xffff);
            if (local_4e == (ulong *)0x0) {
              pcVar21 = (char *)&DAT_1628_1140;
              puVar10 = (ulong *)FUN_1140_0574(0,(int *)CONCAT22(unaff_SS,&local_60),
                                               (long *)CONCAT22(param_7._2_2_,plVar16),7);
              local_6 = (ulong *)CONCAT22(local_6._2_2_,puVar10);
            }
            else {
              local_6 = (ulong *)CONCAT22(local_6._2_2_,local_4e);
              if (local_30 != 0) {
                local_a = (ulong *)CONCAT22(*(undefined2 *)((int)puVar10 + 0x36),puVar23);
              }
            }
            if (((ulong *)local_6 != (ulong *)0x0) && (local_a._2_2_ == 0)) {
              iVar11 = CREATECOMPATIBLEDC(pcVar21,(char)*(undefined2 *)&DAT_1628_0f82);
              local_a = (ulong *)CONCAT22(iVar11,(ulong *)local_a);
              pcVar21 = (char *)0x1060;
              puVar10 = (ulong *)FUN_1060_0864((int)(ulong *)local_6,iVar11);
              local_12 = (ulong *)CONCAT22(local_12._2_2_,puVar10);
            }
          }
          else {
            local_a = (ulong *)((ulong)*(uint *)&DAT_1628_2c14 << 0x10);
          }
          uVar6 = local_a._2_2_;
          if (local_24 == 0) {
            local_a = (ulong *)((ulong)local_a._2_2_ << 0x10);
            if (local_58 == 0) {
              local_12 = (ulong *)CONCAT22(7,(ulong *)local_12);
              if ((param_3 & 0xffbf) == 0) {
                local_12 = (ulong *)CONCAT22(5,(ulong *)local_12);
              }
              pcVar21 = (char *)&DAT_1628_1140;
              iVar11 = FUN_1140_0574(0,(int *)CONCAT22(unaff_SS,&local_68),
                                     (ulong *)CONCAT22(param_6._2_2_,puVar15),
                                     (byte)((ulong)local_12 >> 0x10));
              local_6 = (ulong *)CONCAT22(iVar11,(ulong *)local_6);
              local_e = local_68;
            }
            else {
              local_6 = (ulong *)CONCAT22(local_58,(ulong *)local_6);
              if (local_1e != 0) {
                local_a = (ulong *)CONCAT22(uVar6,(ulong *)*(undefined2 *)
                                                            ((int)(long *)local_1a + 0x36));
              }
            }
            if ((ulong *)local_a == (ulong *)0x0) {
              puVar10 = (ulong *)CREATECOMPATIBLEDC(pcVar21,(char)*(undefined2 *)&DAT_1628_0f82);
              local_a = (ulong *)CONCAT22(local_a._2_2_,puVar10);
              pcVar21 = (char *)0x1060;
              uVar7 = FUN_1060_0864(local_6._2_2_,(int)puVar10);
              local_12 = (ulong *)CONCAT22(uVar7,(ulong *)local_12);
            }
          }
          else {
            local_a = (ulong *)CONCAT22(local_a._2_2_,(ulong *)*(undefined2 *)&DAT_1628_0f82);
          }
          uVar20 = (undefined2)(local_60 >> 0x10);
          uVar7 = (undefined2)((ulong)local_34 >> 0x10);
          puVar10 = (ulong *)local_a;
          if (local_36 == 0) {
            STRETCHBLT(pcVar21,(int)local_34,uVar7,local_48,local_4c,(int)local_60,uVar20,
                       local_a._2_2_,local_4a,(char)local_46,(int)local_68 - (int)local_e,
                       local_68._2_2_ - local_e._2_2_);
          }
          else {
            BITBLT(pcVar21,(int)local_34,uVar7,(int)local_60,uVar20,local_a._2_2_,local_4a,
                   (char)local_46,(int)local_68 - (int)local_e,local_68._2_2_ - local_e._2_2_);
          }
          if ((local_1c == 0) && (local_30 == 0)) {
            uVar24 = 0x60;
            FUN_1060_0864((int)(ulong *)local_12,local_a._2_2_);
            if (local_4e != (ulong *)local_6) {
              uVar24 = 0x78;
              DELETEOBJECT(0x1060,(ulong *)local_6,puVar10);
            }
            DELETEDC(uVar24,local_a._2_2_);
          }
          unaff_CS = (char *)0x1778;
          if ((local_24 == 0) && (local_1e == 0)) {
            uVar7 = 0x1060;
            FUN_1060_0864(local_12._2_2_,(int)(ulong *)local_a);
            if (*(int *)0xda0 != 0) {
              uVar7 = 0x1340;
              FUN_1340_0fb8(local_6._2_2_,local_1a);
            }
            if (local_58 != local_6._2_2_) {
              plVar16 = (long *)local_1a;
              if ((((int)puVar15[1] < 0) && (*(int *)((int)puVar15 + 0xe) == -0x4000)) &&
                 (uVar20 = (undefined2)((ulong)local_1a >> 0x10), (int)plVar16[0xe] == 0)) {
                *(int *)(plVar16 + 0xe) = local_6._2_2_;
                *(undefined2 *)((int)plVar16 + 0x36) = *(undefined2 *)&DAT_1628_0da2;
              }
              else {
                uVar20 = uVar7;
                if (*(int *)0xda0 == 0) {
                  uVar20 = 0x1340;
                  FUN_1340_0fb8(local_6._2_2_,local_1a);
                }
                uVar7 = 0x1778;
                DELETEOBJECT(uVar20,(char)((ulong)local_6 >> 0x10));
              }
            }
            unaff_CS = (char *)0x1778;
            DELETEDC((char)uVar7,(ulong *)local_a);
          }
          goto LAB_1128_1859;
        }
      }
      else {
        if (((*(int *)0xd3e != 0) && (*(int *)((char *)s_windows_1628_0d8e + 8) != 0)) &&
           (((unaff_CS = pcVar21, *(int *)0x2c0e != 0 && (*(int *)0x2ab4 <= *(int *)0x2ab0)) ||
            ((*(int *)0x2c0e == 0 && (*(int *)0x2ab6 <= *(int *)0x2ab2)))))) goto LAB_1128_1859;
        if (*(int *)&DAT_1628_0f62 != 0) goto LAB_1128_1276;
      }
      if (((*(int *)&DAT_1628_2c0c == 0) || (*(int *)0xd3e == 0)) ||
         (*(int *)((char *)s_windows_1628_0d8e + 8) == 0)) {
LAB_1128_14ea:
        if (local_e._2_2_ == 0) {
          unaff_CS = (char *)&DAT_1628_1140;
          FUN_1140_0574(0,(int *)CONCAT22(unaff_SS,&local_60),
                        (long *)CONCAT22(param_7._2_2_,plVar16),3);
          iVar11 = local_46;
          iVar17 = local_48;
        }
        else {
          unaff_CS = (char *)s_iTime_1628_100d + 3;
          FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,(undefined4 *)&DAT_1628_0dba),
                        (undefined2 *)CONCAT22(unaff_SS,(undefined4 *)&DAT_1628_0dbe),local_12);
          *(undefined2 *)&DAT_1628_0dc2 = 0;
          iVar11 = local_46;
          iVar17 = local_48;
        }
        while( true ) {
          uVar7 = (undefined2)(local_60 >> 0x10);
          if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x136) == 0) {
            iVar8 = (int)local_68;
            uVar20 = (undefined2)(local_68 >> 0x10);
            if ((local_36 == 0) || (*(int *)0x2c10 == 0)) {
              pcVar21 = (char *)0x1778;
              STRETCHDIBITS(unaff_CS,(int)local_34,(int)((ulong)local_34 >> 0x10),
                            *(undefined2 *)&DAT_1628_0dc2,(int)*(undefined4 *)&DAT_1628_0dbe,
                            (int)((ulong)*(undefined4 *)&DAT_1628_0dbe >> 0x10),
                            (int)*(undefined4 *)&DAT_1628_0dba,
                            (int)((ulong)*(undefined4 *)&DAT_1628_0dba >> 0x10),iVar17,local_4c,
                            (int)local_60,uVar7,local_4a,iVar11,iVar8,uVar20);
            }
            else {
              pcVar21 = (char *)0x1778;
              SETDIBITSTODEVICE(unaff_CS,*(undefined2 *)&DAT_1628_0dc2,
                                (int)*(undefined4 *)&DAT_1628_0dbe,
                                (int)((ulong)*(undefined4 *)&DAT_1628_0dbe >> 0x10),
                                (int)*(undefined4 *)&DAT_1628_0dba,
                                (int)((ulong)*(undefined4 *)&DAT_1628_0dba >> 0x10),iVar17,0,
                                (int)local_60,uVar7,local_4a,iVar11,iVar8,uVar20);
            }
          }
          else {
            pcVar21 = (char *)0x1328;
            iVar8 = iVar11;
            FUN_1328_090a(local_34,*(undefined4 *)&DAT_1628_0dbe,(int)*(undefined4 *)&DAT_1628_0dba,
                          (int)((ulong)*(undefined4 *)&DAT_1628_0dba >> 0x10),
                          CONCAT22(local_4c,iVar17),local_60,local_4a,iVar11,local_68);
          }
          unaff_CS = pcVar21;
          if ((((*(int *)&DAT_1628_2c0c == 0) || (*(int *)0xd3e == 0)) ||
              (*(int *)((char *)s_windows_1628_0d8e + 8) == 0)) ||
             (((*(int *)0x2c0e == 0 || (local_64._2_2_ <= *(int *)0x2ab4)) &&
              ((*(int *)0x2c0e != 0 || ((int)local_64 <= *(int *)0x2ab6)))))) break;
          unaff_CS = (char *)0x1778;
          iVar8 = ISRECTEMPTY(iVar8,0x2ab0,uVar25,pcVar21);
          if (iVar8 != 0) break;
          unaff_CS = (char *)0x1778;
          iVar9 = ESCAPE(0x1778,0x2ab0,unaff_SS,0,0,0,3);
          if (iVar9 < 0) break;
          unaff_CS = (char *)0x1778;
          iVar8 = ISRECTEMPTY(iVar8,0x2ab0);
          if (iVar8 != 0) break;
          unaff_CS = (char *)0x1778;
          DPTOLP(0x1778,2,0x2ab0,unaff_SS);
          if (((*(int *)0x2c0e == 0) || (*(int *)0x2ab4 <= *(int *)0x2ab0)) &&
             ((*(int *)0x2c0e != 0 || (*(int *)0x2ab6 <= *(int *)0x2ab2)))) break;
        }
      }
      else {
        while( true ) {
          if (((*(int *)0x2c0e == 0) || (local_68._2_2_ < *(int *)0x2ab4)) &&
             ((*(int *)0x2c0e != 0 || ((int)local_68 < *(int *)0x2ab6)))) goto LAB_1128_14ea;
          iVar11 = ISRECTEMPTY(uVar6,0x2ab0,uVar25,pcVar21);
          unaff_CS = (char *)0x1778;
          if (iVar11 != 0) break;
          iVar17 = ESCAPE(0x1778,0x2ab0,unaff_SS,0,0,0,3);
          unaff_CS = (char *)0x1778;
          if (iVar17 < 0) break;
          iVar11 = ISRECTEMPTY(iVar11,0x2ab0);
          unaff_CS = (char *)0x1778;
          if (iVar11 != 0) break;
          pcVar21 = (char *)0x1778;
          DPTOLP(0x1778,2,0x2ab0,unaff_SS);
        }
      }
      goto LAB_1128_1859;
    }
  }
  FUN_1370_0a4e();
  unaff_CS = (char *)0x1370;
LAB_1128_1859:
  if (local_2a != 0) {
    unaff_CS = (char *)0x1358;
    FUN_1358_0734(0);
  }
  if (local_2e._2_2_ != 0) {
    SETTEXTCOLOR(unaff_CS,(int)local_16,(int)((ulong)local_16 >> 0x10));
  }
  *(undefined2 *)&DAT_1628_2c12 = 0;
  *(undefined2 *)&DAT_1628_0f60 = 1;
  *(byte *)*(undefined4 *)&DAT_1628_2a44 = *(byte *)*(undefined4 *)&DAT_1628_2a44 | 0x80;
  if (local_28 != (ulong *)0x0) {
    FUN_1060_081e(local_28);
  }
  if ((*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) &&
     ((local_24 != 0 || (local_1e != 0)))) {
    if (local_3a != (ulong *)0x0) {
      FUN_1360_0a40((ulong *)local_3a,(int)((ulong)local_3a >> 0x10));
    }
    if ((int)local_2e != 0) {
      puVar2 = (ulong *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x1c);
      FUN_1360_0a40((ulong *)puVar2,(int)((ulong)puVar2 >> 0x10));
    }
  }
  *(int *)&DAT_1628_0f82 = local_3c;
  return;
}


