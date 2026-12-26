
/* ==== FUN_10016b00 @ 10016b00 ==== 
 * signature: undefined __stdcall FUN_10016b00(undefined4 * param_1, int * param_2, int * param_3, int param_4, int param_5)
 * body: 10016b00-10017018
 */

void FUN_10016b00(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  undefined3 uVar7;
  byte bVar8;
  byte bVar14;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte bVar15;
  ushort uVar16;
  byte bVar19;
  int iVar17;
  short *psVar18;
  ushort uVar20;
  short *psVar21;
  ushort uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  byte *pbVar27;
  int unaff_retaddr;
  byte bStack_73;
  byte bStack_72;
  byte bStack_71;
  undefined4 uStack_60;
  int iStack_5c;
  ushort *puStack_58;
  undefined4 local_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  byte *pbStack_40;
  int iStack_3c;
  byte bStack_38;
  int local_34;
  byte bStack_30;
  int iStack_2c;
  byte *pbStack_28;
  int iStack_24;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_54 = 0;
  iVar10 = FUN_1002e400((int)(param_2 + 1));
  local_34 = FUN_1002e3f0((int)(param_2 + 1));
  puVar3 = (undefined4 *)*param_3;
  iStack_2c = (*(code *)*puVar3)();
  if ((puStack_58 == (ushort *)0x0) &&
     (uStack_4c = (**(code **)*param_1)(&puStack_58), iStack_5c == 0)) {
    puVar4 = (undefined4 *)*param_2;
    iStack_3c = (*(code *)*puVar4)(&iStack_5c);
    if ((uStack_60 == 0) && (((local_34 != 0 && (iStack_50 != 0)) && (iStack_3c != 0)))) {
      iStack_24 = FUN_1002e3f0((int)(param_1 + 1));
      iStack_3c = (*(code *)puVar4[1])(&uStack_60);
      iVar11 = FUN_1002e400((int)(param_1 + 1));
      iStack_24 = iVar11 * *(int *)(unaff_retaddr + 0x38) + iStack_3c;
      (*(code *)puVar3[1])(&stack0xffffff9c);
      FUN_1002e400(iStack_8 + 4);
      iStack_18 = iVar10;
      if (0 < iVar10) {
        do {
          iVar11 = param_5;
          iVar10 = param_4;
          if (0 < iStack_48) {
            iStack_24 = iStack_48;
            do {
              iVar12 = param_5 >> 8;
              iVar5 = *(int *)(iStack_4 + 0x3c);
              iVar17 = *(int *)(iStack_4 + 0x2c);
              iVar13 = param_4 >> 8;
              if ((iVar13 < 0) || (iStack_2c + -1 <= iVar13)) {
LAB_10016d0d:
                bVar14 = 0;
              }
              else {
                iVar26 = param_5 + iVar12 * -0x100;
                iVar24 = param_4 + iVar13 * -0x100;
                iVar23 = iVar26 * iVar24 >> 8;
                iVar24 = iVar24 - iVar23;
                pbVar27 = (byte *)(iVar17 * iVar13 + iVar5 * iVar12 + iStack_44);
                if ((pbVar27 + iVar5 < pbStack_40) || (pbStack_28 <= pbVar27 + iVar17))
                goto LAB_10016d0d;
                bVar14 = (byte)((uint)pbVar27[iVar5 + iVar17] * iVar23 +
                                (uint)*pbVar27 * ((0x100 - iVar24) - iVar26) +
                                (uint)pbVar27[iVar17] * iVar24 +
                                (uint)pbVar27[iVar5] * (iVar26 - iVar23) >> 8);
              }
              uVar25 = (uint)bVar14;
              if ((int)param_1[7] < (int)uVar25) {
                iVar5 = *(int *)(iStack_8 + 0x3c);
                iVar23 = param_5 + iVar12 * -0x100;
                iVar24 = param_4 + iVar13 * -0x100;
                iVar26 = iVar24 * iVar23 >> 8;
                iVar17 = iVar23 - iVar26;
                iVar24 = iVar24 - iVar26;
                iVar23 = (0x100 - iVar24) - iVar23;
                psVar21 = (short *)(*(int *)(iStack_8 + 0x2c) * iVar13 + iVar12 * iVar5 + iStack_3c)
                ;
                psVar18 = (short *)(*(int *)(iStack_8 + 0x2c) + (int)psVar21);
                sVar1 = *(short *)(iVar5 + (int)psVar18);
                sVar2 = *psVar18;
                uVar22 = sVar1 >> 5;
                bStack_30 = (byte)sVar1;
                uVar9 = *(short *)(iVar5 + (int)psVar21) >> 5;
                local_34._0_1_ = (byte)*(short *)(iVar5 + (int)psVar21);
                iStack_5c._0_1_ = (byte)uVar9;
                uVar16 = sVar2 >> 5;
                bStack_38 = (byte)sVar2;
                local_54._0_1_ = (byte)uVar16;
                uVar20 = *psVar21 >> 5;
                uStack_60 = (byte)(uVar9 >> 5) & 0xffffff1f;
                uStack_60._1_1_ =
                     (byte)(uStack_60 * iVar17 + (uVar22 >> 5 & 0x1f) * iVar26 +
                            (uint)((byte)(uVar20 >> 5) & 0x1f) * iVar23 +
                            (uVar16 >> 5 & 0x1f) * iVar24 >> 8);
                bVar19 = (byte)((uint)((byte)uVar20 & 0x1f) * iVar23 +
                                (uint)((byte)local_54 & 0x1f) * iVar24 +
                                (uint)((byte)iStack_5c & 0x1f) * iVar17 +
                                (uint)((byte)uVar22 & 0x1f) * iVar26 >> 8);
                bVar14 = (byte)((uint)((byte)*psVar21 & 0x1f) * iVar23 +
                                (uint)(bStack_38 & 0x1f) * iVar24 +
                                (uint)((byte)local_34 & 0x1f) * iVar17 +
                                (uint)(bStack_30 & 0x1f) * iVar26 >> 8);
                uVar7 = CONCAT12(bVar14,CONCAT11(bVar19,uStack_60._1_1_));
                if (((int)uVar25 < (int)param_1[6]) || (param_2 != (int *)0xff)) {
                  uVar9 = (short)*puStack_58 >> 5;
                  bVar8 = (byte)*puStack_58 & 0x1f;
                  bVar15 = (byte)uVar9;
                  bVar6 = (byte)(uVar9 >> 5);
                  if (param_2 != (int *)0xff) {
                    uVar25 = (int)((int)param_2 * uVar25) >> 8;
                  }
                  uVar7 = CONCAT12((char)(((uint)bVar14 - (uint)bVar8) * uVar25 >> 8) + bVar8,
                                   CONCAT11((char)(((uint)bVar19 - (bVar15 & 0xffffff1f)) * uVar25
                                                  >> 8) + (bVar15 & 0x1f),
                                            (char)(((uint)uStack_60._1_1_ - (bVar6 & 0xffffff1f)) *
                                                   uVar25 >> 8) + (bVar6 & 0x1f)));
                }
                bStack_73 = (byte)uVar7;
                bStack_72 = (byte)((uint3)uVar7 >> 8);
                bStack_71 = (byte)((uint3)uVar7 >> 0x10);
                *puStack_58 = (ushort)bStack_73 << 10 | (ushort)bStack_72 << 5 | (ushort)bStack_71;
              }
              puStack_58 = (ushort *)((int)puStack_58 + *(int *)(iStack_c + 0x2c));
              param_4 = param_4 + *(int *)(*(int *)(iStack_10 + 4) + 0x854);
              param_5 = param_5 + *(int *)(*(int *)(iStack_10 + 4) + 0x858);
              iStack_24 = iStack_24 + -1;
            } while (iStack_24 != 0);
          }
          puStack_58 = (ushort *)((int)puStack_58 + *(int *)(iStack_c + 0x34));
          param_4 = *(int *)(*(int *)(iStack_10 + 4) + 0x85c) + iVar10;
          param_5 = iVar11 + *(int *)(*(int *)(iStack_10 + 4) + 0x860);
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


