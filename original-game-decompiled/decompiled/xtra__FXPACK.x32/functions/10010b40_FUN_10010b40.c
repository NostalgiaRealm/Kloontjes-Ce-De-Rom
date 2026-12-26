
/* ==== FUN_10010b40 @ 10010b40 ==== 
 * signature: undefined __stdcall FUN_10010b40(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6, int param_7, int param_8, int param_9, int param_10, void * param_11, undefined4 param_12, int param_13)
 * body: 10010b40-10010ede
 */

void FUN_10010b40(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,int param_7,int param_8,int param_9,
                 int param_10,void *param_11,undefined4 param_12,int param_13)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int *piVar8;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar9;
  int local_94 [10];
  float local_6c;
  float local_68;
  float local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  byte *local_3c;
  int local_38;
  int local_34;
  undefined1 *local_30;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10010edf;
  *unaff_FS_OFFSET = &local_10;
  local_24 = 0;
  puVar6 = param_5 + 1;
  FUN_1002e400((int)puVar6);
  FUN_1002e3f0((int)puVar6);
  iVar1 = (**(code **)*param_2)(&local_24);
  if (local_24 == 0) {
    local_30 = (undefined1 *)(**(code **)*param_5)(&local_24);
    if (local_24 == 0) {
      local_38 = (**(code **)*param_4)(&local_24);
      if ((((local_24 == 0) && (iVar1 != 0)) && (local_30 != (undefined1 *)0x0)) && (local_38 != 0))
      {
        local_3c = (byte *)(**(code **)*param_6)(&local_24);
        if (local_24 == 0) {
          local_44 = FUN_1002e3e0((int)puVar6);
          local_4c = FUN_1002e3d0((int)puVar6);
          local_28 = FUN_1002e3c0((int)puVar6);
          FUN_1002e3b0(puVar6);
          local_54 = *(int *)(*(int *)(param_1 + 4) + 0x864);
          local_5c = *(int *)(*(int *)(param_1 + 4) + 0x868);
          uVar2 = FUN_1002e400((int)(param_4 + 0x10));
          local_18 = (float)FUN_1002e3f0((int)(param_4 + 0x10));
          local_34 = FUN_1002e3b0(puVar6);
          if ((uVar2 & 1) != 0) {
            uVar2 = uVar2 + 1;
          }
          if (((uint)local_18 & 1) != 0) {
            local_18 = (float)((int)local_18 + 1);
          }
          iVar1 = (int)uVar2 >> 1;
          local_18 = (float)((int)local_18 >> 1);
          piVar8 = local_94;
          for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar8 = *param_3;
            param_3 = param_3 + 1;
            piVar8 = piVar8 + 1;
          }
          local_8 = 0;
          local_1c = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / (float)iVar1;
          if (local_28 < param_8) {
            iVar1 = (iVar1 - param_8) + local_28;
          }
          else {
            iVar1 = (param_8 - local_28) + iVar1;
          }
          local_20 = (float)iVar1 * local_1c;
          local_2c = (float)param_10;
          local_1c = local_2c * local_1c;
          if (local_34 < param_7) {
            iVar1 = local_34 - param_7;
          }
          else {
            iVar1 = param_7 - local_34;
          }
          if (local_28 < local_44) {
            local_6c = (float)(int)local_18;
            local_68 = (float)((int)local_18 + iVar1);
            local_64 = (float)param_9;
            local_60 = local_34 - param_7;
            do {
              local_2c = local_68 * (local_20 / local_6c);
              local_48 = local_28 - param_8;
              local_40 = local_60;
              local_18 = local_64 * (local_20 / local_6c);
              if (local_34 < local_4c) {
                local_50 = local_4c - local_34;
                do {
                  lVar9 = __ftol();
                  iVar5 = ((uint)lVar9 & 0xff) * 4 + *(int *)(param_1 + 4);
                  iVar1 = *(int *)(iVar5 + 0x454);
                  iVar5 = *(int *)(iVar5 + 0x54);
                  local_58 = *(int *)(param_13 + 0x1c);
                  iVar3 = iVar5 * local_40 + iVar1 * local_48 >> 8;
                  iVar1 = iVar1 * local_40 - iVar5 * local_48 >> 8;
                  if (((iVar1 < local_94[0]) || (local_94[2] <= iVar1)) ||
                     ((iVar3 <= local_94[1] ||
                      ((local_94[3] <= iVar3 ||
                       (pbVar7 = (byte *)(param_4[0xf] * iVar3 + param_4[0xb] * iVar1 + local_5c),
                       (int)(uint)*pbVar7 <= local_58)))))) {
                    bVar4 = 0;
                  }
                  else {
                    FUN_10032020(param_11,*(byte *)(param_2[0xb] * iVar1 + param_2[0xf] * iVar3 +
                                                   local_54),&local_13,&local_12,&local_11);
                    bVar4 = *pbVar7;
                  }
                  *local_3c = bVar4;
                  if (bVar4 != 0) {
                    local_30[2] = local_13;
                    local_30[1] = local_12;
                    *local_30 = local_11;
                  }
                  local_2c = local_2c + local_18;
                  local_40 = local_40 + 1;
                  local_30 = local_30 + param_5[0xb];
                  local_38 = local_38 + param_4[0xb];
                  local_3c = local_3c + param_6[0xb];
                  local_50 = local_50 + -1;
                } while (local_50 != 0);
              }
              local_20 = local_1c + local_20;
              local_38 = local_38 + param_4[0xd];
              local_30 = local_30 + param_5[0xd];
              local_28 = local_28 + 1;
              local_3c = local_3c + param_6[0xd];
            } while (local_28 < local_44);
          }
          local_8 = 0xffffffff;
          FUN_10010ee9();
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


