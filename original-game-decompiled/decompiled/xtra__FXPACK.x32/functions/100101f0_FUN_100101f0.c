
/* ==== FUN_100101f0 @ 100101f0 ==== 
 * signature: undefined __stdcall FUN_100101f0(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6, int param_7, int param_8, int param_9, int param_10, undefined4 param_11, undefined4 param_12, int param_13)
 * body: 100101f0-1001059a
 */

void FUN_100101f0(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,int param_7,int param_8,int param_9,
                 int param_10,undefined4 param_11,undefined4 param_12,int param_13)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  byte bVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar10;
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
  float local_44;
  byte *local_40;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  int local_2c;
  undefined1 *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  byte local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001059b;
  *unaff_FS_OFFSET = &local_10;
  local_20 = 0;
  puVar8 = param_5 + 1;
  FUN_1002e400((int)puVar8);
  FUN_1002e3f0((int)puVar8);
  iVar2 = (**(code **)*param_2)(&local_20);
  if (local_20 == 0) {
    local_28 = (undefined1 *)(**(code **)*param_5)(&local_20);
    if (local_20 == 0) {
      local_34 = (**(code **)*param_4)(&local_20);
      if ((((local_20 == 0) && (iVar2 != 0)) && (local_28 != (undefined1 *)0x0)) && (local_34 != 0))
      {
        local_40 = (byte *)(**(code **)*param_6)(&local_20);
        if (local_20 == 0) {
          local_4c = FUN_1002e3e0((int)puVar8);
          local_54 = FUN_1002e3d0((int)puVar8);
          local_24 = FUN_1002e3c0((int)puVar8);
          FUN_1002e3b0(puVar8);
          local_5c = *(int *)(*(int *)(param_1 + 4) + 0x864);
          local_64 = *(int *)(*(int *)(param_1 + 4) + 0x868);
          uVar3 = FUN_1002e400((int)(param_4 + 0x10));
          local_1c = (float)FUN_1002e3f0((int)(param_4 + 0x10));
          local_2c = FUN_1002e3b0(puVar8);
          if ((uVar3 & 1) != 0) {
            uVar3 = uVar3 + 1;
          }
          if (((uint)local_1c & 1) != 0) {
            local_1c = (float)((int)local_1c + 1);
          }
          iVar2 = (int)uVar3 >> 1;
          local_1c = (float)((int)local_1c >> 1);
          piVar9 = local_9c;
          for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *piVar9 = *param_3;
            param_3 = param_3 + 1;
            piVar9 = piVar9 + 1;
          }
          local_8 = 0;
          local_30 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / (float)iVar2;
          if (local_24 < param_8) {
            iVar2 = (iVar2 - param_8) + local_24;
          }
          else {
            iVar2 = (param_8 - local_24) + iVar2;
          }
          local_38 = (float)iVar2 * local_30;
          local_18 = (float)param_10;
          local_30 = local_18 * local_30;
          if (local_2c < param_7) {
            iVar2 = local_2c - param_7;
          }
          else {
            iVar2 = param_7 - local_2c;
          }
          if (local_24 < local_4c) {
            local_74 = (float)(int)local_1c;
            local_70 = (float)((int)local_1c + iVar2);
            local_6c = (float)param_9;
            local_68 = local_2c - param_7;
            local_1c = local_6c;
            do {
              local_44 = local_70 * (local_38 / local_74);
              local_50 = local_24 - param_8;
              local_48 = local_68;
              local_3c = local_6c * (local_38 / local_74);
              if (local_2c < local_54) {
                local_58 = local_54 - local_2c;
                do {
                  lVar10 = __ftol();
                  iVar6 = ((uint)lVar10 & 0xff) * 4 + *(int *)(param_1 + 4);
                  iVar2 = *(int *)(iVar6 + 0x454);
                  iVar6 = *(int *)(iVar6 + 0x54);
                  local_60 = *(int *)(param_13 + 0x1c);
                  iVar4 = iVar6 * local_48 + iVar2 * local_50 >> 8;
                  iVar2 = iVar2 * local_48 - iVar6 * local_50 >> 8;
                  if (((iVar2 < local_9c[0]) || (local_9c[2] <= iVar2)) ||
                     ((iVar4 <= local_9c[1] ||
                      ((local_9c[3] <= iVar4 ||
                       (bVar7 = *(byte *)(local_64 + param_4[0xf] * iVar4 + param_4[0xb] * iVar2),
                       (int)(uint)bVar7 <= local_60)))))) {
                    bVar7 = 0;
                  }
                  else {
                    sVar1 = *(short *)(param_2[0xf] * iVar4 + param_2[0xb] * iVar2 + local_5c);
                    uVar5 = sVar1 >> 5;
                    local_1c = (float)(CONCAT13((char)sVar1,(undefined3)local_1c) & 0x1fffffff);
                    local_11 = (byte)(uVar5 >> 5) & 0x1f;
                    local_18 = (float)(CONCAT13((char)uVar5,(undefined3)local_18) & 0x1fffffff);
                  }
                  *local_40 = bVar7;
                  if (bVar7 != 0) {
                    local_28[2] = local_11;
                    local_28[1] = local_18._3_1_;
                    *local_28 = local_1c._3_1_;
                  }
                  local_44 = local_44 + local_3c;
                  local_48 = local_48 + 1;
                  local_28 = local_28 + param_5[0xb];
                  local_34 = local_34 + param_4[0xb];
                  local_40 = local_40 + param_6[0xb];
                  local_58 = local_58 + -1;
                } while (local_58 != 0);
              }
              local_38 = local_38 + local_30;
              local_34 = local_34 + param_4[0xd];
              local_28 = local_28 + param_5[0xd];
              local_24 = local_24 + 1;
              local_40 = local_40 + param_6[0xd];
            } while (local_24 < local_4c);
          }
          local_8 = 0xffffffff;
          FUN_100105a5();
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


