
/* ==== FUN_1610_78ac @ 1610:78ac ==== 
 * signature: undefined __stdcall16far FUN_1610_78ac(int * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 1610:78ac-1610:78f8;1610:78fa-1610:7aa8;1610:7aaa-1610:7ba6;1610:7ba8-1610:7bf4;1610:7bf6-1610:7d6e;1610:7d70-1610:7dc6;1610:7dc8-1610:7dfe;1610:7e00-1610:7e4a;1610:7e4c-1610:7e64;1610:7e66-1610:7e7a;1610:7e7c-1610:7e98
 */

void __stdcall16far FUN_1610_78ac(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  undefined2 *puVar4;
  ulong *puVar5;
  byte *pbVar6;
  int *piVar7;
  ulong uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  char *pcVar13;
  ulong *puVar14;
  int *piVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined2 uVar18;
  undefined2 unaff_SS;
  undefined4 local_32e;
  undefined4 local_32a;
  undefined2 local_326;
  byte local_21e;
  undefined1 local_21d;
  undefined2 local_118;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  int local_12;
  int local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  local_10 = 0x10;
  local_326 = 0;
  bVar2 = *param_2;
  piVar7 = param_1;
  pbVar6 = param_2;
  local_32e = param_4;
  local_32a = param_3;
  uVar11 = local_118;
  do {
    local_118 = uVar11;
    if (bVar2 == 0) {
      FUN_1610_781c((undefined2 *)&local_32e,unaff_SS);
      return;
    }
    uVar18 = (undefined2)((ulong)pbVar6 >> 0x10);
    pbVar12 = (byte *)pbVar6;
    bVar2 = *pbVar6;
    local_4 = CONCAT11(bVar2,(char)local_4);
    if (bVar2 == 0x5c) {
      pbVar12 = pbVar12 + 1;
      if (*pbVar12 == 0x6e) {
LAB_1610_7906:
        local_4 = CONCAT11(0xd,(char)local_4);
      }
      else {
        local_4 = CONCAT11(*pbVar12,(char)local_4);
      }
LAB_1610_790a:
      FUN_1610_7864(local_4._1_1_,(undefined2 *)CONCAT22(unaff_SS,&local_32e));
      param_1 = piVar7;
    }
    else {
      if (bVar2 != 0x25) {
        if (bVar2 == 10) goto LAB_1610_7906;
        goto LAB_1610_790a;
      }
      local_12 = 0;
      local_4 = 0x2500;
      pbVar12 = pbVar12 + 1;
      bVar2 = *pbVar12;
      param_2._2_2_ = (undefined2)((ulong)param_2 >> 0x10);
      uVar18 = param_2._2_2_;
      while (bVar2 != 0) {
        bVar2 = *pbVar12;
        local_4 = (uint)bVar2 << 8;
        if ((bVar2 < 0x30) || (0x39 < bVar2)) break;
        local_12 = local_12 * 10 + (uint)bVar2 + -0x30;
        pbVar12 = pbVar12 + 1;
        bVar2 = *pbVar12;
      }
      param_2 = (byte *)CONCAT22(param_2._2_2_,pbVar12);
      while( true ) {
        bVar2 = *(byte *)param_2;
        param_1._0_2_ = (int *)piVar7;
        piVar15 = (int *)param_1;
        param_1._2_2_ = (undefined2)((ulong)piVar7 >> 0x10);
        if (bVar2 == 0x78) break;
        if (0x78 < bVar2) {
LAB_1610_798d:
          local_118 = 0x3f00;
          param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 1);
          goto LAB_1610_7b0c;
        }
        if (bVar2 == 100) break;
        local_118._1_1_ = (byte)(uVar11 >> 8);
        if ((char)bVar2 < 'e') {
          if (bVar2 == 0x42) {
            local_10 = 0x20;
          }
          else {
            if (bVar2 == 0x43) {
              puVar5 = *(ulong **)piVar7;
              local_8 = puVar5;
              puVar5 = local_8;
              local_118 = CONCAT11((char)((uint)((int *)param_1)[1] >> 8),4);
              local_8._2_1_ = (undefined1)((ulong)puVar5 >> 0x10);
              local_116 = local_8._2_1_;
              local_115 = (char)((ulong)puVar5 >> 8);
              local_8._0_1_ = SUB41(puVar5,0);
              local_114 = (undefined1)local_8;
              local_113 = 0;
              local_8 = puVar5;
LAB_1610_7b09:
              param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
              goto LAB_1610_7b0c;
            }
            if (bVar2 == 0x53) {
              local_118 = (uint)local_118._1_1_ << 8;
              param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
              local_c = *(undefined4 **)piVar7;
              local_8 = (ulong *)FUN_1068_03d0(local_c);
              local_e = 0;
              puVar14 = (ulong *)0x0;
              puVar9 = (undefined4 *)local_c;
              goto LAB_1610_7b59;
            }
            if (bVar2 != 0x62) {
              if (bVar2 != 99) goto LAB_1610_798d;
              param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 1);
              local_118 = CONCAT11((char)*piVar7,1);
              local_116 = 0;
              goto LAB_1610_7b0c;
            }
          }
          param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
          local_c = (undefined4 *)CONCAT22(piVar15[1],(undefined4 *)local_c);
          local_118 = uVar11 & 0xff00;
          local_4 = 1;
          if (0 < local_10) {
            uVar11 = 1;
            pcVar13 = (char *)*piVar7;
            do {
              uVar10 = (uint)*pcVar13;
              local_8 = (ulong *)(long)(int)uVar10;
              FUN_1610_778a((char *)CONCAT22(unaff_SS,&local_21e),(ulong)((uVar10 & 0xf0) >> 4));
              bVar2 = (byte)local_118 + 1;
              local_118._0_1_ = bVar2;
              *(undefined1 *)((int)&local_118 + (uint)bVar2) = local_21d;
              FUN_1610_778a((char *)CONCAT22(unaff_SS,&local_21e),(ulong)uVar10 & 0xffff000f);
              local_118._0_1_ = (byte)local_118 + 1;
              *(undefined1 *)((int)&local_118 + (uint)(byte)local_118) = local_21d;
              if ((int)uVar11 < local_10) {
                if ((uVar11 & 3) == 0) {
                  bVar2 = (byte)local_118 + 1;
                  local_118 = CONCAT11(local_118._1_1_,bVar2);
                  *(undefined1 *)((int)&local_118 + (uint)bVar2) = 0x20;
                }
                if ((uVar11 & 7) == 0) {
                  bVar2 = (byte)local_118 + 1;
                  local_118 = CONCAT11(local_118._1_1_,bVar2);
                  *(undefined1 *)((int)&local_118 + (uint)bVar2) = 0x20;
                }
              }
              uVar11 = uVar11 + 1;
              pcVar13 = pcVar13 + 1;
            } while ((int)uVar11 <= local_10);
          }
          *(undefined1 *)((int)&local_118 + (local_118 & 0xff) + 1) = 0;
          local_10 = 0x10;
          goto LAB_1610_7b0c;
        }
        if (bVar2 != 0x6c) {
          if (bVar2 == 0x6d) {
            param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
            puVar14 = (ulong *)*piVar7;
            local_8._2_2_ = piVar15[1];
            local_e = 0x2c03;
            uVar8 = (ulong)local_c >> 0x18;
            local_c = (undefined4 *)CONCAT13((char)uVar8,0x307830);
            local_118 = (uint)local_118._1_1_ << 8;
            FUN_1568_06fc((char *)CONCAT22(unaff_SS,&local_118),2,2,
                          (byte *)CONCAT22(unaff_SS,&local_e));
            FUN_1610_778a((char *)CONCAT22(unaff_SS,&local_21e),*puVar14);
            FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,&local_118),
                          (byte *)CONCAT22(unaff_SS,&local_21e));
            FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,&local_118),
                          (byte *)CONCAT22(unaff_SS,&local_e));
            FUN_1610_778a((char *)CONCAT22(unaff_SS,&local_21e),(ulong)(uint)puVar14[1]);
            FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,&local_118),
                          (byte *)CONCAT22(unaff_SS,&local_21e));
            FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,&local_118),
                          (byte *)CONCAT22(unaff_SS,&local_e));
            FUN_1610_778a((char *)CONCAT22(unaff_SS,&local_21e),(ulong)*(uint *)((int)puVar14 + 6));
            FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,&local_118),
                          (byte *)CONCAT22(unaff_SS,&local_21e));
            FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,&local_118),
                          (byte *)CONCAT22(unaff_SS,&local_e));
            local_4 = 0;
            iVar17 = 0;
            local_8 = (ulong *)CONCAT22(local_8._2_2_,puVar14);
            do {
              FUN_1610_778a((char *)CONCAT22(unaff_SS,&local_21e),
                            (ulong)*(byte *)((int)puVar14 + iVar17 + 8));
              FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,&local_118),
                            (byte *)CONCAT22(unaff_SS,&local_21e));
              if (iVar17 != 7) {
                FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,&local_118),
                              (byte *)CONCAT22(unaff_SS,&local_e));
              }
              iVar17 = iVar17 + 1;
            } while (iVar17 < 8);
          }
          else if (bVar2 == 0x70) {
            param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
            FUN_1170_05a2(&local_118,unaff_SS,(byte *)*(byte **)piVar7,
                          (int)((ulong)*(byte **)piVar7 >> 0x10));
          }
          else if (bVar2 == 0x73) {
            local_118 = (uint)local_118._1_1_ << 8;
            pcVar13 = (char *)*piVar7;
            local_4 = ((int *)param_1)[1];
            if (*pcVar13 == '\0') goto LAB_1610_7b09;
            param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
            local_8 = (ulong *)CONCAT22(pcVar13,(ulong *)local_8);
            local_e = 0;
            iVar17 = 0;
            do {
              FUN_1610_7864(pcVar13[iVar17],(undefined2 *)CONCAT22(unaff_SS,&local_32e));
              iVar17 = iVar17 + 1;
            } while (pcVar13[iVar17] != '\0');
          }
          else {
            if (bVar2 != 0x76) goto LAB_1610_798d;
            local_118 = (uint)local_118._1_1_ << 8;
            param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
            puVar4 = (undefined2 *)*piVar7;
            local_4 = piVar15[1];
            FUN_1610_781c((undefined2 *)&local_32e,unaff_SS);
            FUN_14f0_04c4(param_3,param_4,puVar4,local_4);
          }
          goto LAB_1610_7b0c;
        }
        param_2 = (byte *)CONCAT22(param_2._2_2_,(byte *)param_2 + 1);
        local_4 = CONCAT11(local_4._1_1_,1);
      }
      if ((char)local_4 == '\0') {
        piVar15 = (int *)param_1 + 1;
        puVar14 = (ulong *)*piVar7;
        iVar17 = (int)puVar14 >> 0xf;
      }
      else {
        piVar15 = (int *)param_1 + 2;
        puVar14 = (ulong *)*piVar7;
        iVar17 = ((int *)param_1)[1];
      }
      local_8 = (ulong *)CONCAT22(iVar17,puVar14);
      param_1 = (int *)CONCAT22(param_1._2_2_,piVar15);
      if (*param_2 == 0x78) {
        FUN_1610_778a((char *)CONCAT22(unaff_SS,&local_118),(ulong)CONCAT22(iVar17,puVar14));
      }
      else {
        FUN_10b8_0834((byte *)&local_118,unaff_SS,(long)local_8);
      }
