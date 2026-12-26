
/* ==== FUN_1000f3f0 @ 1000f3f0 ==== 
 * signature: undefined __stdcall FUN_1000f3f0(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, int param_12)
 * body: 1000f3f0-1000f7fc
 */

void FUN_1000f3f0(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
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
  undefined1 *puVar8;
  int *piVar9;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar10;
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
  uint local_3c;
  int local_38;
  float local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  byte local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000f7fd;
  *unaff_FS_OFFSET = &local_10;
  local_24 = param_5 + 1;
  local_30 = 0;
  FUN_1002e400((int)local_24);
  FUN_1002e3f0((int)local_24);
  iVar3 = (**(code **)*param_2)(&local_30);
  if (local_30 == 0) {
    pbVar4 = (byte *)(**(code **)*param_5)(&local_30);
    if (local_30 == 0) {
      local_38 = (**(code **)*param_4)(&local_30);
      if ((((local_30 == 0) && (iVar3 != 0)) && (pbVar4 != (byte *)0x0)) && (local_38 != 0)) {
        FUN_1002e3f0((int)(param_4 + 1));
        local_68 = *(int *)(*(int *)(param_1 + 4) + 0x864);
        local_64 = *(int *)(*(int *)(param_1 + 4) + 0x868);
        local_54 = FUN_1002e3e0((int)local_24);
        local_2c = FUN_1002e3b0(local_24);
        local_5c = FUN_1002e3d0((int)local_24);
        local_1c = (float)FUN_1002e400((int)(param_4 + 0x10));
        local_18 = (float)FUN_1002e3f0((int)(param_4 + 0x10));
        if (((uint)local_1c & 1) != 0) {
          local_1c = (float)((int)local_1c + 1);
        }
        if (((uint)local_18 & 1) != 0) {
          local_18 = (float)((int)local_18 + 1);
        }
        local_1c = (float)((int)local_1c >> 1);
        local_18 = (float)((int)local_18 >> 1);
        piVar9 = local_a0;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar9 = *param_3;
          param_3 = param_3 + 1;
          piVar9 = piVar9 + 1;
        }
        local_8 = 0;
        local_20 = (float)(int)local_1c;
        local_34 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / local_20;
        local_28 = FUN_1002e3c0((int)local_24);
        if (local_28 < param_7) {
          iVar3 = (local_28 - param_7) + (int)local_1c;
        }
        else {
          iVar3 = ((int)local_1c - local_28) + param_7;
        }
        local_44 = (float)iVar3 * local_34;
        local_1c = (float)param_9;
        local_34 = local_1c * local_34;
        if (local_2c < param_6) {
          iVar3 = (local_2c - param_6) + (int)local_18;
        }
        else {
          iVar3 = ((int)local_18 - local_2c) + param_6;
        }
        if (local_28 < local_54) {
          local_78 = (float)(int)local_18;
          local_74 = (float)iVar3;
          local_70 = (float)param_8;
          local_6c = local_2c - param_6;
          local_18 = local_70;
          do {
            local_4c = (local_44 / local_78) * local_74;
            local_58 = local_28 - param_7;
            local_50 = local_6c;
            local_48 = (local_44 / local_78) * local_70;
            if (local_2c < local_5c) {
              local_60 = local_5c - local_2c;
              do {
                lVar10 = __ftol();
                iVar5 = ((uint)lVar10 & 0xff) * 4 + *(int *)(param_1 + 4);
                iVar3 = *(int *)(iVar5 + 0x454);
                iVar5 = *(int *)(iVar5 + 0x54);
                local_20 = *(float *)(param_12 + 0x1c);
                local_40 = param_2[0xf];
                iVar6 = local_58 * iVar3 + iVar5 * local_50 >> 8;
                iVar3 = iVar3 * local_50 - local_58 * iVar5 >> 8;
                if (((iVar3 < local_a0[0]) || (local_a0[2] <= iVar3)) ||
                   ((iVar6 <= local_a0[1] || (local_a0[3] <= iVar6)))) {
LAB_1000f6e2:
                  bVar2 = 0;
                }
                else {
                  puVar8 = (undefined1 *)(local_68 + iVar3 * param_2[0xb] + iVar6 * local_40);
                  bVar2 = *(byte *)(local_64 + param_4[0xf] * iVar6 + param_4[0xb] * iVar3);
                  if ((int)(uint)bVar2 <= (int)local_20) goto LAB_1000f6e2;
                  local_18 = (float)CONCAT13(*puVar8,(undefined3)local_18);
                  local_1c = (float)CONCAT13(puVar8[1],(undefined3)local_1c);
                  local_24 = (undefined4 *)CONCAT13(puVar8[2],(undefined3)local_24);
                }
                if (bVar2 != 0) {
                  uVar7 = (uint)bVar2;
                  if (((int)uVar7 < *(int *)(param_12 + 0x18)) || (param_11 != 0xff)) {
                    local_11 = pbVar4[2];
                    bVar2 = pbVar4[1];
                    local_40 = CONCAT13(bVar2,(undefined3)local_40);
                    bVar1 = *pbVar4;
                    local_20 = (float)CONCAT13(bVar1,SUB43(local_20,0));
                    if (param_11 != 0xff) {
                      uVar7 = (int)(param_11 * uVar7) >> 8;
                    }
                    local_3c = (uint)local_11;
                    iVar3 = ((uint)local_24 >> 0x18) - local_3c;
                    local_3c = (uint)bVar2;
                    local_24 = (undefined4 *)
                               CONCAT13((char)(iVar3 * uVar7 >> 8) + local_11,(undefined3)local_24);
                    local_1c = (float)CONCAT13((char)((((uint)local_1c >> 0x18) - local_3c) * uVar7
                                                     >> 8) + bVar2,(undefined3)local_1c);
                    local_18 = (float)CONCAT13((char)((((uint)local_18 >> 0x18) - (uint)bVar1) *
                                                      uVar7 >> 8) + bVar1,(undefined3)local_18);
                  }
                  pbVar4[2] = local_24._3_1_;
                  pbVar4[1] = local_1c._3_1_;
                  *pbVar4 = local_18._3_1_;
                }
                local_4c = local_4c + local_48;
                local_50 = local_50 + 1;
                pbVar4 = pbVar4 + param_5[0xb];
                local_38 = local_38 + param_4[0xb];
                local_60 = local_60 + -1;
              } while (local_60 != 0);
            }
            local_44 = local_44 + local_34;
            local_28 = local_28 + 1;
            pbVar4 = pbVar4 + param_5[0xd];
            local_38 = local_38 + param_4[0xd];
          } while (local_28 < local_54);
        }
        local_8 = 0xffffffff;
        FUN_1000f807();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


