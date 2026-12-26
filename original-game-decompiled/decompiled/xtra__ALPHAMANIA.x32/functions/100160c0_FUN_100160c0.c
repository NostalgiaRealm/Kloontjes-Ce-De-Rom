
/* ==== FUN_100160c0 @ 100160c0 ==== 
 * signature: undefined __stdcall FUN_100160c0(int * param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 100160c0-10016598
 */

void FUN_100160c0(int *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte bVar11;
  short *psVar10;
  ushort uVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  ushort uVar16;
  int unaff_EBX;
  undefined4 *puVar17;
  int iVar18;
  int unaff_ESI;
  undefined4 *puVar19;
  int iVar20;
  int unaff_EDI;
  byte *pbVar21;
  int iVar22;
  int unaff_retaddr;
  undefined1 *puVar23;
  int iStack_6c;
  int local_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_54;
  byte *local_50;
  int iStack_4c;
  byte *pbStack_48;
  int iStack_44;
  byte bStack_40;
  byte bStack_3c;
  byte bStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  byte *pbStack_20;
  int local_1c;
  undefined4 local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  puVar19 = (undefined4 *)(param_4 + 4);
  local_68 = 0;
  local_18 = FUN_10006440((int)puVar19);
  local_1c = FUN_10006430((int)puVar19);
  local_50 = (byte *)*param_2;
  iVar5 = (**(code **)local_50)(&local_68);
  if (iStack_6c == 0) {
    uStack_60 = (**(code **)*param_3)(&iStack_6c);
    if (unaff_EBX == 0) {
      puVar2 = (undefined4 *)*param_1;
      iVar6 = (*(code *)*puVar2)(&stack0xffffff90);
      if ((((unaff_ESI == 0) && (iVar5 != 0)) && (iStack_64 != 0)) && (iVar6 != 0)) {
        pbStack_48 = (byte *)(**(code **)*param_2)(&stack0xffffff8c);
        if (unaff_EDI == 0) {
          iStack_64 = FUN_10006430(iStack_4 + 0x40);
          iStack_64 = iStack_64 >> 1;
          puVar17 = (undefined4 *)(iStack_4 + 4);
          iVar5 = FUN_10006410((int)puVar17);
          pbStack_20 = (byte *)(iVar5 - iStack_64);
          iStack_24 = FUN_100063f0(puVar17);
          iStack_24 = iStack_24 - iStack_64;
          iStack_44 = (*(code *)puVar2[1])(&stack0xffffff88);
          iVar5 = FUN_10006440((int)puVar17);
          local_1c = iVar5 * *(int *)(iStack_8 + 0x38) + iStack_44;
          (**(code **)(iStack_64 + 4))(&stack0xffffff84);
          FUN_10006440(iStack_10 + 4);
          local_1c = *(int *)(*(int *)(iStack_14 + 4) + 0x68);
          iStack_24 = *(int *)(*(int *)(iStack_14 + 4) + 0x6c);
          local_68 = FUN_100063f0(puVar19);
          local_68 = unaff_retaddr - local_68;
          iVar5 = FUN_10006400((int)puVar19);
          iStack_4c = 0;
          puVar23 = (undefined1 *)0x0;
          if (0 < iStack_30) {
            do {
              iStack_54 = 0;
              iVar6 = *(int *)(*(int *)(iStack_14 + 4) + 0x5c) *
                      (iStack_4c - ((int)param_1 - iVar5));
              if (0 < iStack_34) {
                iVar7 = iVar6 >> 8;
                do {
                  iVar20 = (iStack_54 - local_68) * *(int *)(*(int *)(iStack_14 + 4) + 0x58);
                  iVar3 = *(int *)(iStack_c + 0x2c);
                  iVar13 = iVar20 >> 8;
                  if ((iVar13 < iStack_2c) || (iStack_28 + -1 <= iVar13)) {
LAB_10016387:
                    bVar11 = 0;
                  }
                  else {
                    iVar15 = iVar6 + iVar7 * -0x100;
                    iVar18 = iVar20 + iVar13 * -0x100;
                    iVar8 = iVar18 * iVar15 >> 8;
                    iVar18 = iVar18 - iVar8;
                    pbVar21 = (byte *)(iStack_24 +
                                      iVar3 * iVar13 + *(int *)(iStack_c + 0x3c) * iVar7);
                    pbVar9 = pbVar21 + *(int *)(iStack_c + 0x3c);
                    if ((pbVar9 < pbStack_48) || (pbStack_20 <= pbVar21 + iVar3)) goto LAB_10016387;
                    bVar11 = (byte)((uint)pbVar9[iVar3] * iVar8 + (uint)pbVar21[iVar3] * iVar18 +
                                    (uint)*pbVar9 * (iVar15 - iVar8) +
                                    (uint)*pbVar21 * ((0x100 - iVar18) - iVar15) >> 8);
                  }
                  *local_50 = bVar11;
                  if (*(int *)(param_4 + 0x1c) < (int)(uint)bVar11) {
                    iVar3 = *(int *)(iStack_10 + 0x3c);
                    iVar8 = *(int *)(iStack_10 + 0x2c);
                    iVar15 = iVar6 + iVar7 * -0x100;
                    iVar20 = iVar20 + iVar13 * -0x100;
                    iVar22 = iVar20 * iVar15 >> 8;
                    iVar18 = iVar15 - iVar22;
                    iVar20 = iVar20 - iVar22;
                    iVar15 = (0x100 - iVar20) - iVar15;
                    psVar10 = (short *)(local_1c + iVar8 * iVar13 + iVar3 * iVar7);
                    sVar1 = *(short *)(iVar8 + iVar3 + (int)psVar10);
                    uVar12 = sVar1 >> 5;
                    bStack_3c = (byte)sVar1;
                    uVar14 = *(short *)((int)psVar10 + iVar3) >> 5;
                    bStack_40 = (byte)*(short *)((int)psVar10 + iVar3);
                    iStack_64._0_1_ = (byte)uVar14;
                    uVar16 = *(short *)((int)psVar10 + iVar8) >> 5;
                    iStack_44._0_1_ = (byte)*(short *)((int)psVar10 + iVar8);
                    uVar4 = *psVar10 >> 5;
                    bStack_38 = (byte)*psVar10;
                    puVar23[2] = (char)(((byte)(uVar16 >> 5) & 0xffffff1f) * iVar20 +
                                        (uint)((byte)(uVar14 >> 5) & 0x1f) * iVar18 +
                                        (uint)((byte)(uVar12 >> 5) & 0x1f) * iVar22 +
                                        (uint)((byte)(uVar4 >> 5) & 0x1f) * iVar15 >> 8);
                    puVar23[1] = (char)((uint)((byte)uVar16 & 0x1f) * iVar20 +
                                        (uint)((byte)iStack_64 & 0x1f) * iVar18 +
                                        (uint)((byte)uVar12 & 0x1f) * iVar22 +
                                        (uint)((byte)uVar4 & 0x1f) * iVar15 >> 8);
                    *puVar23 = (char)((uint)((byte)iStack_44 & 0x1f) * iVar20 +
                                      (uint)(bStack_40 & 0x1f) * iVar18 +
                                      (uint)(bStack_3c & 0x1f) * iVar22 +
                                      (uint)(bStack_38 & 0x1f) * iVar15 >> 8);
                  }
                  iStack_54 = iStack_54 + 1;
                  puVar23 = puVar23 + *(int *)(iStack_8 + 0x2c);
                  local_50 = local_50 + *(int *)(iStack_4 + 0x2c);
                } while (iStack_54 < iStack_34);
              }
              iStack_4c = iStack_4c + 1;
              puVar23 = puVar23 + *(int *)(iStack_8 + 0x34);
              local_50 = local_50 + *(int *)(iStack_4 + 0x34);
            } while (iStack_4c < iStack_30);
          }
        }
      }
    }
  }
  return;
}


