
/* ==== FUN_10010f00 @ 10010f00 ==== 
 * signature: undefined __stdcall FUN_10010f00(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6, int param_7, int param_8, int param_9, int param_10, void * param_11, undefined4 param_12, int param_13)
 * body: 10010f00-1001140c
 */

void FUN_10010f00(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,int param_7,int param_8,int param_9,
                 int param_10,void *param_11,undefined4 param_12,int param_13)

{
  int iVar1;
  uint uVar2;
  char cVar4;
  int iVar3;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar11;
  int local_b8 [10];
  float local_90;
  float local_8c;
  float local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  float local_5c;
  char *local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  int local_44;
  float local_40;
  int local_3c;
  int local_38;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  byte local_12;
  undefined1 local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001140d;
  *unaff_FS_OFFSET = &local_10;
  local_2c = 0;
  puVar7 = param_5 + 1;
  FUN_1002e400((int)puVar7);
  FUN_1002e3f0((int)puVar7);
  iVar1 = (**(code **)*param_2)(&local_2c);
  if (local_2c == 0) {
    local_34 = (undefined1 *)(**(code **)*param_5)(&local_2c);
    if (local_2c == 0) {
      local_44 = (**(code **)*param_4)(&local_2c);
      if ((((local_2c == 0) && (iVar1 != 0)) && (local_34 != (undefined1 *)0x0)) && (local_44 != 0))
      {
        local_58 = (char *)(**(code **)*param_6)(&local_2c);
        if (local_2c == 0) {
          local_6c = FUN_1002e3e0((int)puVar7);
          local_74 = FUN_1002e3d0((int)puVar7);
          local_30 = FUN_1002e3c0((int)puVar7);
          FUN_1002e3b0(puVar7);
          local_7c = *(int *)(*(int *)(param_1 + 4) + 0x864);
          local_80 = *(int *)(*(int *)(param_1 + 4) + 0x868);
          uVar2 = FUN_1002e400((int)(param_4 + 0x10));
          local_28 = (float)FUN_1002e3f0((int)(param_4 + 0x10));
          local_3c = FUN_1002e3b0(puVar7);
          if ((uVar2 & 1) != 0) {
            uVar2 = uVar2 + 1;
          }
          if (((uint)local_28 & 1) != 0) {
            local_28 = (float)((int)local_28 + 1);
          }
          iVar1 = (int)uVar2 >> 1;
          local_28 = (float)((int)local_28 >> 1);
          piVar9 = local_b8;
          for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar9 = *param_3;
            param_3 = param_3 + 1;
            piVar9 = piVar9 + 1;
          }
          local_8 = 0;
          local_40 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / (float)iVar1;
          if (local_30 < param_8) {
            iVar1 = (iVar1 - param_8) + local_30;
          }
          else {
            iVar1 = (param_8 - local_30) + iVar1;
          }
          local_48 = (float)iVar1 * local_40;
          local_24 = (float)param_10;
          local_40 = local_24 * local_40;
          if (local_3c < param_7) {
            iVar1 = local_3c - param_7;
          }
          else {
            iVar1 = param_7 - local_3c;
          }
          if (local_30 < local_6c) {
            local_90 = (float)(int)local_28;
            local_8c = (float)((int)local_28 + iVar1);
            local_88 = (float)param_9;
            local_84 = local_3c - param_7;
            local_28 = local_88;
            do {
              local_5c = (local_48 / local_90) * local_8c;
              local_70 = local_30 - param_8;
              local_60 = local_84;
              local_4c = (local_48 / local_90) * local_88;
              if (local_3c < local_74) {
                local_78 = local_74 - local_3c;
                do {
                  lVar11 = __ftol();
                  iVar3 = ((uint)lVar11 & 0xff) * 4 + *(int *)(param_1 + 4);
                  iVar1 = *(int *)(iVar3 + 0x454);
                  iVar3 = *(int *)(iVar3 + 0x54);
                  iVar10 = iVar1 * local_60 - iVar3 * local_70;
                  iVar1 = iVar3 * local_60 + iVar1 * local_70;
                  local_68 = param_2[0xf];
                  local_64 = param_2[0xb];
                  iVar3 = iVar1 >> 8;
                  iVar5 = iVar10 >> 8;
                  if (((iVar5 < local_b8[0]) || (local_b8[2] <= iVar5)) ||
                     ((iVar3 <= local_b8[1] || (local_b8[3] <= iVar3)))) {
LAB_10011367:
                    cVar4 = '\0';
                  }
                  else {
                    iVar1 = iVar1 + iVar3 * -0x100;
                    iVar10 = iVar10 + iVar5 * -0x100;
                    local_38 = iVar10 * iVar1 >> 8;
                    local_54 = iVar1 - local_38;
                    iVar10 = iVar10 - local_38;
                    local_50 = (0x100 - iVar10) - iVar1;
                    pbVar8 = (byte *)(param_4[0xf] * iVar3 + param_4[0xb] * iVar5 + local_80);
                    if ((int)(uint)*pbVar8 <= *(int *)(param_13 + 0x1c)) goto LAB_10011367;
                    pbVar6 = (byte *)(local_7c + local_64 * iVar5 + local_68 * iVar3);
                    FUN_10032020(param_11,*pbVar6,&local_1c,&local_18,&local_12);
                    FUN_10032020(param_11,pbVar6[local_68],&local_1b,&local_17,&local_14);
                    FUN_10032020(param_11,pbVar6[local_64],&local_1d,&local_19,&local_15);
                    FUN_10032020(param_11,pbVar6[local_68 + local_64],&local_1a,&local_16,&local_13)
                    ;
                    local_11 = (undefined1)
                               ((uint)local_1d * iVar10 + (uint)local_1c * local_50 +
                                (uint)local_1b * local_54 + (uint)local_1a * local_38 >> 8);
                    local_24 = (float)CONCAT13((char)((uint)local_19 * iVar10 +
                                                      (uint)local_18 * local_50 +
                                                      (uint)local_17 * local_54 +
                                                      (uint)local_16 * local_38 >> 8),
                                               (undefined3)local_24);
                    local_28 = (float)CONCAT13((char)((uint)local_15 * iVar10 +
                                                      (uint)local_14 * local_54 +
                                                      (uint)local_13 * local_38 +
                                                      (uint)local_12 * local_50 >> 8),
                                               (undefined3)local_28);
                    cVar4 = (char)((uint)pbVar8[param_4[0xb] + param_4[0xf]] * local_38 +
                                   (uint)pbVar8[param_4[0xb]] * iVar10 +
                                   (uint)pbVar8[param_4[0xf]] * local_54 + (uint)*pbVar8 * local_50
                                  >> 8);
                  }
                  *local_58 = cVar4;
                  if (cVar4 != '\0') {
                    local_34[2] = local_11;
                    local_34[1] = local_24._3_1_;
                    *local_34 = local_28._3_1_;
                  }
                  local_5c = local_5c + local_4c;
                  local_60 = local_60 + 1;
                  local_34 = local_34 + param_5[0xb];
                  local_44 = local_44 + param_4[0xb];
                  local_58 = local_58 + param_6[0xb];
                  local_78 = local_78 + -1;
                } while (local_78 != 0);
              }
              local_48 = local_48 + local_40;
              local_44 = local_44 + param_4[0xd];
              local_34 = local_34 + param_5[0xd];
              local_30 = local_30 + 1;
              local_58 = local_58 + param_6[0xd];
            } while (local_30 < local_6c);
          }
          local_8 = 0xffffffff;
          FUN_10011417();
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


