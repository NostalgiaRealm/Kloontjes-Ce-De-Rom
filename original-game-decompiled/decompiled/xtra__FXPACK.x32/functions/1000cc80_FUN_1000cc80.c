
/* ==== FUN_1000cc80 @ 1000cc80 ==== 
 * signature: undefined __stdcall FUN_1000cc80(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, int param_12)
 * body: 1000cc80-1000d09e
 */

void FUN_1000cc80(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6,int param_7,int param_8,int param_9,
                 undefined4 param_10,int param_11,int param_12)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  undefined1 *puVar7;
  byte bVar8;
  undefined4 *puVar9;
  int *piVar10;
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
  pcStack_c = FUN_1000d09f;
  *unaff_FS_OFFSET = &local_10;
  local_28 = 0;
  puVar9 = param_5 + 1;
  FUN_1002e400((int)puVar9);
  FUN_1002e3f0((int)puVar9);
  iVar2 = (**(code **)*param_2)(&local_28);
  if (local_28 == 0) {
    local_34 = (ushort *)(**(code **)*param_5)(&local_28);
    if (local_28 == 0) {
      local_30 = (**(code **)*param_4)(&local_28);
      if ((((local_28 == 0) && (iVar2 != 0)) && (local_34 != (ushort *)0x0)) && (local_30 != 0)) {
        local_50 = FUN_1002e3e0((int)puVar9);
        local_58 = FUN_1002e3d0((int)puVar9);
        local_20 = FUN_1002e3c0((int)puVar9);
        FUN_1002e3b0(puVar9);
        local_64 = *(int *)(*(int *)(param_1 + 4) + 0x864);
        local_60 = *(int *)(*(int *)(param_1 + 4) + 0x868);
        local_18 = (float)FUN_1002e400((int)(param_4 + 0x10));
        uVar3 = FUN_1002e3f0((int)(param_4 + 0x10));
        local_24 = FUN_1002e3b0(puVar9);
        if (((uint)local_18 & 1) != 0) {
          local_18 = (float)((int)local_18 + 1);
        }
        if ((uVar3 & 1) != 0) {
          uVar3 = uVar3 + 1;
        }
        local_18 = (float)((int)local_18 >> 1);
        piVar10 = local_9c;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar10 = *param_3;
          param_3 = param_3 + 1;
          piVar10 = piVar10 + 1;
        }
        local_8 = 0;
        local_1c = (float)(int)local_18;
        local_2c = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / local_1c;
        if (local_20 < param_7) {
          iVar2 = local_20 - param_7;
        }
        else {
          iVar2 = param_7 - local_20;
        }
        local_40 = (float)(iVar2 + (int)local_18) * local_2c;
        local_18 = (float)param_9;
        local_2c = local_18 * local_2c;
        if (local_24 < param_6) {
          iVar2 = local_24 - param_6;
        }
        else {
          iVar2 = param_6 - local_24;
        }
        if (local_20 < local_50) {
          local_74 = (float)((int)uVar3 >> 1);
          local_70 = (float)(iVar2 + ((int)uVar3 >> 1));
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
                iVar4 = ((uint)lVar11 & 0xff) * 4 + *(int *)(param_1 + 4);
                iVar2 = *(int *)(iVar4 + 0x454);
                iVar4 = *(int *)(iVar4 + 0x54);
                local_3c = *(uint *)(param_12 + 0x1c);
                iVar5 = local_4c * iVar4 + local_54 * iVar2 >> 8;
                iVar2 = local_4c * iVar2 - local_54 * iVar4 >> 8;
                if (((iVar2 < local_9c[0]) || (local_9c[2] <= iVar2)) ||
                   ((iVar5 <= local_9c[1] || (local_9c[3] <= iVar5)))) {
LAB_1000cf5e:
                  bVar8 = 0;
                }
                else {
                  puVar7 = (undefined1 *)(local_64 + param_2[0xb] * iVar2 + param_2[0xf] * iVar5);
                  bVar8 = *(byte *)(param_4[0xf] * iVar5 + param_4[0xb] * iVar2 + local_60);
                  if ((int)(uint)bVar8 <= (int)local_3c) goto LAB_1000cf5e;
                  local_11 = puVar7[1];
                  local_18 = (float)CONCAT13(*puVar7,(undefined3)local_18);
                  local_1c = (float)CONCAT13(puVar7[2],(undefined3)local_1c);
                }
                if (bVar8 != 0) {
                  uVar3 = (uint)bVar8;
                  if (((int)uVar3 < *(int *)(param_12 + 0x18)) || (param_11 != 0xff)) {
                    uVar6 = (short)*local_34 >> 5;
                    local_3c = CONCAT13((char)*local_34,(undefined3)local_3c) & 0x1fffffff;
                    bVar8 = (byte)uVar6;
                    local_12 = bVar8 & 0x1f;
                    bVar1 = (byte)(uVar6 >> 5);
                    if (param_11 != 0xff) {
                      uVar3 = (int)(param_11 * uVar3) >> 8;
                    }
                    local_38 = bVar1 & 0xffffff1f;
                    iVar2 = ((uint)local_1c >> 0x18) - local_38;
                    local_38 = bVar8 & 0xffffff1f;
                    local_1c = (float)CONCAT13((char)(iVar2 * uVar3 >> 8) + (bVar1 & 0x1f),
                                               (undefined3)local_1c);
                    local_11 = (char)((local_11 - local_38) * uVar3 >> 8) + local_12;
                    local_18 = (float)CONCAT13((char)((((uint)local_18 >> 0x18) -
                                                      (uint)local_3c._3_1_) * uVar3 >> 8) +
                                               local_3c._3_1_,(undefined3)local_18);
                  }
                  *local_34 = (ushort)local_11 << 5 | (ushort)local_1c._3_1_ << 10 |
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
        FUN_1000d0a9();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


