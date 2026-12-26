
/* ==== FUN_1000d0c0 @ 1000d0c0 ==== 
 * signature: undefined __stdcall FUN_1000d0c0(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, int param_12)
 * body: 1000d0c0-1000d625
 */

void FUN_1000d0c0(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6,int param_7,int param_8,int param_9,
                 undefined4 param_10,int param_11,int param_12)

{
  byte *pbVar1;
  byte bVar5;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar6;
  int iVar7;
  ushort uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar13;
  int local_bc [10];
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  byte *local_64;
  int local_60;
  int local_5c;
  int local_58;
  float local_54;
  byte *local_50;
  float local_4c;
  float local_48;
  byte *local_44;
  ushort *local_40;
  int local_3c;
  float local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  byte local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000d626;
  *unaff_FS_OFFSET = &local_10;
  local_34 = 0;
  puVar9 = param_5 + 1;
  FUN_1002e400((int)puVar9);
  FUN_1002e3f0((int)puVar9);
  iVar2 = (**(code **)*param_2)(&local_34);
  if (local_34 == 0) {
    local_40 = (ushort *)(**(code **)*param_5)(&local_34);
    if (local_34 == 0) {
      local_3c = (**(code **)*param_4)(&local_34);
      if ((((local_34 == 0) && (iVar2 != 0)) && (local_40 != (ushort *)0x0)) && (local_3c != 0)) {
        local_6c = FUN_1002e3e0((int)puVar9);
        local_78 = FUN_1002e3d0((int)puVar9);
        local_2c = FUN_1002e3c0((int)puVar9);
        FUN_1002e3b0(puVar9);
        local_84 = *(int *)(*(int *)(param_1 + 4) + 0x864);
        local_80 = *(int *)(*(int *)(param_1 + 4) + 0x868);
        uVar3 = FUN_1002e400((int)(param_4 + 0x10));
        local_1c = (float)FUN_1002e3f0((int)(param_4 + 0x10));
        local_30 = FUN_1002e3b0(puVar9);
        if ((uVar3 & 1) != 0) {
          uVar3 = uVar3 + 1;
        }
        if (((uint)local_1c & 1) != 0) {
          local_1c = (float)((int)local_1c + 1);
        }
        iVar2 = (int)uVar3 >> 1;
        local_1c = (float)((int)local_1c >> 1);
        piVar11 = local_bc;
        for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar11 = *param_3;
          param_3 = param_3 + 1;
          piVar11 = piVar11 + 1;
        }
        local_8 = 0;
        local_38 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / (float)iVar2;
        if (local_2c < param_7) {
          iVar2 = (local_2c - param_7) + iVar2;
        }
        else {
          iVar2 = (iVar2 - local_2c) + param_7;
        }
        local_48 = (float)iVar2 * local_38;
        local_18 = (float)param_9;
        local_38 = local_18 * local_38;
        if (local_30 < param_6) {
          iVar2 = ((int)local_1c - param_6) + local_30;
        }
        else {
          iVar2 = ((int)local_1c - local_30) + param_6;
        }
        if (local_2c < local_6c) {
          local_94 = (float)(int)local_1c;
          local_90 = (float)iVar2;
          local_8c = (float)param_8;
          local_88 = local_30 - param_6;
          local_1c = local_8c;
          do {
            local_54 = (local_48 / local_94) * local_90;
            local_74 = local_2c - param_7;
            local_58 = local_88;
            local_4c = (local_48 / local_94) * local_8c;
            if (local_30 < local_78) {
              local_7c = local_78 - local_30;
              do {
                lVar13 = __ftol();
                iVar6 = ((uint)lVar13 & 0xff) * 4 + *(int *)(param_1 + 4);
                iVar2 = *(int *)(iVar6 + 0x454);
                iVar6 = *(int *)(iVar6 + 0x54);
                iVar7 = iVar2 * local_58 - iVar6 * local_74;
                iVar2 = iVar6 * local_58 + iVar2 * local_74;
                local_44 = *(byte **)(param_12 + 0x1c);
                local_68 = param_2[0xb];
                iVar6 = param_2[0xf];
                iVar4 = iVar2 >> 8;
                iVar10 = iVar7 >> 8;
                if (((iVar10 < local_bc[0]) || (local_bc[2] <= iVar10)) ||
                   ((iVar4 <= local_bc[1] || (local_bc[3] <= iVar4)))) {
LAB_1000d4e2:
                  bVar5 = 0;
                }
                else {
                  iVar2 = iVar2 + iVar4 * -0x100;
                  iVar7 = iVar7 + iVar10 * -0x100;
                  local_24 = iVar7 * iVar2 >> 8;
                  local_20 = iVar2 - local_24;
                  iVar7 = iVar7 - local_24;
                  local_28 = (0x100 - iVar7) - iVar2;
                  pbVar12 = (byte *)(iVar6 * iVar4 + local_68 * iVar10 + local_84);
                  local_60 = param_4[0xb];
                  local_5c = param_4[0xf];
                  local_50 = (byte *)(iVar10 * local_60 + iVar4 * local_5c + local_80);
                  local_70 = (uint)*local_50;
                  if ((int)local_70 <= (int)local_44) goto LAB_1000d4e2;
                  local_44 = pbVar12 + iVar6;
                  local_64 = pbVar12 + local_68;
                  pbVar1 = pbVar12 + local_68 + iVar6;
                  local_1c = (float)CONCAT13((char)(*pbVar1 * local_24 + (uint)*local_64 * iVar7 +
                                                    *local_44 * local_20 + *pbVar12 * local_28 >> 8)
                                             ,(undefined3)local_1c);
                  local_18 = (float)CONCAT13((char)(pbVar1[1] * local_24 + (uint)local_64[1] * iVar7
                                                    + local_44[1] * local_20 + pbVar12[1] * local_28
                                                   >> 8),(undefined3)local_18);
                  local_11 = (byte)(pbVar1[2] * local_24 + pbVar12[2] * local_28 +
                                    (uint)local_64[2] * iVar7 + local_44[2] * local_20 >> 8);
                  bVar5 = (byte)(local_50[local_60 + local_5c] * local_24 +
                                 (uint)local_50[local_60] * iVar7 + local_50[local_5c] * local_20 +
                                 local_70 * local_28 >> 8);
                }
                if (bVar5 != 0) {
                  uVar3 = (uint)bVar5;
                  if (((int)uVar3 < *(int *)(param_12 + 0x18)) || (param_11 != 0xff)) {
                    uVar8 = (short)*local_40 >> 5;
                    local_24 = CONCAT13((char)*local_40,(undefined3)local_24) & 0x1fffffff;
                    bVar5 = (byte)(uVar8 >> 5);
                    local_28 = CONCAT13((char)uVar8,(undefined3)local_28) & 0x1fffffff;
                    if (param_11 != 0xff) {
                      uVar3 = (int)(param_11 * uVar3) >> 8;
                    }
                    local_20 = bVar5 & 0xffffff1f;
                    iVar2 = local_11 - local_20;
                    local_20 = (uint)local_28._3_1_;
                    local_11 = (char)(iVar2 * uVar3 >> 8) + (bVar5 & 0x1f);
                    local_18 = (float)CONCAT13((char)((((uint)local_18 >> 0x18) - local_20) * uVar3
                                                     >> 8) + local_28._3_1_,(undefined3)local_18);
                    local_1c = (float)CONCAT13((char)((((uint)local_1c >> 0x18) -
                                                      (uint)local_24._3_1_) * uVar3 >> 8) +
                                               local_24._3_1_,(undefined3)local_1c);
                  }
                  *local_40 = (ushort)local_11 << 10 | (ushort)local_18._3_1_ << 5 |
                              (ushort)local_1c._3_1_;
                }
                local_54 = local_54 + local_4c;
                local_58 = local_58 + 1;
                local_40 = (ushort *)((int)local_40 + param_5[0xb]);
                local_3c = local_3c + param_4[0xb];
                local_7c = local_7c + -1;
              } while (local_7c != 0);
            }
            local_48 = local_48 + local_38;
            local_2c = local_2c + 1;
            local_40 = (ushort *)((int)local_40 + param_5[0xd]);
            local_3c = local_3c + param_4[0xd];
          } while (local_2c < local_6c);
        }
        local_8 = 0xffffffff;
        FUN_1000d630();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


