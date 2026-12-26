
/* ==== FUN_1000fca0 @ 1000fca0 ==== 
 * signature: undefined __stdcall FUN_1000fca0(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6, int param_7, int param_8, int param_9, int param_10, undefined4 param_11, undefined4 param_12, int param_13)
 * body: 1000fca0-100101d8
 */

void FUN_1000fca0(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,int param_7,int param_8,int param_9,
                 int param_10,undefined4 param_11,undefined4 param_12,int param_13)

{
  int iVar1;
  uint uVar2;
  char cVar4;
  int iVar3;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar11;
  int local_c0 [10];
  float local_98;
  float local_94;
  float local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  float local_60;
  char *local_5c;
  int local_58;
  int local_54;
  float local_50;
  float local_4c;
  byte *local_48;
  int local_44;
  float local_40;
  byte *local_3c;
  int local_38;
  int local_34;
  undefined1 *local_30;
  int local_2c;
  int local_28;
  byte *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100101d9;
  *unaff_FS_OFFSET = &local_10;
  local_28 = 0;
  puVar6 = param_5 + 1;
  FUN_1002e400((int)puVar6);
  FUN_1002e3f0((int)puVar6);
  iVar1 = (**(code **)*param_2)(&local_28);
  if (local_28 == 0) {
    local_30 = (undefined1 *)(**(code **)*param_5)(&local_28);
    if (local_28 == 0) {
      local_44 = (**(code **)*param_4)(&local_28);
      if ((((local_28 == 0) && (iVar1 != 0)) && (local_30 != (undefined1 *)0x0)) && (local_44 != 0))
      {
        local_5c = (char *)(**(code **)*param_6)(&local_28);
        if (local_28 == 0) {
          local_70 = FUN_1002e3e0((int)puVar6);
          local_7c = FUN_1002e3d0((int)puVar6);
          local_2c = FUN_1002e3c0((int)puVar6);
          FUN_1002e3b0(puVar6);
          local_88 = *(int *)(*(int *)(param_1 + 4) + 0x864);
          local_84 = *(int *)(*(int *)(param_1 + 4) + 0x868);
          uVar2 = FUN_1002e400((int)(param_4 + 0x10));
          local_20 = (float)FUN_1002e3f0((int)(param_4 + 0x10));
          local_38 = FUN_1002e3b0(puVar6);
          if ((uVar2 & 1) != 0) {
            uVar2 = uVar2 + 1;
          }
          if (((uint)local_20 & 1) != 0) {
            local_20 = (float)((int)local_20 + 1);
          }
          iVar1 = (int)uVar2 >> 1;
          local_20 = (float)((int)local_20 >> 1);
          piVar8 = local_c0;
          for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar8 = *param_3;
            param_3 = param_3 + 1;
            piVar8 = piVar8 + 1;
          }
          local_8 = 0;
          local_40 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / (float)iVar1;
          if (local_2c < param_8) {
            iVar1 = (iVar1 - param_8) + local_2c;
          }
          else {
            iVar1 = (param_8 - local_2c) + iVar1;
          }
          local_4c = (float)iVar1 * local_40;
          local_1c = (float)param_10;
          local_40 = local_1c * local_40;
          if (local_38 < param_7) {
            iVar1 = local_38 - param_7;
          }
          else {
            iVar1 = param_7 - local_38;
          }
          if (local_2c < local_70) {
            local_98 = (float)(int)local_20;
            local_94 = (float)(iVar1 + (int)local_20);
            local_90 = (float)param_9;
            local_8c = local_38 - param_7;
            local_20 = local_90;
            do {
              local_60 = local_94 * (local_4c / local_98);
              local_78 = local_2c - param_8;
              local_64 = local_8c;
              local_50 = local_90 * (local_4c / local_98);
              if (local_38 < local_7c) {
                local_80 = local_7c - local_38;
                do {
                  lVar11 = __ftol();
                  iVar3 = ((uint)lVar11 & 0xff) * 4 + *(int *)(param_1 + 4);
                  local_18 = param_2[0xf];
                  iVar1 = *(int *)(iVar3 + 0x454);
                  iVar3 = *(int *)(iVar3 + 0x54);
                  iVar5 = iVar1 * local_64 - iVar3 * local_78;
                  iVar3 = iVar1 * local_78 + iVar3 * local_64;
                  local_48 = *(byte **)(param_13 + 0x1c);
                  local_3c = (byte *)param_2[0xb];
                  iVar9 = iVar5 >> 8;
                  iVar1 = iVar3 >> 8;
                  if (((iVar9 < local_c0[0]) || (local_c0[2] <= iVar9)) ||
                     ((iVar1 <= local_c0[1] || (local_c0[3] <= iVar1)))) {
LAB_10010133:
                    cVar4 = '\0';
                  }
                  else {
                    iVar3 = iVar3 + iVar1 * -0x100;
                    iVar5 = iVar5 + iVar9 * -0x100;
                    local_34 = iVar5 * iVar3 >> 8;
                    local_58 = iVar3 - local_34;
                    iVar5 = iVar5 - local_34;
                    local_54 = (0x100 - iVar5) - iVar3;
                    pbVar7 = (byte *)(local_88 + (int)local_3c * iVar9 + local_18 * iVar1);
                    local_68 = param_4[0xf];
                    local_6c = param_4[0xb];
                    pbVar10 = (byte *)(iVar9 * local_6c + local_68 * iVar1 + local_84);
                    local_74 = (uint)*pbVar10;
                    if ((int)local_74 <= (int)local_48) goto LAB_10010133;
                    local_48 = pbVar7 + local_18;
                    local_24 = local_3c + (int)pbVar7;
                    local_3c = local_24 + local_18;
                    local_18 = (uint)*pbVar7;
                    iVar1 = local_18 * local_54;
                    local_18 = (uint)*local_3c;
                    iVar3 = local_18 * local_34;
                    local_18 = (uint)*local_48;
                    local_20 = (float)CONCAT13((char)((uint)*local_24 * iVar5 + iVar1 + iVar3 +
                                                      local_18 * local_58 >> 8),(undefined3)local_20
                                              );
                    local_18 = (uint)local_24[1];
                    iVar1 = local_18 * iVar5;
                    local_18 = (uint)local_3c[1];
                    iVar3 = local_18 * local_34;
                    local_18 = (uint)local_48[1];
                    local_18 = local_18 * local_58;
                    local_1c = (float)CONCAT13((char)((uint)pbVar7[1] * local_54 + iVar1 + iVar3 +
                                                      local_18 >> 8),(undefined3)local_1c);
                    local_11 = (undefined1)
                               ((uint)pbVar7[2] * local_54 + (uint)local_24[2] * iVar5 +
                                (uint)local_3c[2] * local_34 + (uint)local_48[2] * local_58 >> 8);
                    cVar4 = (char)((uint)pbVar10[local_6c + local_68] * local_34 +
                                   (uint)pbVar10[local_6c] * iVar5 +
                                   (uint)pbVar10[local_68] * local_58 + local_54 * local_74 >> 8);
                  }
                  *local_5c = cVar4;
                  if (cVar4 != '\0') {
                    local_30[2] = local_11;
                    local_30[1] = local_1c._3_1_;
                    *local_30 = local_20._3_1_;
                  }
                  local_60 = local_60 + local_50;
                  local_64 = local_64 + 1;
                  local_30 = local_30 + param_5[0xb];
                  local_44 = local_44 + param_4[0xb];
                  local_5c = local_5c + param_6[0xb];
                  local_80 = local_80 + -1;
                } while (local_80 != 0);
              }
              local_4c = local_40 + local_4c;
              local_30 = local_30 + param_5[0xd];
              local_44 = local_44 + param_4[0xd];
              local_2c = local_2c + 1;
              local_5c = local_5c + param_6[0xd];
            } while (local_2c < local_70);
          }
          local_8 = 0xffffffff;
          FUN_100101e3();
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


