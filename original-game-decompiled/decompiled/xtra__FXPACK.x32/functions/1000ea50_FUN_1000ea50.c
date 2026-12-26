
/* ==== FUN_1000ea50 @ 1000ea50 ==== 
 * signature: undefined __stdcall FUN_1000ea50(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, int param_8, int param_9, void * param_10, int param_11, int param_12)
 * body: 1000ea50-1000ee55
 */

void FUN_1000ea50(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6,int param_7,int param_8,int param_9,void *param_10,
                 int param_11,int param_12)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int *piVar9;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar10;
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
  int local_30;
  float local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  byte bStack_12;
  byte bStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  code *pcStack_c;
  undefined4 local_8;
  
  uVar1 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ee56;
  uStack_10 = (undefined1)uVar1;
  uStack_f = (undefined1)((uint)uVar1 >> 8);
  uStack_e = (undefined1)((uint)uVar1 >> 0x10);
  uStack_d = (undefined1)((uint)uVar1 >> 0x18);
  *unaff_FS_OFFSET = &uStack_10;
  local_34 = 0;
  puVar7 = param_5 + 1;
  FUN_1002e400((int)puVar7);
  FUN_1002e3f0((int)puVar7);
  iVar3 = (**(code **)*param_2)(&local_34);
  if (local_34 == 0) {
    local_3c = (byte *)(**(code **)*param_5)(&local_34);
    if (local_34 == 0) {
      local_38 = (**(code **)*param_4)(&local_34);
      if ((((local_34 == 0) && (iVar3 != 0)) && (local_3c != (byte *)0x0)) && (local_38 != 0)) {
        local_44 = FUN_1002e3e0((int)puVar7);
        local_4c = FUN_1002e3d0((int)puVar7);
        local_28 = FUN_1002e3c0((int)puVar7);
        FUN_1002e3b0(puVar7);
        local_54 = *(int *)(*(int *)(param_1 + 4) + 0x864);
        local_5c = *(int *)(*(int *)(param_1 + 4) + 0x868);
        uVar4 = FUN_1002e400((int)(param_4 + 0x10));
        local_1c = (float)FUN_1002e3f0((int)(param_4 + 0x10));
        local_30 = FUN_1002e3b0(puVar7);
        if ((uVar4 & 1) != 0) {
          uVar4 = uVar4 + 1;
        }
        if (((uint)local_1c & 1) != 0) {
          local_1c = (float)((int)local_1c + 1);
        }
        iVar3 = (int)uVar4 >> 1;
        local_1c = (float)((int)local_1c >> 1);
        piVar9 = local_94;
        for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar9 = *param_3;
          param_3 = param_3 + 1;
          piVar9 = piVar9 + 1;
        }
        local_8 = 0;
        local_20 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / (float)iVar3;
        if (local_28 < param_7) {
          iVar3 = (local_28 - param_7) + iVar3;
        }
        else {
          iVar3 = (iVar3 - local_28) + param_7;
        }
        local_24 = (float)iVar3 * local_20;
        local_2c = (float)param_9;
        local_20 = local_2c * local_20;
        if (local_30 < param_6) {
          iVar3 = ((int)local_1c - param_6) + local_30;
        }
        else {
          iVar3 = ((int)local_1c - local_30) + param_6;
        }
        if (local_28 < local_44) {
          local_6c = (float)(int)local_1c;
          local_68 = (float)iVar3;
          local_64 = (float)param_8;
          local_60 = local_30 - param_6;
          do {
            local_2c = (local_24 / local_6c) * local_68;
            local_48 = local_28 - param_7;
            local_40 = local_60;
            local_1c = (local_24 / local_6c) * local_64;
            if (local_30 < local_4c) {
              local_50 = local_4c - local_30;
              do {
                lVar10 = __ftol();
                iVar6 = ((uint)lVar10 & 0xff) * 4 + *(int *)(param_1 + 4);
                iVar3 = *(int *)(iVar6 + 0x454);
                iVar6 = *(int *)(iVar6 + 0x54);
                local_58 = *(int *)(param_12 + 0x1c);
                iVar5 = iVar6 * local_40 + iVar3 * local_48 >> 8;
                iVar3 = iVar3 * local_40 - iVar6 * local_48 >> 8;
                if (((iVar3 < local_94[0]) || (local_94[2] <= iVar3)) ||
                   ((iVar5 <= local_94[1] ||
                    ((local_94[3] <= iVar5 ||
                     (pbVar8 = (byte *)(param_4[0xf] * iVar5 + param_4[0xb] * iVar3 + local_5c),
                     (int)(uint)*pbVar8 <= local_58)))))) {
                  bVar2 = 0;
                }
                else {
                  FUN_10032020(param_10,*(byte *)(param_2[0xb] * iVar3 + param_2[0xf] * iVar5 +
                                                 local_54),&bStack_11,&bStack_12,&local_13);
                  bVar2 = *pbVar8;
                }
                if (bVar2 != 0) {
                  uVar4 = (uint)bVar2;
                  if (((int)uVar4 < *(int *)(param_12 + 0x18)) || (param_11 != 0xff)) {
                    FUN_10032020(param_10,*local_3c,&local_16,&local_15,&local_14);
                    if (param_11 != 0xff) {
                      uVar4 = (int)(param_11 * uVar4) >> 8;
                    }
                    bStack_11 = (char)(((uint)bStack_11 - (uint)local_16) * uVar4 >> 8) + local_16;
                    bStack_12 = (char)(((uint)bStack_12 - (uint)local_15) * uVar4 >> 8) + local_15;
                    local_13 = (char)(((uint)local_13 - (uint)local_14) * uVar4 >> 8) + local_14;
                  }
                  bVar2 = FUN_10032060(param_10,bStack_11,bStack_12,local_13);
                  *local_3c = bVar2;
                }
                local_2c = local_2c + local_1c;
                local_40 = local_40 + 1;
                local_3c = local_3c + param_5[0xb];
                local_38 = local_38 + param_4[0xb];
                local_50 = local_50 + -1;
              } while (local_50 != 0);
            }
            local_24 = local_24 + local_20;
            local_28 = local_28 + 1;
            local_3c = local_3c + param_5[0xd];
            local_38 = local_38 + param_4[0xd];
          } while (local_28 < local_44);
        }
        local_8 = 0xffffffff;
        FUN_1000ee60();
      }
    }
  }
  *unaff_FS_OFFSET = CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,uStack_10)));
  return;
}


