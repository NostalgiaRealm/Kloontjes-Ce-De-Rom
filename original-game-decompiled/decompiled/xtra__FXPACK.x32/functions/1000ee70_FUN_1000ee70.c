
/* ==== FUN_1000ee70 @ 1000ee70 ==== 
 * signature: undefined __stdcall FUN_1000ee70(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, int param_8, int param_9, void * param_10, int param_11, int param_12)
 * body: 1000ee70-1000f3d4
 */

void FUN_1000ee70(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6,int param_7,int param_8,int param_9,void *param_10,
                 int param_11,int param_12)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar13;
  int local_b4 [10];
  float local_8c;
  float local_88;
  float local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  float local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  byte *local_44;
  int local_40;
  float local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  byte local_24;
  undefined2 uStack_23;
  byte bStack_21;
  byte local_20;
  byte local_1f;
  byte local_1e;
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
  undefined4 local_11;
  undefined1 uStack_d;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000f3d5;
  local_11._1_3_ = (undefined3)*unaff_FS_OFFSET;
  uStack_d = (undefined1)((uint)*unaff_FS_OFFSET >> 0x18);
  *unaff_FS_OFFSET = (int)&local_11 + 1;
  local_38 = 0;
  puVar9 = param_5 + 1;
  FUN_1002e400((int)puVar9);
  FUN_1002e3f0((int)puVar9);
  iVar3 = (**(code **)*param_2)(&local_38);
  if (local_38 == 0) {
    local_44 = (byte *)(**(code **)*param_5)(&local_38);
    if (local_38 == 0) {
      local_40 = (**(code **)*param_4)(&local_38);
      if ((((local_38 == 0) && (iVar3 != 0)) && (local_44 != (byte *)0x0)) && (local_40 != 0)) {
        local_68 = FUN_1002e3e0((int)puVar9);
        local_70 = FUN_1002e3d0((int)puVar9);
        local_2c = FUN_1002e3c0((int)puVar9);
        FUN_1002e3b0(puVar9);
        local_78 = *(int *)(*(int *)(param_1 + 4) + 0x864);
        local_7c = *(int *)(*(int *)(param_1 + 4) + 0x868);
        uVar4 = FUN_1002e400((int)(param_4 + 0x10));
        local_24 = (byte)uVar4;
        uStack_23 = (undefined2)((uint)uVar4 >> 8);
        bStack_21 = (byte)((uint)uVar4 >> 0x18);
        uVar5 = FUN_1002e3f0((int)(param_4 + 0x10));
        local_34 = FUN_1002e3b0(puVar9);
        if ((local_24 & 1) != 0) {
          iVar3 = CONCAT13(bStack_21,CONCAT21(uStack_23,local_24)) + 1;
          local_24 = (byte)iVar3;
          uStack_23 = (undefined2)((uint)iVar3 >> 8);
          bStack_21 = (byte)((uint)iVar3 >> 0x18);
        }
        if ((uVar5 & 1) != 0) {
          uVar5 = uVar5 + 1;
        }
        iVar3 = CONCAT13(bStack_21,CONCAT21(uStack_23,local_24)) >> 1;
        local_24 = (byte)iVar3;
        uStack_23 = (undefined2)((uint)iVar3 >> 8);
        bStack_21 = (char)bStack_21 >> 1;
        piVar11 = local_b4;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar11 = *param_3;
          param_3 = param_3 + 1;
          piVar11 = piVar11 + 1;
        }
        local_8 = 0;
        local_28 = (float)CONCAT13(bStack_21,CONCAT21(uStack_23,local_24));
        fVar1 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / local_28;
        if (local_2c < param_7) {
          iVar3 = (local_2c - param_7) + CONCAT13(bStack_21,CONCAT21(uStack_23,local_24));
        }
        else {
          iVar3 = (param_7 - local_2c) + CONCAT13(bStack_21,CONCAT21(uStack_23,local_24));
        }
        local_48 = (float)iVar3 * fVar1;
        local_3c = (float)param_9;
        local_24 = SUB41(local_3c,0);
        uStack_23 = (undefined2)((uint)local_3c >> 8);
        bStack_21 = (byte)((uint)local_3c >> 0x18);
        local_3c = local_3c * fVar1;
        if (local_34 < param_6) {
          iVar3 = local_34 - param_6;
        }
        else {
          iVar3 = param_6 - local_34;
        }
        if (local_2c < local_68) {
          bStack_21 = (byte)((int)uVar5 >> 0x19);
          local_8c = (float)CONCAT13(bStack_21,(int3)((int)uVar5 >> 1));
          local_88 = (float)(iVar3 + ((int)uVar5 >> 1));
          local_84 = (float)param_8;
          local_24 = SUB41(local_84,0);
          uStack_23 = (undefined2)((uint)local_84 >> 8);
          bStack_21 = (byte)((uint)local_84 >> 0x18);
          local_80 = local_34 - param_6;
          do {
            local_58 = (local_48 / local_8c) * local_88;
            local_6c = local_2c - param_7;
            local_5c = local_80;
            local_4c = (local_48 / local_8c) * local_84;
            if (local_34 < local_70) {
              local_74 = local_70 - local_34;
              do {
                lVar13 = __ftol();
                iVar6 = ((uint)lVar13 & 0xff) * 4 + *(int *)(param_1 + 4);
                iVar3 = *(int *)(iVar6 + 0x454);
                iVar6 = *(int *)(iVar6 + 0x54);
                iVar12 = iVar3 * local_5c - iVar6 * local_6c;
                iVar3 = iVar6 * local_5c + iVar3 * local_6c;
                local_64 = param_2[0xb];
                local_60 = param_2[0xf];
                iVar7 = iVar12 >> 8;
                iVar6 = iVar3 >> 8;
                if (((iVar7 < local_b4[0]) || (local_b4[2] <= iVar7)) ||
                   ((iVar6 <= local_b4[1] || (local_b4[3] <= iVar6)))) {
LAB_1000f2b6:
                  bVar2 = 0;
                }
                else {
                  iVar3 = iVar3 + iVar6 * -0x100;
                  iVar12 = iVar12 + iVar7 * -0x100;
                  local_30 = iVar3 * iVar12 >> 8;
                  local_54 = iVar3 - local_30;
                  iVar12 = iVar12 - local_30;
                  local_50 = (0x100 - iVar12) - iVar3;
                  pbVar10 = (byte *)(param_4[0xb] * iVar7 + param_4[0xf] * iVar6 + local_7c);
                  if ((int)(uint)*pbVar10 <= *(int *)(param_12 + 0x1c)) goto LAB_1000f2b6;
                  pbVar8 = (byte *)(local_64 * iVar7 + local_60 * iVar6 + local_78);
                  FUN_10032020(param_10,*pbVar8,&local_20,&local_1c,&local_18);
                  FUN_10032020(param_10,pbVar8[local_60],&local_1e,&local_1a,&local_16);
                  FUN_10032020(param_10,pbVar8[local_64],&local_1f,&local_1b,&local_17);
                  FUN_10032020(param_10,pbVar8[local_64 + local_60],&local_1d,&local_19,&local_15);
                  bStack_21 = (byte)((uint)local_20 * local_50 + (uint)local_1f * iVar12 +
                                     (uint)local_1e * local_54 + (uint)local_1d * local_30 >> 8);
                  local_28 = (float)CONCAT13((char)((uint)local_1c * local_50 +
                                                    (uint)local_1b * iVar12 +
                                                    (uint)local_1a * local_54 +
                                                    (uint)local_19 * local_30 >> 8),
                                             (undefined3)local_28);
                  local_11 = CONCAT31(local_11._1_3_,
                                      (char)((uint)local_18 * local_50 + (uint)local_17 * iVar12 +
                                             (uint)local_16 * local_54 + (uint)local_15 * local_30
                                            >> 8));
                  bVar2 = (byte)((uint)pbVar10[param_4[0xb] + param_4[0xf]] * local_30 +
                                 (uint)pbVar10[param_4[0xb]] * iVar12 +
                                 (uint)pbVar10[param_4[0xf]] * local_54 + (uint)*pbVar10 * local_50
                                >> 8);
                }
                if (bVar2 != 0) {
                  uVar5 = (uint)bVar2;
                  if (((int)uVar5 < *(int *)(param_12 + 0x18)) || (param_11 != 0xff)) {
                    FUN_10032020(param_10,*local_44,&local_14,&local_13,&local_12);
                    if (param_11 != 0xff) {
                      uVar5 = (int)(uVar5 * param_11) >> 8;
                    }
                    bStack_21 = (char)(((uint)bStack_21 - (uint)local_14) * uVar5 >> 8) + local_14;
                    local_28 = (float)CONCAT13((char)((((uint)local_28 >> 0x18) - (uint)local_13) *
                                                      uVar5 >> 8) + local_13,(undefined3)local_28);
                    local_11 = CONCAT31(local_11._1_3_,
                                        (char)(((local_11 & 0xff) - (uint)local_12) * uVar5 >> 8) +
                                        local_12);
                  }
                  bVar2 = FUN_10032060(param_10,bStack_21,local_28._3_1_,(byte)local_11);
                  *local_44 = bVar2;
                }
                local_58 = local_58 + local_4c;
                local_5c = local_5c + 1;
                local_44 = local_44 + param_5[0xb];
                local_40 = local_40 + param_4[0xb];
                local_74 = local_74 + -1;
              } while (local_74 != 0);
            }
            local_48 = local_48 + local_3c;
            local_2c = local_2c + 1;
            local_44 = local_44 + param_5[0xd];
            local_40 = local_40 + param_4[0xd];
          } while (local_2c < local_68);
        }
        local_8 = 0xffffffff;
        FUN_1000f3df();
      }
    }
  }
  *unaff_FS_OFFSET = CONCAT13(uStack_d,local_11._1_3_);
  return;
}


