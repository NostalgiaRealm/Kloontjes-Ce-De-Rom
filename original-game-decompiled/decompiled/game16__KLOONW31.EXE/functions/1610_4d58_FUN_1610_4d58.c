
/* ==== FUN_1610_4d58 @ 1610:4d58 ==== 
 * signature: undefined __cdecl16far FUN_1610_4d58(void)
 * body: 1610:4d58-1610:508c
 */

void __cdecl16far FUN_1610_4d58(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  ulong uVar4;
  undefined2 uVar5;
  uint *puVar6;
  ulong *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined2 unaff_SS;
  bool bVar13;
  undefined4 local_46;
  undefined4 local_42 [3];
  int local_36;
  int local_34;
  uint local_32;
  uint local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  ulong local_20;
  long local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_6;
  int local_4;
  
  local_14 = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_1c));
  uVar9 = (uint)((ulong)local_14 >> 0x10) | (uint)(undefined4 *)local_14;
  if (uVar9 != 0) {
    local_46 = (undefined4 *)CONCAT22(DAT_1628_1fc6,(undefined4 *)0x4660);
    piVar3 = (int *)*(undefined4 *)((int)*(undefined4 *)0x4660 + 8);
    uVar5 = FUN_1610_bd10((int *)piVar3,(int)((ulong)piVar3 >> 0x10));
    if ((char)uVar5 == '\0') {
      puVar6 = FUN_1158_0000(0x14,8,0x1c);
      local_c = (uint *)CONCAT22(uVar9,puVar6);
      if (uVar9 != 0 || puVar6 != (uint *)0x0) {
        FUN_1198_006c(*(undefined4 *)((int)*local_46 + 8),local_14);
        puVar7 = (undefined4 *)local_14 + 0x12;
        local_10 = (ulong *)CONCAT22(local_14._2_2_,(ulong *)local_10);
        uVar9 = FUN_1030_0044((int)(undefined4 *)local_14,local_14._2_2_);
        if ((char)uVar9 == '\0') {
          local_10 = (ulong *)CONCAT22(local_10._2_2_,puVar7);
          do {
            FUN_1078_0714(local_14);
            if (*(int *)((int)(ulong *)local_10 + 2) != 0) {
              uVar4 = *local_10;
              local_28 = 0;
              local_26 = 0;
              local_8 = *(int *)((int)*(undefined4 *)local_c + 8);
              local_4 = 0;
              local_2c = uVar4;
              if (0 < local_8) {
                local_6 = 0;
                do {
                  local_24 = *(undefined4 *)(*local_c + local_6 + 0x14);
                  local_20 = *(ulong *)(*local_c + local_6 + 0x18);
                  local_2c._0_2_ = (int)uVar4;
                  if ((int)local_24 == (int)local_2c) {
                    local_2c._2_2_ = (int)(uVar4 >> 0x10);
                    local_24._2_2_ = (int)((ulong)local_24 >> 0x10);
                    bVar13 = local_24._2_2_ == local_2c._2_2_;
                    if (bVar13) goto LAB_1610_4e6f;
                  }
                  local_6 = local_6 + 8;
                  local_4 = local_4 + 1;
                } while (local_4 < local_8);
              }
              FUN_1170_01d4((undefined4 *)CONCAT22(unaff_SS,&local_2c),(undefined4 *)(uint *)local_c
                            ,local_c._2_2_);
            }
LAB_1610_4e6f:
            uVar9 = FUN_1030_0044((int)(undefined4 *)local_14,(int)((ulong)local_14 >> 0x10));
          } while ((char)uVar9 == '\0');
        }
        FUN_1120_082c((undefined4 *)(uint *)local_c,(int)((ulong)local_c >> 0x10));
        local_8 = *(int *)((int)*(undefined4 *)local_c + 8);
        if (local_8 != 0) {
          local_6 = 0;
          if (0 < local_8) {
            local_4 = 0;
            do {
              local_24 = *(undefined4 *)(*local_c + local_4 + 0x14);
              local_20 = *(ulong *)(*local_c + local_4 + 0x18);
              FUN_1120_0bea(0x1e,(undefined2 *)CONCAT22(unaff_SS,local_42));
              local_32 = local_24._3_1_ & 0x7f;
              local_36 = (uint)(byte)local_24 * 0xfa;
              local_34 = local_36 >> 0xf;
              local_30 = (uint)local_24._2_1_;
              local_2c = (ulong)CONCAT12(local_24._1_1_,(int)local_2c) & 0x7fffff;
              uVar9 = FUN_1610_443c((undefined4 *)0x0,0,(undefined4 *)CONCAT22(unaff_SS,local_42),
                                    (ulong *)CONCAT22(unaff_SS,&local_20));
              if ((char)uVar9 == '\0') goto LAB_1610_5070;
              *(ulong *)((int)*(undefined4 *)local_c + local_4 + 0x18) = local_20;
              local_4 = local_4 + 8;
              local_6 = local_6 + 1;
            } while (local_6 < local_8);
          }
          puVar12 = (undefined4 *)local_14;
          FUN_1198_006c(*(undefined4 *)((int)*local_46 + 8),local_14);
          FUN_1430_0222((undefined4 *)CONCAT22((int)((ulong)local_14 >> 0x10),puVar12));
          local_10 = (ulong *)CONCAT22(local_14._2_2_,puVar12 + 0x3f6);
          FUN_1120_0bea(0xbd0,(undefined2 *)CONCAT22(local_14._2_2_,puVar12 + 0x3ea));
          FUN_1120_0bea(0xbd0,(undefined2 *)CONCAT22((int)((ulong)local_14 >> 0x10),puVar12 + 6));
          do {
            uVar9 = FUN_1030_0044((int)(undefined4 *)local_14,(int)((ulong)local_14 >> 0x10));
            if ((char)uVar9 != '\0') break;
            FUN_1078_0714(local_14);
            uVar5 = (undefined2)((ulong)local_14 >> 0x10);
            puVar10 = (undefined4 *)local_14;
            puVar12 = puVar10 + 0x7ce;
            puVar11 = puVar10 + 0x3ea;
            for (iVar8 = 0x2f4; iVar8 != 0; iVar8 = iVar8 + -1) {
              puVar2 = puVar12;
              puVar12 = puVar12 + 1;
              puVar1 = puVar11;
              puVar11 = puVar11 + 1;
              *puVar2 = *puVar1;
            }
            puVar12 = puVar10 + 6;
            puVar11 = puVar10 + 0x3ea;
            for (iVar8 = 0x2f4; iVar8 != 0; iVar8 = iVar8 + -1) {
              puVar2 = puVar11;
              puVar11 = puVar11 + 1;
              puVar1 = puVar12;
              puVar12 = puVar12 + 1;
              *puVar2 = *puVar1;
            }
            if (*(int *)((int)(ulong *)local_10 + 2) != 0) {
              uVar4 = *local_10;
              local_4 = 0;
              local_18 = uVar4;
              if (0 < local_8) {
                local_6 = 0;
                do {
                  local_24 = *(undefined4 *)(*local_c + local_6 + 0x14);
                  local_20 = *(ulong *)(*local_c + local_6 + 0x18);
                  local_18._0_2_ = (int)uVar4;
                  if ((int)local_24 == (int)local_18) {
                    local_18._2_2_ = (int)(uVar4 >> 0x10);
                    local_24._2_2_ = (int)((ulong)local_24 >> 0x10);
                    if (local_24._2_2_ == local_18._2_2_) {
                      *local_10 = local_20;
                      break;
                    }
                  }
                  local_6 = local_6 + 8;
                  local_4 = local_4 + 1;
                } while (local_4 < local_8);
              }
            }
            FUN_1430_0802((int)puVar10,uVar5);
          } while (*(char *)((int)(undefined4 *)local_14 + 0x5f2d) == '\0');
          FUN_1430_09b4('\0',local_14);
        }
LAB_1610_5070:
        FUN_1058_0774((long *)local_c);
      }
    }
  }
  if (local_14 != (undefined4 *)0x0) {
    FUN_15d0_f44c(local_1c);
  }
  return;
}


