
/* ==== FUN_1000e080 @ 1000e080 ==== 
 * signature: undefined __stdcall FUN_1000e080(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, int param_8, int param_9, void * param_10, int param_11, int param_12)
 * body: 1000e080-1000e47d
 */

void FUN_1000e080(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6,int param_7,int param_8,int param_9,void *param_10,
                 int param_11,int param_12)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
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
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  byte *local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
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
  pcStack_c = FUN_1000e47e;
  local_11._1_3_ = (undefined3)*unaff_FS_OFFSET;
  uStack_d = (undefined1)((uint)*unaff_FS_OFFSET >> 0x18);
  *unaff_FS_OFFSET = (int)&local_11 + 1;
  local_28 = 0;
  puVar8 = param_5 + 1;
  FUN_1002e400((int)puVar8);
  FUN_1002e3f0((int)puVar8);
  iVar3 = (**(code **)*param_2)(&local_28);
  if (local_28 == 0) {
    local_34 = (byte *)(**(code **)*param_5)(&local_28);
    if (local_28 == 0) {
      local_30 = (**(code **)*param_4)(&local_28);
      if ((((local_28 == 0) && (iVar3 != 0)) && (local_34 != (byte *)0x0)) && (local_30 != 0)) {
        local_48 = FUN_1002e3e0((int)puVar8);
        local_50 = FUN_1002e3d0((int)puVar8);
        local_20 = FUN_1002e3c0((int)puVar8);
        FUN_1002e3b0(puVar8);
        local_60 = *(int *)(*(int *)(param_1 + 4) + 0x864);
        local_5c = *(int *)(*(int *)(param_1 + 4) + 0x868);
        uVar4 = FUN_1002e400((int)(param_4 + 0x10));
        local_18 = (byte)uVar4;
        uStack_17 = (undefined2)((uint)uVar4 >> 8);
        bStack_15 = (byte)((uint)uVar4 >> 0x18);
        uVar5 = FUN_1002e3f0((int)(param_4 + 0x10));
        local_24 = FUN_1002e3b0(puVar8);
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
        piVar9 = local_9c;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar9 = *param_3;
          param_3 = param_3 + 1;
          piVar9 = piVar9 + 1;
        }
        local_8 = 0;
        local_1c = (float)CONCAT13(bStack_15,CONCAT21(uStack_17,local_18));
        fVar1 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / local_1c;
        if (local_20 < param_7) {
          iVar3 = (local_20 - param_7) + CONCAT13(bStack_15,CONCAT21(uStack_17,local_18));
        }
        else {
          iVar3 = (param_7 - local_20) + CONCAT13(bStack_15,CONCAT21(uStack_17,local_18));
        }
        local_38 = (float)iVar3 * fVar1;
        local_2c = (float)param_9;
        local_18 = SUB41(local_2c,0);
        uStack_17 = (undefined2)((uint)local_2c >> 8);
        bStack_15 = (byte)((uint)local_2c >> 0x18);
        local_2c = local_2c * fVar1;
        if (local_24 < param_6) {
          iVar3 = local_24 - param_6;
        }
        else {
          iVar3 = param_6 - local_24;
        }
        if (local_20 < local_48) {
          bStack_15 = (byte)((int)uVar5 >> 0x19);
          local_74 = (float)CONCAT13(bStack_15,(int3)((int)uVar5 >> 1));
          local_70 = (float)(iVar3 + ((int)uVar5 >> 1));
          local_6c = (float)param_8;
          local_18 = SUB41(local_6c,0);
          uStack_17 = (undefined2)((uint)local_6c >> 8);
          bStack_15 = (byte)((uint)local_6c >> 0x18);
          local_68 = local_24 - param_6;
          do {
            local_40 = local_70 * (local_38 / local_74);
            local_4c = local_20 - param_7;
            local_44 = local_68;
            local_3c = local_6c * (local_38 / local_74);
            if (local_24 < local_50) {
              local_54 = local_50 - local_24;
              do {
                lVar11 = __ftol();
                iVar6 = ((uint)lVar11 & 0xff) * 4 + *(int *)(param_1 + 4);
                iVar3 = *(int *)(iVar6 + 0x454);
                iVar6 = *(int *)(iVar6 + 0x54);
                local_58 = *(int *)(param_12 + 0x1c);
                local_64 = param_2[0xb];
                iVar10 = iVar6 * local_44 + iVar3 * local_4c >> 8;
                iVar3 = iVar3 * local_44 - iVar6 * local_4c >> 8;
                if (((iVar3 < local_9c[0]) || (local_9c[2] <= iVar3)) ||
                   ((iVar10 <= local_9c[1] || (local_9c[3] <= iVar10)))) {
LAB_1000e362:
                  bVar2 = 0;
                }
                else {
                  puVar7 = (undefined1 *)(local_60 + param_2[0xf] * iVar10 + iVar3 * local_64);
                  bVar2 = *(byte *)(param_4[0xf] * iVar10 + param_4[0xb] * iVar3 + local_5c);
                  if ((int)(uint)bVar2 <= local_58) goto LAB_1000e362;
                  bStack_15 = puVar7[2];
                  local_11 = CONCAT31(local_11._1_3_,*puVar7);
                  local_1c = (float)CONCAT13(puVar7[1],(undefined3)local_1c);
                }
                if (bVar2 != 0) {
                  uVar5 = (uint)bVar2;
                  if (((int)uVar5 < *(int *)(param_12 + 0x18)) || (param_11 != 0xff)) {
                    FUN_10032020(param_10,*local_34,&local_14,&local_13,&local_12);
                    if (param_11 != 0xff) {
                      uVar5 = (int)(uVar5 * param_11) >> 8;
                    }
                    bStack_15 = (char)(((uint)bStack_15 - (uint)local_14) * uVar5 >> 8) + local_14;
                    local_1c = (float)CONCAT13((char)((((uint)local_1c >> 0x18) - (uint)local_13) *
                                                      uVar5 >> 8) + local_13,(undefined3)local_1c);
                    local_11 = CONCAT31(local_11._1_3_,
                                        (char)(((local_11 & 0xff) - (uint)local_12) * uVar5 >> 8) +
                                        local_12);
                  }
                  bVar2 = FUN_10032060(param_10,bStack_15,local_1c._3_1_,(byte)local_11);
                  *local_34 = bVar2;
                }
                local_40 = local_40 + local_3c;
                local_44 = local_44 + 1;
                local_34 = local_34 + param_5[0xb];
                local_30 = local_30 + param_4[0xb];
                local_54 = local_54 + -1;
              } while (local_54 != 0);
            }
            local_38 = local_2c + local_38;
            local_20 = local_20 + 1;
            local_34 = local_34 + param_5[0xd];
            local_30 = local_30 + param_4[0xd];
          } while (local_20 < local_48);
        }
        local_8 = 0xffffffff;
        FUN_1000e488();
      }
    }
  }
  *unaff_FS_OFFSET = CONCAT13(uStack_d,local_11._1_3_);
  return;
}


