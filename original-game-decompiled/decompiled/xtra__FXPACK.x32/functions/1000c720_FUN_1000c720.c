
/* ==== FUN_1000c720 @ 1000c720 ==== 
 * signature: undefined __stdcall FUN_1000c720(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, int param_12)
 * body: 1000c720-1000cc64
 */

void FUN_1000c720(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6,int param_7,int param_8,int param_9,
                 undefined4 param_10,int param_11,int param_12)

{
  byte bVar1;
  byte bVar4;
  int iVar2;
  uint uVar3;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar12;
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
  int local_64;
  int local_60;
  float local_5c;
  byte *local_58;
  float local_54;
  float local_50;
  int local_4c;
  int local_48;
  float local_44;
  int local_40;
  int local_3c;
  byte *local_38;
  byte *local_34;
  int local_30;
  undefined4 local_2c;
  byte *local_28;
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
  pcStack_c = FUN_1000cc65;
  *unaff_FS_OFFSET = &local_10;
  local_40 = 0;
  puVar7 = param_5 + 1;
  FUN_1002e400((int)puVar7);
  FUN_1002e3f0((int)puVar7);
  iVar2 = (**(code **)*param_2)(&local_40);
  if (local_40 == 0) {
    local_28 = (byte *)(**(code **)*param_5)(&local_40);
    if (local_40 == 0) {
      local_48 = (**(code **)*param_4)(&local_40);
      if ((((local_40 == 0) && (iVar2 != 0)) && (local_28 != (byte *)0x0)) && (local_48 != 0)) {
        local_6c = FUN_1002e3e0((int)puVar7);
        local_78 = FUN_1002e3d0((int)puVar7);
        local_30 = FUN_1002e3c0((int)puVar7);
        FUN_1002e3b0(puVar7);
        local_84 = *(int *)(*(int *)(param_1 + 4) + 0x864);
        local_80 = *(int *)(*(int *)(param_1 + 4) + 0x868);
        uVar3 = FUN_1002e400((int)(param_4 + 0x10));
        local_1c = (float)FUN_1002e3f0((int)(param_4 + 0x10));
        local_3c = FUN_1002e3b0(puVar7);
        if ((uVar3 & 1) != 0) {
          uVar3 = uVar3 + 1;
        }
        if (((uint)local_1c & 1) != 0) {
          local_1c = (float)((int)local_1c + 1);
        }
        iVar2 = (int)uVar3 >> 1;
        local_1c = (float)((int)local_1c >> 1);
        piVar9 = local_bc;
        for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar9 = *param_3;
          param_3 = param_3 + 1;
          piVar9 = piVar9 + 1;
        }
        local_8 = 0;
        local_44 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / (float)iVar2;
        if (local_30 < param_7) {
          iVar2 = (local_30 - param_7) + iVar2;
        }
        else {
          iVar2 = (iVar2 - local_30) + param_7;
        }
        local_50 = (float)iVar2 * local_44;
        local_18 = (float)param_9;
        local_44 = local_18 * local_44;
        if (local_3c < param_6) {
          iVar2 = (local_3c - param_6) + (int)local_1c;
        }
        else {
          iVar2 = ((int)local_1c - local_3c) + param_6;
        }
        if (local_30 < local_6c) {
          local_94 = (float)(int)local_1c;
          local_90 = (float)iVar2;
          local_8c = (float)param_8;
          local_88 = local_3c - param_6;
          local_1c = local_8c;
          do {
            local_5c = (local_50 / local_94) * local_90;
            local_74 = local_30 - param_7;
            local_60 = local_88;
            local_54 = (local_50 / local_94) * local_8c;
            if (local_3c < local_78) {
              local_7c = local_78 - local_3c;
              do {
                lVar12 = __ftol();
                iVar5 = ((uint)lVar12 & 0xff) * 4 + *(int *)(param_1 + 4);
                iVar2 = *(int *)(iVar5 + 0x454);
                iVar5 = *(int *)(iVar5 + 0x54);
                iVar6 = iVar2 * local_60 - iVar5 * local_74;
                iVar2 = iVar2 * local_74 + iVar5 * local_60;
                local_4c = *(int *)(param_12 + 0x1c);
                local_38 = (byte *)param_2[0xf];
                local_34 = (byte *)param_2[0xb];
                iVar10 = iVar6 >> 8;
                iVar5 = iVar2 >> 8;
                if (((iVar10 < local_bc[0]) || (local_bc[2] <= iVar10)) ||
                   ((iVar5 <= local_bc[1] || (local_bc[3] <= iVar5)))) {
LAB_1000cb47:
                  bVar4 = 0;
                }
                else {
                  iVar2 = iVar2 + iVar5 * -0x100;
                  iVar6 = iVar6 + iVar10 * -0x100;
                  local_24 = iVar6 * iVar2 >> 8;
                  local_20 = iVar2 - local_24;
                  iVar6 = iVar6 - local_24;
                  local_2c = (0x100 - iVar2) - iVar6;
                  pbVar8 = (byte *)((int)local_38 * iVar5 + (int)local_34 * iVar10 + local_84);
                  local_68 = param_4[0xb];
                  local_64 = param_4[0xf];
                  local_58 = (byte *)(local_64 * iVar5 + local_68 * iVar10 + local_80);
                  local_70 = (uint)*local_58;
                  if ((int)local_70 <= local_4c) goto LAB_1000cb47;
                  pbVar11 = local_38 + (int)pbVar8;
                  local_34 = local_34 + (int)pbVar8;
                  local_38 = local_34 + (int)local_38;
                  local_1c = (float)CONCAT13((char)((uint)*pbVar8 * local_2c +
                                                    (uint)*local_34 * iVar6 +
                                                    (uint)*local_38 * local_24 + *pbVar11 * local_20
                                                   >> 8),(undefined3)local_1c);
                  local_18 = (float)CONCAT13((char)(pbVar11[1] * local_20 +
                                                    (uint)pbVar8[1] * local_2c +
                                                    (uint)local_34[1] * iVar6 +
                                                    (uint)local_38[1] * local_24 >> 8),
                                             (undefined3)local_18);
                  local_11 = (byte)((uint)pbVar8[2] * local_2c + (uint)local_38[2] * local_24 +
                                    pbVar11[2] * local_20 + (uint)local_34[2] * iVar6 >> 8);
                  bVar4 = (byte)((uint)local_58[local_68 + local_64] * local_24 +
                                 (uint)local_58[local_68] * iVar6 + local_58[local_64] * local_20 +
                                 local_2c * local_70 >> 8);
                }
                if (bVar4 != 0) {
                  uVar3 = (uint)bVar4;
                  if (((int)uVar3 < *(int *)(param_12 + 0x18)) || (param_11 != 0xff)) {
                    bVar4 = local_28[1];
                    bVar1 = *local_28;
                    local_2c = CONCAT13(bVar4,(undefined3)local_2c);
                    local_24 = CONCAT13(bVar1,(undefined3)local_24);
                    if (param_11 != 0xff) {
                      uVar3 = (int)(param_11 * uVar3) >> 8;
                    }
                    local_20 = (uint)local_28[2];
                    iVar2 = local_11 - local_20;
                    local_20 = (uint)bVar4;
                    local_11 = (char)(iVar2 * uVar3 >> 8) + local_28[2];
                    local_18 = (float)CONCAT13((char)((((uint)local_18 >> 0x18) - local_20) * uVar3
                                                     >> 8) + bVar4,(undefined3)local_18);
                    local_1c = (float)CONCAT13((char)((((uint)local_1c >> 0x18) - (uint)bVar1) *
                                                      uVar3 >> 8) + bVar1,(undefined3)local_1c);
                  }
                  local_28[2] = local_11;
                  local_28[1] = local_18._3_1_;
                  *local_28 = local_1c._3_1_;
                }
                local_5c = local_5c + local_54;
                local_60 = local_60 + 1;
                local_28 = local_28 + param_5[0xb];
                local_48 = local_48 + param_4[0xb];
                local_7c = local_7c + -1;
              } while (local_7c != 0);
            }
            local_50 = local_50 + local_44;
            local_30 = local_30 + 1;
            local_48 = local_48 + param_4[0xd];
            local_28 = local_28 + param_5[0xd];
          } while (local_30 < local_6c);
        }
        local_8 = 0xffffffff;
        FUN_1000cc6f();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


