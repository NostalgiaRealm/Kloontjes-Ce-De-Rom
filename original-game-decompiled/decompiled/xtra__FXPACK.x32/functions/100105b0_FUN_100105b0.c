
/* ==== FUN_100105b0 @ 100105b0 ==== 
 * signature: undefined __stdcall FUN_100105b0(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6, int param_7, int param_8, int param_9, int param_10, undefined4 param_11, undefined4 param_12, int param_13)
 * body: 100105b0-10010b20
 */

void FUN_100105b0(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,int param_7,int param_8,int param_9,
                 int param_10,undefined4 param_11,undefined4 param_12,int param_13)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  undefined4 uVar6;
  byte bVar7;
  char cVar10;
  int iVar8;
  uint uVar9;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar17;
  int local_d4 [10];
  float local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined2 local_88;
  undefined2 local_84;
  undefined2 local_80;
  undefined2 local_7c;
  ushort local_78;
  ushort local_74;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  float local_5c;
  char *local_58;
  undefined4 local_54;
  byte *local_50;
  int local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  int local_3c;
  float local_38;
  int local_34;
  int local_30;
  undefined1 *local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10010b21;
  *unaff_FS_OFFSET = &local_10;
  local_24 = 0;
  puVar14 = param_5 + 1;
  FUN_1002e400((int)puVar14);
  FUN_1002e3f0((int)puVar14);
  iVar8 = (**(code **)*param_2)(&local_24);
  if (local_24 == 0) {
    local_2c = (undefined1 *)(**(code **)*param_5)(&local_24);
    if (local_24 == 0) {
      local_3c = (**(code **)*param_4)(&local_24);
      if ((((local_24 == 0) && (iVar8 != 0)) && (local_2c != (undefined1 *)0x0)) && (local_3c != 0))
      {
        local_58 = (char *)(**(code **)*param_6)(&local_24);
        if (local_24 == 0) {
          local_6c = FUN_1002e3e0((int)puVar14);
          local_90 = FUN_1002e3d0((int)puVar14);
          local_28 = FUN_1002e3c0((int)puVar14);
          FUN_1002e3b0(puVar14);
          local_98 = *(int *)(*(int *)(param_1 + 4) + 0x864);
          local_9c = *(int *)(*(int *)(param_1 + 4) + 0x868);
          uVar9 = FUN_1002e400((int)(param_4 + 0x10));
          local_1c = (float)FUN_1002e3f0((int)(param_4 + 0x10));
          local_34 = FUN_1002e3b0(puVar14);
          if ((uVar9 & 1) != 0) {
            uVar9 = uVar9 + 1;
          }
          if (((uint)local_1c & 1) != 0) {
            local_1c = (float)((int)local_1c + 1);
          }
          iVar8 = (int)uVar9 >> 1;
          local_1c = (float)((int)local_1c >> 1);
          piVar16 = local_d4;
          for (iVar11 = 10; iVar11 != 0; iVar11 = iVar11 + -1) {
            *piVar16 = *param_3;
            param_3 = param_3 + 1;
            piVar16 = piVar16 + 1;
          }
          local_8 = 0;
          local_38 = (float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / (float)iVar8;
          if (local_28 < param_8) {
            iVar8 = (iVar8 - param_8) + local_28;
          }
          else {
            iVar8 = (param_8 - local_28) + iVar8;
          }
          local_44 = (float)iVar8 * local_38;
          local_18 = (float)param_10;
          local_38 = local_18 * local_38;
          if (local_34 < param_7) {
            iVar8 = local_34 - param_7;
          }
          else {
            iVar8 = param_7 - local_34;
          }
          if (local_28 < local_6c) {
            local_ac = (float)(int)local_1c;
            local_a8 = (float)((int)local_1c + iVar8);
            local_a4 = (float)param_9;
            local_a0 = local_34 - param_7;
            local_1c = local_a4;
            do {
              local_5c = (local_44 / local_ac) * local_a8;
              local_8c = local_28 - param_8;
              local_60 = local_a0;
              local_48 = (local_44 / local_ac) * local_a4;
              if (local_34 < local_90) {
                local_94 = local_90 - local_34;
                do {
                  lVar17 = __ftol();
                  iVar11 = ((uint)lVar17 & 0xff) * 4 + *(int *)(param_1 + 4);
                  iVar8 = *(int *)(iVar11 + 0x454);
                  iVar11 = *(int *)(iVar11 + 0x54);
                  iVar15 = iVar8 * local_60 - local_8c * iVar11;
                  iVar8 = iVar8 * local_8c + local_60 * iVar11;
                  local_54 = *(uint *)(param_13 + 0x1c);
                  local_20 = param_2[0xf];
                  local_40 = param_2[0xb];
                  iVar13 = iVar8 >> 8;
                  iVar11 = iVar15 >> 8;
                  if (((iVar11 < local_d4[0]) || (local_d4[2] <= iVar11)) ||
                     ((iVar13 <= local_d4[1] || (local_d4[3] <= iVar13)))) {
LAB_10010a78:
                    cVar10 = '\0';
                  }
                  else {
                    iVar8 = iVar8 + iVar13 * -0x100;
                    iVar15 = iVar15 + iVar11 * -0x100;
                    local_30 = iVar15 * iVar8 >> 8;
                    local_4c = iVar8 - local_30;
                    iVar15 = iVar15 - local_30;
                    iVar8 = (0x100 - iVar8) - iVar15;
                    local_68 = param_4[0xb];
                    local_64 = param_4[0xf];
                    local_50 = (byte *)(local_64 * iVar13 + local_68 * iVar11 + local_9c);
                    local_70 = (uint)*local_50;
                    if ((int)local_70 <= (int)local_54) goto LAB_10010a78;
                    puVar12 = (ushort *)(local_20 * iVar13 + local_40 * iVar11 + local_98);
                    sVar1 = *(short *)(local_20 + (int)(local_40 + (int)puVar12));
                    sVar2 = *(short *)(local_20 + (int)puVar12);
                    uVar3 = *(ushort *)(local_40 + (int)puVar12);
                    uVar4 = *puVar12;
                    uVar9 = local_40 >> 0x10;
                    local_40 = CONCAT22((short)uVar9,sVar1);
                    uVar6 = local_40;
                    local_40._0_1_ = (byte)sVar1;
                    bVar7 = (byte)local_40;
                    local_40._1_3_ = SUB43(uVar6,1);
                    local_40 = CONCAT31(local_40._1_3_,(byte)local_40) & 0xffffff1f;
                    local_7c._0_1_ = (byte)(sVar1 >> 5);
                    local_7c._1_1_ = (char)(sVar1 >> 0xd);
                    local_7c = CONCAT11(local_7c._1_1_,(byte)local_7c) & 0xff1f;
                    uVar9 = local_54 >> 0x10;
                    local_54 = CONCAT22((short)uVar9,sVar2);
                    uVar6 = local_54;
                    local_54._0_1_ = (byte)sVar2;
                    bVar5 = (byte)local_54;
                    local_54._1_3_ = SUB43(uVar6,1);
                    local_54 = CONCAT31(local_54._1_3_,(byte)local_54) & 0xffffff1f;
                    local_80._0_1_ = (byte)(sVar2 >> 5);
                    local_80._1_1_ = (char)(sVar2 >> 0xd);
                    local_80 = CONCAT11(local_80._1_1_,(byte)local_80) & 0xff1f;
                    local_78 = uVar3 & 0xff1f;
                    local_88._0_1_ = (byte)((short)uVar3 >> 5);
                    local_88._1_1_ = (char)((short)uVar3 >> 0xd);
                    local_88 = CONCAT11(local_88._1_1_,(byte)local_88) & 0xff1f;
                    local_20 = (byte)((ushort)((short)uVar3 >> 5) >> 5) & 0xffffff1f;
                    local_74 = uVar4 & 0xff1f;
                    local_84._0_1_ = (byte)((short)uVar4 >> 5);
                    local_84._1_1_ = (char)((short)uVar4 >> 0xd);
                    local_84 = CONCAT11(local_84._1_1_,(byte)local_84) & 0xff1f;
                    iVar11 = local_20 * iVar15 +
                             (uint)((byte)((ushort)(sVar2 >> 5) >> 5) & 0x1f) * local_4c +
                             (uint)((byte)((ushort)((short)uVar4 >> 5) >> 5) & 0x1f) * iVar8 +
                             ((ushort)(sVar1 >> 5) >> 5 & 0x1f) * local_30;
                    local_20._1_1_ = (undefined1)((uint)iVar11 >> 8);
                    local_11 = local_20._1_1_;
                    local_18 = (float)CONCAT13((char)((uint)(byte)local_88 * iVar15 +
                                                      (uint)(byte)local_84 * iVar8 +
                                                      (uint)(byte)local_80 * local_4c +
                                                      (uint)(byte)local_7c * local_30 >> 8),
                                               (undefined3)local_18);
                    local_1c = (float)CONCAT13((char)((uint)(byte)local_78 * iVar15 +
                                                      (uint)(byte)local_74 * iVar8 +
                                                      (bVar5 & 0x1f) * local_4c +
                                                      (bVar7 & 0x1f) * local_30 >> 8),
                                               (undefined3)local_1c);
                    cVar10 = (char)((uint)local_50[local_68 + local_64] * local_30 +
                                    (uint)local_50[local_68] * iVar15 +
                                    (uint)local_50[local_64] * local_4c + iVar8 * local_70 >> 8);
                    local_20 = iVar11;
                  }
                  *local_58 = cVar10;
                  if (cVar10 != '\0') {
                    local_2c[2] = local_11;
                    local_2c[1] = local_18._3_1_;
                    *local_2c = local_1c._3_1_;
                  }
                  local_5c = local_5c + local_48;
                  local_60 = local_60 + 1;
                  local_3c = local_3c + param_4[0xb];
                  local_2c = local_2c + param_5[0xb];
                  local_58 = local_58 + param_6[0xb];
                  local_94 = local_94 + -1;
                } while (local_94 != 0);
              }
              local_44 = local_44 + local_38;
              local_2c = local_2c + param_5[0xd];
              local_3c = local_3c + param_4[0xd];
              local_58 = local_58 + param_6[0xd];
              local_28 = local_28 + 1;
            } while (local_28 < local_6c);
          }
          local_8 = 0xffffffff;
          FUN_10010b2b();
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