LAB_1610_7b0c:
      if ((byte)local_118 == 0xff) {
        pcVar13 = (char *)((int)&local_118 + 1);
        uVar11 = 0xffff;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar1 = pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (*pcVar1 != '\0');
        uVar11 = ~uVar11 - 1;
      }
      else {
        uVar11 = local_118 & 0xff;
      }
      local_e = 1;
      if (0 < (int)uVar11) {
        puVar16 = (undefined1 *)((int)&local_118 + 1);
        local_4 = uVar11;
        local_8 = (ulong *)CONCAT22(uVar11,(ulong *)local_8);
        do {
          FUN_1610_7864(*puVar16,(undefined2 *)CONCAT22(unaff_SS,&local_32e));
          puVar16 = puVar16 + 1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      if ((byte)local_118 == 0xff) {
        pcVar13 = (char *)((int)&local_118 + 1);
        uVar11 = 0xffff;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar1 = pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (*pcVar1 != '\0');
        uVar11 = ~uVar11 - 1;
      }
      else {
        uVar11 = local_118 & 0xff;
      }
      local_e = 1;
      iVar17 = local_12 - uVar11;
      pbVar12 = (byte *)param_2;
      local_12 = iVar17;
      if (0 < iVar17) {
        do {
          FUN_1610_7864(0x20,(undefined2 *)CONCAT22(unaff_SS,&local_32e));
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
      }
    }
    pbVar6 = (byte *)CONCAT22(param_2._2_2_,pbVar12 + 1);
    bVar2 = pbVar12[1];
    piVar7 = param_1;
    uVar11 = local_118;
  } while( true );
LAB_1610_7b59:
  cVar3 = *(char *)((int)*puVar9 + (int)puVar14);
  local_4 = CONCAT11(cVar3,(char)local_4);
  if (cVar3 == '\0') goto LAB_1610_7b0c;
  if ((local_8._2_2_ < (int)puVar14 >> 0xf) ||
     ((local_8._2_2_ <= (int)puVar14 >> 0xf && ((ulong *)local_8 <= puVar14)))) goto LAB_1610_7b0c;
  FUN_1610_7864(cVar3,(undefined2 *)CONCAT22(unaff_SS,&local_32e));
  puVar14 = (ulong *)((int)puVar14 + 1);
  goto LAB_1610_7b59;
}


