
/* ==== FUN_1000e4a0 @ 1000e4a0 ==== 
 * signature: undefined __stdcall FUN_1000e4a0(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, int param_8, int param_9, void * param_10, int param_11, int param_12)
 * body: 1000e4a0-1000ea2d
 */

void FUN_1000e4a0(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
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
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar15;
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
  int local_70;
  uint local_6c;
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
  byte *local_40;
  int local_3c;
  float local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  byte *local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined2 uStack_1b;
  undefined1 uStack_19;
  byte local_18;
  undefined2 uStack_17;
  byte bStack_15;
  byte local_14;
  byte local_13;
  byte local_12;
  undefined4 local_11;
  undefined1 uStack_d;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ea2e;
  local_11._1_3_ = (undefined3)*unaff_FS_OFFSET;
  uStack_d = (undefined1)((uint)*unaff_FS_OFFSET >> 0x18);
  *unaff_FS_OFFSET = (int)&local_11 + 1;
  local_34 = 0;
  puVar10 = param_5 + 1;
  FUN_1002e400((int)puVar10);
  FUN_1002e3f0((int)puVar10);
  iVar3 = (**(code **)*param_2)(&local_34);
  if (local_34 == 0) {
    local_40 = (byte *)(**(code **)*param_5)(&local_34);
    if (local_34 == 0) {
      local_3c = (**(code **)*param_4)(&local_34);
      if ((((local_34 == 0) && (iVar3 != 0)) && (local_40 != (byte *)0x0)) && (local_3c != 0)) {
        local_68 = FUN_1002e3e0((int)puVar10);
        local_78 = FUN_1002e3d0((int)puVar10);
        local_28 = FUN_1002e3c0((int)puVar10);
        FUN_1002e3b0(puVar10);
        local_84 = *(int *)(*(int *)(param_1 + 4) + 0x864);
        local_80 = *(int *)(*(int *)(param_1 + 4) + 0x868);
        uVar4 = FUN_1002e400((int)(param_4 + 0x10));
        local_18 = (byte)uVar4;
        uStack_17 = (undefined2)((uint)uVar4 >> 8);
        bStack_15 = (byte)((uint)uVar4 >> 0x18);
        uVar5 = FUN_1002e3f0((int)(param_4 + 0x10));
        local_30 = FUN_1002e3b0(puVar10);
        if ((local_18 & 1) != 0) {
          iVar3 = CONCAT13(bStack_15,CONCAT21(uStack_17,local_18)) + 1;
          local_18 = (byte)iVar3;
          uStack_17 = (undefined2)((uint)iVar3 >> 8);
          bStack_15 = (byte)((uint)iVar3 >> 0x18);
        }
        if ((uVar5 & 1) != 0) {
          uVar5 = uVar5 + 1;
        }
        iVar3 = CONCAT13(bStack_15,CONCAT21(uStack_17,local_18)) >> 1;
        local_18 = (byte)iVar3;
        uStack_17 = (undefined2)((uint)iVar3 >> 8);
        bStack_15 = (char)bStack_15 >> 1;
        piVar12 = local_bc;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar12 = *param_3;
          param_3 = param_3 + 1;
          piVar12 = piVar12 + 1;
        }
        local_8 = 0;
        local_20 = (float)CONCAT13(bStack_15,CONCAT21(uStack_17,local_18));
        fVar1 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / local_20;
        if (local_28 < param_7) {
          iVar3 = (local_28 - param_7) + CONCAT13(bStack_15,CONCAT21(uStack_17,local_18));
        }
        else {
          iVar3 = (param_7 - local_28) + CONCAT13(bStack_15,CONCAT21(uStack_17,local_18));
        }
        local_48 = (float)iVar3 * fVar1;
        local_38 = (float)param_9;
        local_18 = SUB41(local_38,0);
        uStack_17 = (undefined2)((uint)local_38 >> 8);
        bStack_15 = (byte)((uint)local_38 >> 0x18);
        local_38 = local_38 * fVar1;
        if (local_30 < param_6) {
          iVar3 = local_30 - param_6;
        }
        else {
          iVar3 = param_6 - local_30;
        }
        if (local_28 < local_68) {
          bStack_15 = (byte)((int)uVar5 >> 0x19);
          local_94 = (float)CONCAT13(bStack_15,(int3)((int)uVar5 >> 1));
          local_90 = (float)(iVar3 + ((int)uVar5 >> 1));
          local_8c = (float)param_8;
          local_18 = SUB41(local_8c,0);
          uStack_17 = (undefined2)((uint)local_8c >> 8);
          bStack_15 = (byte)((uint)local_8c >> 0x18);
          local_88 = local_30 - param_6;
          do {
            local_58 = (local_48 / local_94) * local_90;
            local_74 = local_28 - param_7;
            local_5c = local_88;
            local_4c = (local_48 / local_94) * local_8c;
            if (local_30 < local_78) {
              local_7c = local_78 - local_30;
              do {
                lVar15 = __ftol();
                iVar6 = ((uint)lVar15 & 0xff) * 4 + *(int *)(param_1 + 4);
                iVar3 = *(int *)(iVar6 + 0x454);
                iVar6 = *(int *)(iVar6 + 0x54);
                iVar7 = iVar3 * local_5c - iVar6 * local_74;
                iVar3 = iVar6 * local_5c + iVar3 * local_74;
                local_44 = *(byte **)(param_12 + 0x1c);
                iVar13 = iVar7 >> 8;
                iVar6 = param_2[0xf];
                local_1c = (undefined1)iVar6;
                uStack_1b = (undefined2)((uint)iVar6 >> 8);
                uStack_19 = (undefined1)((uint)iVar6 >> 0x18);
                local_70 = param_2[0xb];
                iVar8 = iVar3 >> 8;
                if (((iVar13 < local_bc[0]) || (local_bc[2] <= iVar13)) ||
                   ((iVar8 <= local_bc[1] || (local_bc[3] <= iVar8)))) {
LAB_1000e90b:
                  bVar2 = 0;
                }
                else {
                  iVar3 = iVar3 + iVar8 * -0x100;
                  iVar7 = iVar7 + iVar13 * -0x100;
                  local_2c = iVar7 * iVar3 >> 8;
                  local_54 = iVar3 - local_2c;
                  iVar7 = iVar7 - local_2c;
                  local_50 = (0x100 - iVar7) - iVar3;
                  pbVar11 = (byte *)(iVar13 * local_70 + iVar8 * iVar6 + local_84);
                  local_64 = param_4[0xb];
                  local_60 = param_4[0xf];
                  pbVar14 = (byte *)(iVar13 * local_64 + iVar8 * local_60 + local_80);
                  local_6c = (uint)*pbVar14;
                  if ((int)local_6c <= (int)local_44) goto LAB_1000e90b;
                  local_44 = pbVar11 + iVar6;
                  local_24 = pbVar11 + local_70;
                  pbVar9 = local_24 + iVar6;
                  local_11 = CONCAT31(local_11._1_3_,
                                      (char)((uint)*pbVar11 * local_50 + (uint)*local_44 * local_54
                                             + (uint)*local_24 * iVar7 + (uint)*pbVar9 * local_2c >>
                                            8));
                  iVar3 = (uint)local_24[1] * iVar7;
                  local_1c = (undefined1)iVar3;
                  uStack_1b = (undefined2)((uint)iVar3 >> 8);
                  uStack_19 = (undefined1)((uint)iVar3 >> 0x18);
                  local_20 = (float)CONCAT13((char)((uint)pbVar9[1] * local_2c +
                                                    (uint)local_44[1] * local_54 +
                                                    (uint)pbVar11[1] * local_50 + iVar3 >> 8),
                                             (undefined3)local_20);
                  bStack_15 = (byte)((uint)pbVar9[2] * local_2c + (uint)local_44[2] * local_54 +
                                     (uint)pbVar11[2] * local_50 + (uint)local_24[2] * iVar7 >> 8);
                  bVar2 = (byte)((uint)pbVar14[local_64 + local_60] * local_2c +
                                 (uint)pbVar14[local_64] * iVar7 +
                                 (uint)pbVar14[local_60] * local_54 + local_50 * local_6c >> 8);
                }
                if (bVar2 != 0) {
                  uVar5 = (uint)bVar2;
                  if (((int)uVar5 < *(int *)(param_12 + 0x18)) || (param_11 != 0xff)) {
                    FUN_10032020(param_10,*local_40,&local_14,&local_13,&local_12);
                    if (param_11 != 0xff) {
                      uVar5 = (int)(param_11 * uVar5) >> 8;
                    }
                    bStack_15 = (char)(((uint)bStack_15 - (uint)local_14) * uVar5 >> 8) + local_14;
                    local_20 = (float)CONCAT13((char)((((uint)local_20 >> 0x18) - (uint)local_13) *
                                                      uVar5 >> 8) + local_13,(undefined3)local_20);
                    local_11 = CONCAT31(local_11._1_3_,
                                        (char)(((local_11 & 0xff) - (uint)local_12) * uVar5 >> 8) +
                                        local_12);
                  }
                  bVar2 = FUN_10032060(param_10,bStack_15,local_20._3_1_,(byte)local_11);
                  *local_40 = bVar2;
                }
                local_58 = local_58 + local_4c;
                local_5c = local_5c + 1;
                local_40 = local_40 + param_5[0xb];
                local_3c = local_3c + param_4[0xb];
                local_7c = local_7c + -1;
              } while (local_7c != 0);
            }
            local_48 = local_48 + local_38;
            local_28 = local_28 + 1;
            local_40 = local_40 + param_5[0xd];
            local_3c = local_3c + param_4[0xd];
          } while (local_28 < local_68);
        }
        local_8 = 0xffffffff;
        FUN_1000ea38();
      }
    }
  }
  *unaff_FS_OFFSET = CONCAT13(uStack_d,local_11._1_3_);
  return;
}


