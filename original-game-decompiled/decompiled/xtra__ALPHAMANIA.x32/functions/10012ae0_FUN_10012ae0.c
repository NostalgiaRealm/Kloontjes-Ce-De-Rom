
/* ==== FUN_10012ae0 @ 10012ae0 ==== 
 * signature: undefined __stdcall FUN_10012ae0(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10012ae0-10012ea2
 */

void FUN_10012ae0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 int param_5,int param_6)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int unaff_EBX;
  undefined4 *puVar13;
  int unaff_ESI;
  ushort *puVar14;
  bool bVar15;
  int unaff_retaddr;
  uint uVar16;
  uint3 uVar17;
  int iStack_50;
  int iStack_4c;
  int local_48;
  undefined4 *local_44;
  int iStack_40;
  int iStack_3c;
  byte *local_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  byte *pbStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_48 = 0;
  local_44 = (undefined4 *)FUN_10006440((int)(param_4 + 1));
  local_34 = FUN_10006430((int)(param_4 + 1));
  local_38 = (byte *)*param_2;
  iVar8 = (**(code **)local_38)(&local_48);
  if ((iStack_4c == 0) && (puVar9 = (ushort *)(**(code **)*param_4)(&iStack_4c), iStack_50 == 0)) {
    local_44 = (undefined4 *)*param_1;
    iVar10 = (*(code *)*local_44)(&iStack_50);
    if ((unaff_EBX == 0) && (((iVar8 != 0 && (puVar9 != (ushort *)0x0)) && (iVar10 != 0)))) {
      iVar8 = FUN_10006430(unaff_retaddr + 0x40);
      puVar13 = (undefined4 *)(unaff_retaddr + 4);
      iStack_1c = FUN_10006410((int)puVar13);
      iStack_1c = iStack_1c - (iVar8 >> 1);
      iVar10 = FUN_100063f0(puVar13);
      pbStack_20 = (byte *)(iVar10 - (iVar8 >> 1));
      local_34 = (**(code **)(local_48 + 4))(&stack0xffffffac);
      iVar8 = FUN_10006440((int)puVar13);
      iStack_1c = iVar8 * *(int *)(iStack_4 + 0x38) + local_34;
      (**(code **)(local_48 + 4))(&stack0xffffffa8);
      FUN_10006440(iStack_c + 4);
      iStack_4c = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
      iStack_50 = *(int *)(*(int *)(iStack_10 + 4) + 0x6c);
      iVar8 = FUN_100063f0(param_4 + 1);
      iStack_3c = (int)param_2 + (unaff_retaddr - iVar8);
      iVar8 = FUN_10006400((int)(param_4 + 1));
      iVar8 = (int)param_1 + (param_3 - iVar8);
      bVar15 = param_3 != 0;
      local_44 = *(undefined4 **)(*(int *)(iStack_10 + 4) + 0x58);
      iStack_40 = *(int *)(*(int *)(iStack_10 + 4) + 0x5c);
      param_3 = param_4[0xf];
      if (bVar15) {
        iVar10 = (unaff_ESI + -1) * param_3;
        param_3 = -param_3;
        puVar9 = (ushort *)((int)puVar9 + iVar10);
        iVar8 = unaff_ESI - iVar8;
        iStack_40 = -iStack_40;
      }
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)param_4[0xb];
      }
      else {
        param_2 = (undefined4 *)-param_4[0xb];
        puVar9 = (ushort *)((int)puVar9 + (local_48 + -1) * param_4[0xb]);
        iStack_3c = local_48 - iStack_3c;
        local_44 = (undefined4 *)-(int)local_44;
      }
      if (0 < unaff_ESI) {
        iStack_2c = -(iVar8 * iStack_40);
        iStack_18 = unaff_ESI;
        do {
          if (0 < local_48) {
            iStack_30 = -(iStack_3c * (int)local_44);
            puVar14 = puVar9;
            iVar8 = local_48;
            do {
              iVar10 = iStack_30 >> 8;
              if (((iVar10 < iStack_28) || (iStack_24 <= iVar10)) ||
                 ((pbVar11 = (byte *)(iStack_50 +
                                     *(int *)(iStack_8 + 0x2c) * iVar10 +
                                     *(int *)(iStack_8 + 0x3c) * (iStack_2c >> 8)),
                  pbVar11 < local_38 || (pbStack_20 <= pbVar11)))) {
                bVar4 = 0;
              }
              else {
                bVar4 = *pbVar11;
              }
              uVar12 = (uint)bVar4;
              if (*(int *)(param_6 + 0x1c) < (int)uVar12) {
                sVar1 = *(short *)(*(int *)(iStack_c + 0x3c) * (iStack_2c >> 8) +
                                   *(int *)(iStack_c + 0x2c) * iVar10 + iStack_4c);
                uVar7 = sVar1 >> 5;
                uVar2 = (uint)(CONCAT21(CONCAT11((char)sVar1,(char)uVar7),(char)(uVar7 >> 5)) &
                              0x1fff1f);
                uVar3 = uVar2 & 0xff1fff;
                uVar16 = uVar3 << 8;
                if (((int)uVar12 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                  uVar7 = (short)*puVar14 >> 5;
                  bVar5 = (byte)*puVar14;
                  uVar17 = (uint3)uVar3;
                  bVar6 = (byte)uVar7 & 0x1f;
                  bVar4 = (byte)(uVar7 >> 5);
                  if (param_5 != 0xff) {
                    uVar12 = (int)(uVar12 * param_5) >> 8;
                  }
                  uVar7 = CONCAT11((char)(((uVar2 & 0xff) - (bVar4 & 0xffffff1f)) * uVar12 >> 8) +
                                   (bVar4 & 0x1f),bVar5);
                  uVar16 = CONCAT13((char)(((uint)(uVar17 >> 0x10) - ((uVar7 & 0xff1f) & 0xff)) *
                                           uVar12 >> 8) + (bVar5 & 0x1f),
                                    CONCAT12((char)(((uVar17 >> 8 & 0xff) - (uint)bVar6) * uVar12 >>
                                                   8) + bVar6,uVar7)) & 0xffffff1f;
                }
                *puVar14 = (ushort)(byte)(uVar16 >> 8) << 10 | (ushort)(byte)(uVar16 >> 0x10) << 5 |
                           (ushort)(byte)(uVar16 >> 0x18);
              }
              puVar14 = (ushort *)((int)puVar14 + (int)param_2);
              iStack_30 = iStack_30 + (int)local_44;
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
          puVar9 = (ushort *)((int)puVar9 + param_3);
          iStack_2c = iStack_2c + iStack_40;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


