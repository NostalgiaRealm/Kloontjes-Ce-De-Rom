
/* ==== FUN_1000da80 @ 1000da80 ==== 
 * signature: undefined __stdcall FUN_1000da80(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, int param_12)
 * body: 1000da80-1000e068
 */

void FUN_1000da80(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6,int param_7,int param_8,int param_9,
                 undefined4 param_10,int param_11,int param_12)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte bVar10;
  ushort uVar9;
  int iVar11;
  ushort *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar16;
  int local_d0 [10];
  float local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined2 local_84;
  undefined2 local_80;
  undefined2 local_7c;
  undefined2 local_78;
  ushort local_74;
  ushort local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  float local_58;
  undefined4 local_54;
  int local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  ushort *local_40;
  int local_3c;
  float local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  byte *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  byte local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000e069;
  *unaff_FS_OFFSET = &local_10;
  local_34 = 0;
  puVar13 = param_5 + 1;
  FUN_1002e400((int)puVar13);
  FUN_1002e3f0((int)puVar13);
  iVar6 = (**(code **)*param_2)(&local_34);
  if (local_34 == 0) {
    local_40 = (ushort *)(**(code **)*param_5)(&local_34);
    if (local_34 == 0) {
      local_3c = (**(code **)*param_4)(&local_34);
      if ((((local_34 == 0) && (iVar6 != 0)) && (local_40 != (ushort *)0x0)) && (local_3c != 0)) {
        local_68 = FUN_1002e3e0((int)puVar13);
        local_8c = FUN_1002e3d0((int)puVar13);
        local_2c = FUN_1002e3c0((int)puVar13);
        FUN_1002e3b0(puVar13);
        local_94 = *(int *)(*(int *)(param_1 + 4) + 0x864);
        local_98 = *(int *)(*(int *)(param_1 + 4) + 0x868);
        local_18 = (float)FUN_1002e400((int)(param_4 + 0x10));
        uVar7 = FUN_1002e3f0((int)(param_4 + 0x10));
        local_30 = FUN_1002e3b0(puVar13);
        if (((uint)local_18 & 1) != 0) {
          local_18 = (float)((int)local_18 + 1);
        }
        if ((uVar7 & 1) != 0) {
          uVar7 = uVar7 + 1;
        }
        local_18 = (float)((int)local_18 >> 1);
        piVar15 = local_d0;
        for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar15 = *param_3;
          param_3 = param_3 + 1;
          piVar15 = piVar15 + 1;
        }
        local_8 = 0;
        local_24 = (float)(int)local_18;
        local_38 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / local_24;
        if (local_2c < param_7) {
          iVar6 = local_2c - param_7;
        }
        else {
          iVar6 = param_7 - local_2c;
        }
        local_48 = (float)(iVar6 + (int)local_18) * local_38;
        local_18 = (float)param_9;
        local_38 = local_18 * local_38;
        if (local_30 < param_6) {
          iVar6 = local_30 - param_6;
        }
        else {
          iVar6 = param_6 - local_30;
        }
        if (local_2c < local_68) {
          local_a8 = (float)((int)uVar7 >> 1);
          local_a4 = (float)(iVar6 + ((int)uVar7 >> 1));
          local_a0 = (float)param_8;
          local_9c = local_30 - param_6;
          local_18 = local_a0;
          do {
            local_58 = local_a4 * (local_48 / local_a8);
            local_88 = local_2c - param_7;
            local_5c = local_9c;
            local_4c = local_a0 * (local_48 / local_a8);
            if (local_30 < local_8c) {
              local_90 = local_8c - local_30;
              do {
                lVar16 = __ftol();
                iVar8 = ((uint)lVar16 & 0xff) * 4 + *(int *)(param_1 + 4);
                iVar6 = *(int *)(iVar8 + 0x454);
                iVar8 = *(int *)(iVar8 + 0x54);
                iVar14 = iVar6 * local_5c - iVar8 * local_88;
                iVar6 = iVar8 * local_5c + iVar6 * local_88;
                local_54 = *(uint *)(param_12 + 0x1c);
                local_1c = param_2[0xf];
                local_44 = param_2[0xb];
                iVar8 = iVar6 >> 8;
                iVar11 = iVar14 >> 8;
                if (((iVar11 < local_d0[0]) || (local_d0[2] <= iVar11)) ||
                   ((iVar8 <= local_d0[1] || (local_d0[3] <= iVar8)))) {
LAB_1000df25:
                  bVar10 = 0;
                }
                else {
                  iVar6 = iVar6 + iVar8 * -0x100;
                  iVar14 = iVar14 + iVar11 * -0x100;
                  local_28 = iVar14 * iVar6 >> 8;
                  local_50 = iVar6 - local_28;
                  iVar14 = iVar14 - local_28;
                  iVar6 = (0x100 - iVar6) - iVar14;
                  local_64 = param_4[0xf];
                  local_60 = param_4[0xb];
                  local_20 = (byte *)(iVar11 * local_60 + iVar8 * local_64 + local_98);
                  local_6c = (uint)*local_20;
                  if ((int)local_6c <= (int)local_54) goto LAB_1000df25;
                  puVar12 = (ushort *)(iVar11 * local_44 + iVar8 * local_1c + local_94);
                  sVar1 = *(short *)(local_1c + (int)(local_44 + (int)puVar12));
                  sVar2 = *(short *)(local_1c + (int)puVar12);
                  uVar9 = *(ushort *)(local_44 + (int)puVar12);
                  uVar3 = *puVar12;
                  uVar7 = local_44 >> 0x10;
                  local_44 = CONCAT22((short)uVar7,sVar1);
                  uVar4 = local_44;
                  local_44._0_1_ = (byte)sVar1;
                  bVar5 = (byte)local_44;
                  local_44._1_3_ = SUB43(uVar4,1);
                  local_44 = CONCAT31(local_44._1_3_,(byte)local_44) & 0xffffff1f;
                  local_78._0_1_ = (byte)(sVar1 >> 5);
                  local_78._1_1_ = (char)(sVar1 >> 0xd);
                  local_78 = CONCAT11(local_78._1_1_,(byte)local_78) & 0xff1f;
                  uVar7 = local_54 >> 0x10;
                  local_54 = CONCAT22((short)uVar7,sVar2);
                  uVar4 = local_54;
                  local_54._0_1_ = (byte)sVar2;
                  bVar10 = (byte)local_54;
                  local_54._1_3_ = SUB43(uVar4,1);
                  local_54 = CONCAT31(local_54._1_3_,(byte)local_54) & 0xffffff1f;
                  local_7c._0_1_ = (byte)(sVar2 >> 5);
                  local_7c._1_1_ = (char)(sVar2 >> 0xd);
                  local_7c = CONCAT11(local_7c._1_1_,(byte)local_7c) & 0xff1f;
                  local_70 = uVar9 & 0xff1f;
                  local_84._0_1_ = (byte)((short)uVar9 >> 5);
                  local_84._1_1_ = (char)((short)uVar9 >> 0xd);
                  local_84 = CONCAT11(local_84._1_1_,(byte)local_84) & 0xff1f;
                  local_74 = uVar3 & 0xff1f;
                  local_1c = (byte)((ushort)((short)uVar3 >> 5) >> 5) & 0xffffff1f;
                  local_80._0_1_ = (byte)((short)uVar3 >> 5);
                  local_80._1_1_ = (char)((short)uVar3 >> 0xd);
                  local_80 = CONCAT11(local_80._1_1_,(byte)local_80) & 0xff1f;
                  uVar7 = local_1c * iVar6 +
                          (uint)((byte)((ushort)((short)uVar9 >> 5) >> 5) & 0x1f) * iVar14 +
                          (uint)((byte)((ushort)(sVar2 >> 5) >> 5) & 0x1f) * local_50 +
                          ((byte)((ushort)(sVar1 >> 5) >> 5) & 0x1f) * local_28;
                  local_1c._1_1_ = (undefined1)(uVar7 >> 8);
                  local_24 = (float)CONCAT13(local_1c._1_1_,(undefined3)local_24);
                  local_11 = (byte)((uint)(byte)local_84 * iVar14 + (uint)(byte)local_80 * iVar6 +
                                    (uint)(byte)local_7c * local_50 + (byte)local_78 * local_28 >> 8
                                   );
                  local_18 = (float)CONCAT13((char)((uint)(byte)local_74 * iVar6 +
                                                    (uint)(byte)local_70 * iVar14 +
                                                    (bVar10 & 0x1f) * local_50 +
                                                    (bVar5 & 0x1f) * local_28 >> 8),
                                             (undefined3)local_18);
                  bVar10 = (byte)(local_20[local_60 + local_64] * local_28 +
                                  (uint)local_20[local_64] * local_50 +
                                  (uint)local_20[local_60] * iVar14 + iVar6 * local_6c >> 8);
                  local_1c = uVar7;
                }
                if (bVar10 != 0) {
                  uVar7 = (uint)bVar10;
                  if (((int)uVar7 < *(int *)(param_12 + 0x18)) || (param_11 != 0xff)) {
                    uVar9 = (short)*local_40 >> 5;
                    local_1c = CONCAT13((char)*local_40,(undefined3)local_1c) & 0x1fffffff;
                    bVar10 = (byte)(uVar9 >> 5);
                    local_28 = CONCAT13((char)uVar9,(undefined3)local_28) & 0x1fffffff;
                    if (param_11 != 0xff) {
                      uVar7 = (int)(param_11 * uVar7) >> 8;
                    }
                    local_20 = (byte *)(bVar10 & 0xffffff1f);
                    iVar6 = ((uint)local_24 >> 0x18) - (int)local_20;
                    local_20 = (byte *)(uint)local_28._3_1_;
                    local_24 = (float)CONCAT13((char)(iVar6 * uVar7 >> 8) + (bVar10 & 0x1f),
                                               (undefined3)local_24);
                    local_11 = (char)(((uint)local_11 - (int)local_20) * uVar7 >> 8) +
                               local_28._3_1_;
                    local_18 = (float)CONCAT13((char)((((uint)local_18 >> 0x18) -
                                                      (uint)local_1c._3_1_) * uVar7 >> 8) +
                                               local_1c._3_1_,(undefined3)local_18);
                  }
                  *local_40 = (ushort)local_11 << 5 | (ushort)local_24._3_1_ << 10 |
                              (ushort)local_18._3_1_;
                }
                local_58 = local_58 + local_4c;
                local_5c = local_5c + 1;
                local_40 = (ushort *)((int)local_40 + param_5[0xb]);
                local_3c = local_3c + param_4[0xb];
                local_90 = local_90 + -1;
              } while (local_90 != 0);
            }
            local_48 = local_38 + local_48;
            local_40 = (ushort *)((int)local_40 + param_5[0xd]);
            local_2c = local_2c + 1;
            local_3c = local_3c + param_4[0xd];
          } while (local_2c < local_68);
        }
        local_8 = 0xffffffff;
        FUN_1000e073();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


