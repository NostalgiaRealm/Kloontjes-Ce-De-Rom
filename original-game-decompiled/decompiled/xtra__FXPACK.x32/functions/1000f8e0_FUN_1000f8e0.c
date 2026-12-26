
/* ==== FUN_1000f8e0 @ 1000f8e0 ==== 
 * signature: undefined __stdcall FUN_1000f8e0(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6, int param_7, int param_8, int param_9, int param_10, undefined4 param_11, undefined4 param_12, int param_13)
 * body: 1000f8e0-1000fc7d
 */

void FUN_1000f8e0(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,int param_7,int param_8,int param_9,
                 int param_10,undefined4 param_11,undefined4 param_12,int param_13)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar9;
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
  int local_4c;
  int local_44;
  float local_40;
  byte *local_3c;
  float local_38;
  float local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000fc7e;
  *unaff_FS_OFFSET = &local_10;
  local_20 = 0;
  puVar6 = param_5 + 1;
  FUN_1002e400((int)puVar6);
  FUN_1002e3f0((int)puVar6);
  iVar1 = (**(code **)*param_2)(&local_20);
  if (local_20 == 0) {
    puVar2 = (undefined1 *)(**(code **)*param_5)(&local_20);
    if (local_20 == 0) {
      local_30 = (**(code **)*param_4)(&local_20);
      if ((((local_20 == 0) && (iVar1 != 0)) && (puVar2 != (undefined1 *)0x0)) && (local_30 != 0)) {
        local_3c = (byte *)(**(code **)*param_6)(&local_20);
        if (local_20 == 0) {
          local_4c = FUN_1002e3e0((int)puVar6);
          local_54 = FUN_1002e3d0((int)puVar6);
          local_24 = FUN_1002e3c0((int)puVar6);
          FUN_1002e3b0(puVar6);
          local_64 = *(int *)(*(int *)(param_1 + 4) + 0x864);
          local_60 = *(int *)(*(int *)(param_1 + 4) + 0x868);
          local_18 = (float)FUN_1002e400((int)(param_4 + 0x10));
          local_14 = (float)FUN_1002e3f0((int)(param_4 + 0x10));
          local_28 = FUN_1002e3b0(puVar6);
          if (((uint)local_18 & 1) != 0) {
            local_18 = (float)((int)local_18 + 1);
          }
          if (((uint)local_14 & 1) != 0) {
            local_14 = (float)((int)local_14 + 1);
          }
          local_18 = (float)((int)local_18 >> 1);
          local_14 = (float)((int)local_14 >> 1);
          piVar8 = local_a0;
          for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar8 = *param_3;
            param_3 = param_3 + 1;
            piVar8 = piVar8 + 1;
          }
          local_8 = 0;
          local_1c = (float)(int)local_18;
          local_2c = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / local_1c;
          if (local_24 < param_8) {
            iVar1 = ((int)local_18 - param_8) + local_24;
          }
          else {
            iVar1 = (param_8 - local_24) + (int)local_18;
          }
          local_34 = (float)iVar1 * local_2c;
          local_18 = (float)param_10;
          local_2c = local_18 * local_2c;
          if (local_28 < param_7) {
            iVar1 = local_28 - param_7;
          }
          else {
            iVar1 = param_7 - local_28;
          }
          if (local_24 < local_4c) {
            local_78 = (float)(int)local_14;
            local_74 = (float)((int)local_14 + iVar1);
            local_70 = (float)param_9;
            local_6c = local_28 - param_7;
            local_14 = local_70;
            do {
              local_40 = (local_34 / local_78) * local_74;
              local_50 = local_24 - param_8;
              local_44 = local_6c;
              local_38 = (local_34 / local_78) * local_70;
              if (local_28 < local_54) {
                local_58 = local_54 - local_28;
                do {
                  lVar9 = __ftol();
                  iVar3 = ((uint)lVar9 & 0xff) * 4 + *(int *)(param_1 + 4);
                  iVar1 = *(int *)(iVar3 + 0x454);
                  iVar3 = *(int *)(iVar3 + 0x54);
                  local_5c = *(int *)(param_13 + 0x1c);
                  local_68 = param_2[0xb];
                  iVar4 = iVar1 * local_50 + iVar3 * local_44 >> 8;
                  iVar1 = iVar1 * local_44 - iVar3 * local_50 >> 8;
                  if (((iVar1 < local_a0[0]) || (local_a0[2] <= iVar1)) ||
                     ((iVar4 <= local_a0[1] || (local_a0[3] <= iVar4)))) {
LAB_1000fbe1:
                    bVar5 = 0;
                  }
                  else {
                    puVar7 = (undefined1 *)(local_64 + local_68 * iVar1 + param_2[0xf] * iVar4);
                    bVar5 = *(byte *)(param_4[0xf] * iVar4 + param_4[0xb] * iVar1 + local_60);
                    if ((int)(uint)bVar5 <= local_5c) goto LAB_1000fbe1;
                    local_14 = (float)CONCAT13(*puVar7,(undefined3)local_14);
                    local_18 = (float)CONCAT13(puVar7[1],(undefined3)local_18);
                    local_1c = (float)CONCAT13(puVar7[2],(undefined3)local_1c);
                  }
                  *local_3c = bVar5;
                  if (bVar5 != 0) {
                    puVar2[2] = local_1c._3_1_;
                    puVar2[1] = local_18._3_1_;
                    *puVar2 = local_14._3_1_;
                  }
                  local_40 = local_40 + local_38;
                  local_44 = local_44 + 1;
                  puVar2 = puVar2 + param_5[0xb];
                  local_30 = local_30 + param_4[0xb];
                  local_3c = local_3c + param_6[0xb];
                  local_58 = local_58 + -1;
                } while (local_58 != 0);
              }
              puVar2 = puVar2 + param_5[0xd];
              local_34 = local_34 + local_2c;
              local_24 = local_24 + 1;
              local_30 = local_30 + param_4[0xd];
              local_3c = local_3c + param_6[0xd];
            } while (local_24 < local_4c);
          }
          local_8 = 0xffffffff;
          FUN_1000fc88();
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


