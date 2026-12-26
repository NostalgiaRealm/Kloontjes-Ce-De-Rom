
/* ==== FUN_1000c300 @ 1000c300 ==== 
 * signature: undefined __stdcall FUN_1000c300(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, int param_12)
 * body: 1000c300-1000c704
 */

void FUN_1000c300(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6,int param_7,int param_8,int param_9,
                 undefined4 param_10,int param_11,int param_12)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar11;
  int local_a0 [10];
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  float local_30;
  int local_2c;
  int local_28;
  byte local_21;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000c705;
  *unaff_FS_OFFSET = &local_10;
  local_2c = 0;
  puVar8 = param_5 + 1;
  FUN_1002e400((int)puVar8);
  FUN_1002e3f0((int)puVar8);
  iVar3 = (**(code **)*param_2)(&local_2c);
  if (local_2c == 0) {
    pbVar4 = (byte *)(**(code **)*param_5)(&local_2c);
    if (local_2c == 0) {
      local_34 = (**(code **)*param_4)(&local_2c);
      if ((((local_2c == 0) && (iVar3 != 0)) && (pbVar4 != (byte *)0x0)) && (local_34 != 0)) {
        local_54 = FUN_1002e3e0((int)puVar8);
        local_5c = FUN_1002e3d0((int)puVar8);
        local_20 = FUN_1002e3c0((int)puVar8);
        FUN_1002e3b0(puVar8);
        local_68 = *(int *)(*(int *)(param_1 + 4) + 0x864);
        local_64 = *(int *)(*(int *)(param_1 + 4) + 0x868);
        local_18 = (float)FUN_1002e400((int)(param_4 + 0x10));
        local_14 = (float)FUN_1002e3f0((int)(param_4 + 0x10));
        local_28 = FUN_1002e3b0(puVar8);
        if (((uint)local_18 & 1) != 0) {
          local_18 = (float)((int)local_18 + 1);
        }
        if (((uint)local_14 & 1) != 0) {
          local_14 = (float)((int)local_14 + 1);
        }
        local_18 = (float)((int)local_18 >> 1);
        local_14 = (float)((int)local_14 >> 1);
        piVar10 = local_a0;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar10 = *param_3;
          param_3 = param_3 + 1;
          piVar10 = piVar10 + 1;
        }
        local_8 = 0;
        local_1c = (float)(int)local_18;
        local_30 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / local_1c;
        if (local_20 < param_7) {
          iVar3 = local_20 - param_7;
        }
        else {
          iVar3 = param_7 - local_20;
        }
        local_44 = (float)(iVar3 + (int)local_18) * local_30;
        local_18 = (float)param_9;
        local_30 = local_18 * local_30;
        if (local_28 < param_6) {
          iVar3 = local_28 - param_6;
        }
        else {
          iVar3 = param_6 - local_28;
        }
        if (local_20 < local_54) {
          local_78 = (float)(int)local_14;
          local_74 = (float)((int)local_14 + iVar3);
          local_70 = (float)param_8;
          local_6c = local_28 - param_6;
          local_14 = local_70;
          do {
            local_4c = (local_44 / local_78) * local_74;
            local_58 = local_20 - param_7;
            local_50 = local_6c;
            local_48 = (local_44 / local_78) * local_70;
            if (local_28 < local_5c) {
              local_60 = local_5c - local_28;
              do {
                lVar11 = __ftol();
                iVar5 = ((uint)lVar11 & 0xff) * 4 + *(int *)(param_1 + 4);
                iVar3 = *(int *)(iVar5 + 0x454);
                iVar5 = *(int *)(iVar5 + 0x54);
                local_3c = *(int *)(param_12 + 0x1c);
                local_40 = param_2[0xb];
                iVar6 = iVar5 * local_50 + iVar3 * local_58 >> 8;
                iVar3 = iVar3 * local_50 - iVar5 * local_58 >> 8;
                if (((iVar3 < local_a0[0]) || (local_a0[2] <= iVar3)) ||
                   ((iVar6 <= local_a0[1] || (local_a0[3] <= iVar6)))) {
LAB_1000c5ea:
                  bVar2 = 0;
                }
                else {
                  puVar9 = (undefined1 *)(local_68 + local_40 * iVar3 + param_2[0xf] * iVar6);
                  bVar2 = *(byte *)(local_64 + param_4[0xf] * iVar6 + param_4[0xb] * iVar3);
                  if ((int)(uint)bVar2 <= local_3c) goto LAB_1000c5ea;
                  local_14 = (float)CONCAT13(*puVar9,(undefined3)local_14);
                  local_18 = (float)CONCAT13(puVar9[1],(undefined3)local_18);
                  local_1c = (float)CONCAT13(puVar9[2],(undefined3)local_1c);
                }
                if (bVar2 != 0) {
                  uVar7 = (uint)bVar2;
                  if (((int)uVar7 < *(int *)(param_12 + 0x18)) || (param_11 != 0xff)) {
                    bVar2 = pbVar4[2];
                    bVar1 = pbVar4[1];
                    local_40 = CONCAT13(bVar2,(undefined3)local_40);
                    local_3c = CONCAT13(bVar1,(undefined3)local_3c);
                    local_21 = *pbVar4;
                    if (param_11 != 0xff) {
                      uVar7 = (int)(param_11 * uVar7) >> 8;
                    }
                    local_38 = (uint)bVar2;
                    iVar3 = ((uint)local_1c >> 0x18) - local_38;
                    local_38 = (uint)bVar1;
                    local_1c = (float)CONCAT13((char)(iVar3 * uVar7 >> 8) + bVar2,
                                               (undefined3)local_1c);
                    local_18 = (float)CONCAT13((char)((((uint)local_18 >> 0x18) - local_38) * uVar7
                                                     >> 8) + bVar1,(undefined3)local_18);
                    local_14 = (float)CONCAT13((char)((((uint)local_14 >> 0x18) - (uint)local_21) *
                                                      uVar7 >> 8) + local_21,(undefined3)local_14);
                  }
                  pbVar4[2] = local_1c._3_1_;
                  pbVar4[1] = local_18._3_1_;
                  *pbVar4 = local_14._3_1_;
                }
                local_4c = local_48 + local_4c;
                local_50 = local_50 + 1;
                pbVar4 = pbVar4 + param_5[0xb];
                local_34 = local_34 + param_4[0xb];
                local_60 = local_60 + -1;
              } while (local_60 != 0);
            }
            local_44 = local_44 + local_30;
            local_20 = local_20 + 1;
            pbVar4 = pbVar4 + param_5[0xd];
            local_34 = local_34 + param_4[0xd];
          } while (local_20 < local_54);
        }
        local_8 = 0xffffffff;
        FUN_1000c70f();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


