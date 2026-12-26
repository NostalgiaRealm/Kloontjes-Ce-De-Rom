
/* ==== FUN_1000d640 @ 1000d640 ==== 
 * signature: undefined __stdcall FUN_1000d640(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, int param_12)
 * body: 1000d640-1000da68
 */

void FUN_1000d640(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6,int param_7,int param_8,int param_9,
                 undefined4 param_10,int param_11,int param_12)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  byte bVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar11;
  int local_9c [10];
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  uint local_38;
  ushort *local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  byte local_12;
  byte local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000da69;
  *unaff_FS_OFFSET = &local_10;
  local_28 = 0;
  puVar8 = param_5 + 1;
  FUN_1002e400((int)puVar8);
  FUN_1002e3f0((int)puVar8);
  iVar3 = (**(code **)*param_2)(&local_28);
  if (local_28 == 0) {
    local_34 = (ushort *)(**(code **)*param_5)(&local_28);
    if (local_28 == 0) {
      local_30 = (**(code **)*param_4)(&local_28);
      if ((((local_28 == 0) && (iVar3 != 0)) && (local_34 != (ushort *)0x0)) && (local_30 != 0)) {
        local_50 = FUN_1002e3e0((int)puVar8);
        local_58 = FUN_1002e3d0((int)puVar8);
        local_20 = FUN_1002e3c0((int)puVar8);
        FUN_1002e3b0(puVar8);
        local_60 = *(int *)(*(int *)(param_1 + 4) + 0x864);
        local_64 = *(int *)(*(int *)(param_1 + 4) + 0x868);
        local_18 = (float)FUN_1002e400((int)(param_4 + 0x10));
        uVar4 = FUN_1002e3f0((int)(param_4 + 0x10));
        local_24 = FUN_1002e3b0(puVar8);
        if (((uint)local_18 & 1) != 0) {
          local_18 = (float)((int)local_18 + 1);
        }
        if ((uVar4 & 1) != 0) {
          uVar4 = uVar4 + 1;
        }
        local_18 = (float)((int)local_18 >> 1);
        piVar9 = local_9c;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar9 = *param_3;
          param_3 = param_3 + 1;
          piVar9 = piVar9 + 1;
        }
        local_8 = 0;
        local_1c = (float)(int)local_18;
        local_2c = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / local_1c;
        if (local_20 < param_7) {
          iVar3 = local_20 - param_7;
        }
        else {
          iVar3 = param_7 - local_20;
        }
        local_40 = (float)(iVar3 + (int)local_18) * local_2c;
        local_18 = (float)param_9;
        local_2c = local_18 * local_2c;
        if (local_24 < param_6) {
          iVar3 = local_24 - param_6;
        }
        else {
          iVar3 = param_6 - local_24;
        }
        if (local_20 < local_50) {
          local_74 = (float)((int)uVar4 >> 1);
          local_70 = (float)(iVar3 + ((int)uVar4 >> 1));
          local_6c = (float)param_8;
          local_68 = local_24 - param_6;
          local_18 = local_6c;
          do {
            local_48 = (local_40 / local_74) * local_70;
            local_54 = local_20 - param_7;
            local_4c = local_68;
            local_44 = (local_40 / local_74) * local_6c;
            if (local_24 < local_58) {
              local_5c = local_58 - local_24;
              do {
                lVar11 = __ftol();
                iVar5 = ((uint)lVar11 & 0xff) * 4 + *(int *)(param_1 + 4);
                iVar3 = *(int *)(iVar5 + 0x454);
                iVar5 = *(int *)(iVar5 + 0x54);
                local_3c = *(uint *)(param_12 + 0x1c);
                iVar10 = iVar5 * local_4c + iVar3 * local_54 >> 8;
                iVar3 = iVar3 * local_4c - iVar5 * local_54 >> 8;
                if (((iVar3 < local_9c[0]) || (local_9c[2] <= iVar3)) ||
                   ((iVar10 <= local_9c[1] ||
                    ((local_9c[3] <= iVar10 ||
                     (bVar7 = *(byte *)(local_64 + param_4[0xf] * iVar10 + param_4[0xb] * iVar3),
                     (int)(uint)bVar7 <= (int)local_3c)))))) {
                  bVar7 = 0;
                }
                else {
                  sVar1 = *(short *)(param_2[0xb] * iVar3 + param_2[0xf] * iVar10 + local_60);
                  uVar6 = sVar1 >> 5;
                  local_18 = (float)(CONCAT13((char)sVar1,(undefined3)local_18) & 0x1fffffff);
                  local_11 = (byte)(uVar6 >> 5) & 0x1f;
                  local_1c = (float)(CONCAT13((char)uVar6,(undefined3)local_1c) & 0x1fffffff);
                }
                if (bVar7 != 0) {
                  uVar4 = (uint)bVar7;
                  if (((int)uVar4 < *(int *)(param_12 + 0x18)) || (param_11 != 0xff)) {
                    uVar6 = (short)*local_34 >> 5;
                    local_3c = CONCAT13((char)*local_34,(undefined3)local_3c) & 0x1fffffff;
                    bVar7 = (byte)uVar6;
                    local_12 = bVar7 & 0x1f;
                    bVar2 = (byte)(uVar6 >> 5);
                    if (param_11 != 0xff) {
                      uVar4 = (int)(uVar4 * param_11) >> 8;
                    }
                    local_38 = bVar2 & 0xffffff1f;
                    iVar3 = local_11 - local_38;
                    local_38 = bVar7 & 0xffffff1f;
                    local_11 = (char)(iVar3 * uVar4 >> 8) + (bVar2 & 0x1f);
                    local_1c = (float)CONCAT13((char)((((uint)local_1c >> 0x18) - local_38) * uVar4
                                                     >> 8) + local_12,(undefined3)local_1c);
                    local_18 = (float)CONCAT13((char)((((uint)local_18 >> 0x18) -
                                                      (uint)local_3c._3_1_) * uVar4 >> 8) +
                                               local_3c._3_1_,(undefined3)local_18);
                  }
                  *local_34 = (ushort)local_11 << 10 | (ushort)local_1c._3_1_ << 5 |
                              (ushort)local_18._3_1_;
                }
                local_48 = local_48 + local_44;
                local_4c = local_4c + 1;
                local_34 = (ushort *)((int)local_34 + param_5[0xb]);
                local_30 = local_30 + param_4[0xb];
                local_5c = local_5c + -1;
              } while (local_5c != 0);
            }
            local_40 = local_40 + local_2c;
            local_20 = local_20 + 1;
            local_34 = (ushort *)((int)local_34 + param_5[0xd]);
            local_30 = local_30 + param_4[0xd];
          } while (local_20 < local_50);
        }
        local_8 = 0xffffffff;
        FUN_1000da73();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


