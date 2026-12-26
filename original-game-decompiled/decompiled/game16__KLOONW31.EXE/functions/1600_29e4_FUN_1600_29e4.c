
/* ==== FUN_1600_29e4 @ 1600:29e4 ==== 
 * signature: int __stdcall16far FUN_1600_29e4(undefined4 param_1, int param_2, char * param_3, char * param_4, int * param_5)
 * body: 1600:29e4-1600:29fd;1600:2a14-1600:2c5e;1600:2c60-1600:2de0;1600:2de2-1600:2dea;1600:2dec-1600:2f8c;1600:2f8e-1600:304a;1600:304c-1600:319d
 */

int __stdcall16far FUN_1600_29e4(ulong param_1,int param_2,char *param_3,char *param_4,int *param_5)

{
  char *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 uVar6;
  char *pcVar7;
  uint uVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  uint *puVar16;
  undefined2 unaff_SS;
  bool bVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  long local_68;
  undefined2 local_64;
  undefined4 local_62;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined1 local_5a;
  undefined1 local_59;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  byte local_4c;
  byte local_4b;
  undefined4 local_4a;
  undefined4 local_46;
  byte local_42;
  byte local_41;
  undefined4 local_40;
  undefined4 local_3c;
  byte local_38;
  byte local_37;
  byte local_36;
  undefined4 local_34;
  char local_30;
  char local_2f;
  int local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  char local_22;
  char local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_16;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar13 = 0;
  if (0xaffff < param_1) {
    return 0;
  }
  iVar11 = (int)param_1;
  switch((undefined4)*(undefined2 *)(param_1._2_2_ * 2 + 0x29fe)) {
  case 0x16002a14:
LAB_1600_2a17:
    FUN_1600_285e(iVar11);
    local_68 = (long)param_2;
    iVar13 = FUN_15d0_eb8a(0,(long)param_2,0,*(undefined4 *)param_4,param_3,(char *)param_4,
                           param_4._2_2_,param_5);
    if (iVar13 != 0) {
      return iVar13;
    }
    local_1c = *(undefined4 *)0x7a94;
    iVar13 = 1;
    local_16 = param_3._2_2_;
    local_e._0_2_ = (char *)param_4 + 0x18;
    local_e._2_2_ = param_4._2_2_;
    pcVar7 = (char *)param_3;
    do {
      pcVar7 = pcVar7 + 0x18;
      local_a._0_2_ = (byte *)(char *)local_e;
      local_a._2_2_ = local_e._2_2_;
      local_12 = (char *)CONCAT22(local_16,pcVar7);
      iVar11 = FUN_15d0_eb8a(0,local_68,iVar13,local_1c,(char *)CONCAT22(local_16,pcVar7),
                             (char *)local_e,local_e._2_2_,param_5);
      if (iVar11 != 0) {
        return iVar11;
      }
      local_e._0_2_ = (char *)local_e + 0x18;
      iVar13 = iVar13 + 1;
      local_14 = 0;
    } while (iVar13 < 6);
    local_6 = (undefined1 *)CONCAT22(6,(undefined1 *)local_6);
    local_a = (byte *)CONCAT22(param_4._2_2_,(char *)param_4 + 0x90);
    local_12 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 0x90);
    local_14 = 0;
    do {
      uVar6 = local_a._2_2_;
      pbVar12 = &local_4c;
      pbVar14 = (byte *)local_a;
      for (iVar13 = 6; iVar13 != 0; iVar13 = iVar13 + -1) {
        pbVar4 = pbVar12;
        pbVar12 = pbVar12 + 4;
        pbVar2 = pbVar14;
        pbVar14 = pbVar14 + 4;
        *(undefined4 *)pbVar4 = *(undefined4 *)pbVar2;
      }
      if ((1LL << (local_4c & 0x1f) & 0x30f82U) != 0) {
        local_4c = 0x10;
      }
      puVar16 = (uint *)((ulong)local_a >> 0x10);
      pbVar12 = (byte *)local_a;
      *local_a = local_4c;
      pbVar12[1] = local_4b;
      pbVar12[2] = local_42;
      pbVar12[3] = local_41;
      *(undefined4 *)(pbVar12 + 4) = local_4a;
      pbVar2 = pbVar12 + 8;
      pbVar2[0] = 0;
      pbVar2[1] = 0;
      pbVar2[2] = 0;
      pbVar2[3] = 0;
      *(undefined4 *)(pbVar12 + 0xc) = local_40;
      *(undefined4 *)(pbVar12 + 0x10) = local_3c;
      pbVar12[0x14] = local_38;
      pbVar12[0x15] = local_37;
      pbVar12[0x16] = local_36;
      local_1c = local_46;
      iVar13 = FUN_15d0_eb8a(0,local_68,local_6._2_2_,local_46,local_12,(char *)pbVar12,puVar16,
                             param_5);
      if (iVar13 != 0) {
        return iVar13;
      }
      local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a + 0x18);
      local_12 = (char *)CONCAT22(local_12._2_2_,(char *)local_12 + 0x18);
      iVar11 = local_6._2_2_ + 1;
      local_6 = (undefined1 *)CONCAT22(iVar11,(undefined1 *)local_6);
      iVar13 = 0;
    } while (iVar11 < 0x7e);
    break;
  case 0x16002a5e:
    FUN_1600_2664(iVar11);
    local_68 = (long)param_2;
    iVar13 = FUN_15d0_eb8a(0,(long)param_2,0,*(undefined4 *)param_4,param_3,(char *)param_4,
                           param_4._2_2_,param_5);
    if (iVar13 == 0) {
      local_1c = *(undefined4 *)0x7a94;
      iVar13 = 1;
      local_16 = param_3._2_2_;
      local_e._0_2_ = (char *)param_4 + 0x18;
      local_e._2_2_ = param_4._2_2_;
      pcVar7 = (char *)param_3;
      do {
        pcVar7 = pcVar7 + 0x18;
        local_a._0_2_ = (byte *)(char *)local_e;
        local_a._2_2_ = local_e._2_2_;
        local_12 = (char *)CONCAT22(local_16,pcVar7);
        iVar11 = FUN_15d0_eb8a(0,local_68,iVar13,local_1c,(char *)CONCAT22(local_16,pcVar7),
                               (char *)local_e,local_e._2_2_,param_5);
        if (iVar11 != 0) {
          return iVar11;
        }
        local_e._0_2_ = (char *)local_e + 0x18;
        iVar13 = iVar13 + 1;
        local_14 = 0;
      } while (iVar13 < 6);
      local_6 = (undefined1 *)CONCAT22(6,(undefined1 *)local_6);
      local_a = (byte *)CONCAT22(param_4._2_2_,(char *)param_4 + 0x90);
      local_12 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 0x90);
      local_14 = 0;
      do {
        pcVar3 = (char *)local_a;
        uVar6 = local_a._2_2_;
        puVar15 = &local_34;
        pcVar7 = (char *)(byte *)local_a;
        for (iVar13 = 5; iVar13 != 0; iVar13 = iVar13 + -1) {
          puVar18 = puVar15;
          puVar15 = puVar15 + 1;
          pcVar1 = pcVar7;
          pcVar7 = pcVar7 + 4;
          *puVar18 = *(undefined4 *)pcVar1;
        }
        FUN_1120_0bea(0x18,(undefined2 *)pcVar3);
        uVar8 = 1;
        bVar10 = 0;
        *local_a = local_34._1_1_;
        for (cVar9 = local_34._1_1_; cVar9 != '\0'; cVar9 = cVar9 + -1) {
          bVar17 = CARRY2(uVar8,uVar8);
          uVar8 = uVar8 * 2;
          bVar10 = bVar10 * '\x02' + bVar17;
        }
        if ((bVar10 & 3) != 0 || (uVar8 & 0xf82) != 0) {
          *local_a = '\x10';
        }
        puVar16 = (uint *)((ulong)local_a >> 0x10);
        pcVar7 = (char *)local_a;
        pcVar7[1] = local_2f;
        if (local_2e != 0) {
          (pcVar7 + 4)[0] = '\x01';
          (pcVar7 + 4)[1] = '\0';
          *(int *)(pcVar7 + 6) = local_2e;
        }
        if (local_24 == 0) {
          local_1c = *(undefined4 *)0x7a94;
        }
        else {
          local_1c = CONCAT22(local_24,1);
        }
        pcVar7[2] = local_34._2_1_;
        pcVar7[3] = local_34._3_1_;
        *(undefined4 *)(pcVar7 + 0xc) = local_2c;
        *(undefined4 *)(pcVar7 + 0x10) = local_28;
        pcVar7[0x14] = local_22;
        pcVar7[0x15] = local_21;
        pcVar7[0x16] = local_30;
        pcVar3 = pcVar7 + 8;
        pcVar3[0] = '\0';
        pcVar3[1] = '\0';
        pcVar3[2] = '\0';
        pcVar3[3] = '\0';
        iVar13 = FUN_15d0_eb8a(0,local_68,local_6._2_2_,local_1c,local_12,pcVar7,puVar16,param_5);
        if (iVar13 != 0) {
          return iVar13;
        }
        local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a + 0x18);
        local_12 = (char *)CONCAT22(local_12._2_2_,(char *)local_12 + 0x18);
        iVar11 = local_6._2_2_ + 1;
        local_6 = (undefined1 *)CONCAT22(iVar11,(undefined1 *)local_6);
        iVar13 = 0;
      } while (iVar11 < 0x7e);
    }
    break;
  case 0x16002c2a:
    local_6 = (undefined1 *)CONCAT22(param_4._2_2_,(undefined1 *)local_6);
    puVar18 = FUN_1610_4d00((int)(char *)param_4,param_4._2_2_,
                            (undefined4 *)CONCAT22(unaff_SS,&local_20));
    local_1c = *puVar18;
    *(undefined4 *)((char *)param_4 + 0xc) = local_1c;
    ((char *)param_4)[0x15] = ((char *)param_4)[0xf];
    goto LAB_1600_2a17;
  case 0x16002c60:
    FUN_1600_285e(iVar11);
    local_68 = (long)param_2;
    iVar13 = FUN_15d0_eb8a(0,(long)param_2,0,*(undefined4 *)param_4,param_3,(char *)param_4,
                           param_4._2_2_,param_5);
    if (iVar13 == 0) {
      local_1c = *(undefined4 *)0x7a94;
      iVar13 = 1;
      local_16 = param_3._2_2_;
      local_e._0_2_ = (char *)param_4 + 0x18;
      local_e._2_2_ = param_4._2_2_;
      pcVar7 = (char *)param_3;
      do {
        pcVar7 = pcVar7 + 0x18;
        local_a._0_2_ = (byte *)(char *)local_e;
        local_a._2_2_ = local_e._2_2_;
        local_12 = (char *)CONCAT22(local_16,pcVar7);
        iVar11 = FUN_15d0_eb8a(0,local_68,iVar13,local_1c,(char *)CONCAT22(local_16,pcVar7),
                               (char *)local_e,local_e._2_2_,param_5);
        if (iVar11 != 0) {
          return iVar11;
        }
        local_e._0_2_ = (char *)local_e + 0x18;
        iVar13 = iVar13 + 1;
        local_14 = 0;
      } while (iVar13 < 6);
      local_6 = (undefined1 *)CONCAT22(6,(undefined1 *)local_6);
      local_a._0_2_ = (byte *)((char *)param_4 + 0x90);
      local_a._2_2_ = param_4._2_2_;
      local_12 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 0x90);
      do {
        puVar16 = local_a._2_2_;
        pbVar5 = (byte *)local_a;
        local_14 = 0;
        pbVar12 = &local_4c;
        pbVar14 = (byte *)local_a;
        for (iVar13 = 6; iVar13 != 0; iVar13 = iVar13 + -1) {
          pbVar4 = pbVar12;
          pbVar12 = pbVar12 + 4;
          pbVar2 = pbVar14;
          pbVar14 = pbVar14 + 4;
          *(undefined4 *)pbVar4 = *(undefined4 *)pbVar2;
        }
        *pbVar5 = local_4c;
        pbVar5[1] = local_4b;
        pbVar5[2] = local_42;
        pbVar5[3] = local_41;
        *(undefined4 *)(pbVar5 + 4) = local_4a;
        pbVar2 = pbVar5 + 8;
        pbVar2[0] = 0;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        *(undefined4 *)(pbVar5 + 0xc) = local_40;
        *(undefined4 *)(pbVar5 + 0x10) = local_3c;
        pbVar5[0x14] = local_38;
        pbVar5[0x15] = local_37;
        pbVar5[0x16] = local_36;
        local_1c = local_46;
        iVar13 = FUN_15d0_eb8a(0,local_68,local_6._2_2_,local_46,local_12,(char *)pbVar5,puVar16,
                               param_5);
        if (iVar13 != 0) {
          return iVar13;
        }
        local_a._0_2_ = (byte *)local_a + 0x18;
        local_12 = (char *)CONCAT22(local_12._2_2_,(char *)local_12 + 0x18);
        iVar13 = local_6._2_2_ + 1;
        local_6 = (undefined1 *)CONCAT22(iVar13,(undefined1 *)local_6);
      } while (iVar13 < 0x7e);
      iVar13 = 0;
    }
    break;
  case 0x16002de2:
    return -0x32;
  case 0x16002dec:
    uVar19 = FUN_1618_1ffe(param_5);
    uVar8 = (uint)uVar19 - 2;
    iVar13 = (int)((ulong)uVar19 >> 0x10) - (uint)((uint)uVar19 < 2);
    local_6 = (undefined1 *)CONCAT22(iVar13,uVar8);
    if (('\0' < ((char *)param_4)[0x7c]) &&
       ((*(long *)((char *)param_4 + 0x88) < 3 ||
        ((iVar13 <= *(int *)((char *)param_4 + 0x8a) &&
         ((iVar13 < *(int *)((char *)param_4 + 0x8a) || (uVar8 < *(uint *)((char *)param_4 + 0x88)))
         )))))) {
      *(int *)((char *)param_4 + 0x7a) = *(int *)((char *)param_4 + 0x7a) + -1;
      local_1c = *(undefined4 *)0x7a94;
      local_14 = FUN_15d0_eb8a(0,(long)param_2,5,local_1c,
                               (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 0x78),
                               (char *)param_4 + 0x78,param_4._2_2_,param_5);
      if (local_14 != 0) {
        return local_14;
      }
    }
    puVar15 = (undefined4 *)&local_64;
    pcVar7 = (char *)param_4 + 0x18;
    for (iVar13 = 6; iVar13 != 0; iVar13 = iVar13 + -1) {
      puVar18 = puVar15;
      puVar15 = puVar15 + 1;
      pcVar3 = pcVar7;
      pcVar7 = pcVar7 + 4;
      *puVar18 = *(undefined4 *)pcVar3;
    }
    *(undefined4 *)((char *)param_4 + 0x18) = local_62;
    *(undefined2 *)((char *)param_4 + 0x1c) = local_64;
    ((char *)param_4)[0x1e] = (char)local_5e;
    ((char *)param_4)[0x1f] = local_5e._1_1_;
    iVar13 = FUN_15d0_eb8a(0,(long)param_2,0,*(undefined4 *)param_4,param_3,(char *)param_4,
                           param_4._2_2_,param_5);
    if (iVar13 != 0) {
      return iVar13;
    }
    pcVar7 = (char *)param_4 + 0x90;
    local_e = 0x780000;
    local_14 = 0;
    do {
      local_6 = (undefined1 *)ZEXT24(pcVar7);
      puVar15 = (undefined4 *)&local_64;
      for (iVar13 = 6; iVar13 != 0; iVar13 = iVar13 + -1) {
        puVar18 = puVar15;
        puVar15 = puVar15 + 1;
        pcVar3 = pcVar7;
        pcVar7 = pcVar7 + 4;
        *puVar18 = *(undefined4 *)pcVar3;
      }
      *(undefined1 *)local_6 = (undefined1)local_64;
      ((undefined1 *)local_6)[1] = local_64._1_1_;
      ((undefined1 *)local_6)[2] = local_5a;
      ((undefined1 *)local_6)[3] = local_59;
      *(undefined2 *)((undefined1 *)local_6 + 4) = (undefined2)local_62;
      *(undefined2 *)((undefined1 *)local_6 + 6) = local_62._2_2_;
      *(undefined2 *)((undefined1 *)local_6 + 8) = local_5e;
      *(undefined2 *)((undefined1 *)local_6 + 10) = local_5c;
      *(undefined2 *)((undefined1 *)local_6 + 0xc) = local_58;
      *(undefined2 *)((undefined1 *)local_6 + 0xe) = local_56;
      *(undefined2 *)((undefined1 *)local_6 + 0x10) = local_54;
      *(undefined2 *)((undefined1 *)local_6 + 0x12) = local_52;
      ((undefined1 *)local_6)[0x14] = local_50;
      ((undefined1 *)local_6)[0x15] = local_4f;
      ((undefined1 *)local_6)[0x16] = local_4e;
      pcVar7 = (undefined1 *)local_6 + 0x18;
      uVar8 = (int)local_e._2_2_ - 1;
      local_e = (ulong)uVar8 << 0x10;
      iVar13 = local_14;
    } while (uVar8 != 0);
    break;
  case 0x16002f8e:
    uVar19 = FUN_1618_1ffe(param_5);
    uVar8 = (uint)uVar19 - 2;
    iVar11 = (int)((ulong)uVar19 >> 0x10) - (uint)((uint)uVar19 < 2);
    local_6 = (undefined1 *)CONCAT22(iVar11,uVar8);
    if (('\0' < ((char *)param_4)[0x7c]) &&
       (((*(int *)((char *)param_4 + 0x8a) < 0 ||
         ((*(int *)((char *)param_4 + 0x8a) < 1 && (*(uint *)((char *)param_4 + 0x88) < 3)))) ||
        ((iVar11 <= *(int *)((char *)param_4 + 0x8a) &&
         ((iVar11 < *(int *)((char *)param_4 + 0x8a) || (uVar8 < *(uint *)((char *)param_4 + 0x88)))
         )))))) {
      *(int *)((char *)param_4 + 0x7a) = *(int *)((char *)param_4 + 0x7a) + -1;
      local_1c = *(undefined4 *)0x7a94;
      iVar13 = FUN_15d0_eb8a(0,(long)param_2,5,local_1c,
                             (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 0x78),
                             (char *)param_4 + 0x78,param_4._2_2_,param_5);
    }
    if (((iVar13 == 0) &&
        (local_6 = *(undefined1 **)((char *)param_4 + 4), local_6 != (undefined1 *)0x0)) &&
       (uVar19 = FUN_1610_eff7((uint)local_6,(int)((ulong)local_6 >> 0x10),(int *)param_5,
                               param_5._2_2_), (int)((ulong)uVar19 >> 0x10) == 0 && (int)uVar19 == 0
       )) {
      iVar13 = FUN_1610_fb7c((int)*(undefined4 *)param_4,
                             (int)((ulong)*(undefined4 *)param_4 >> 0x10),(uint)local_6,
                             (int)((ulong)local_6 >> 0x10),(int *)param_5,param_5._2_2_);
    }
  }
  return iVar13;
}


