
/* ==== FUN_10016610 @ 10016610 ==== 
 * signature: undefined __stdcall FUN_10016610(undefined4 * param_1, int * param_2, int * param_3, int param_4, int param_5)
 * body: 10016610-10016af4
 */

void FUN_10016610(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar13;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar14;
  char cVar16;
  byte *pbVar15;
  byte bVar18;
  ushort uVar17;
  byte bVar20;
  char cVar21;
  int iVar19;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int unaff_retaddr;
  undefined4 uStack_64;
  undefined1 auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  ushort *puStack_44;
  undefined4 local_40;
  int iStack_3c;
  int iStack_38;
  byte *pbStack_34;
  int iStack_30;
  int iStack_2c;
  byte *local_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_40 = 0;
  iVar9 = FUN_1002e400((int)(param_2 + 1));
  local_28 = (byte *)FUN_1002e3f0((int)(param_2 + 1));
  puVar3 = (undefined4 *)*param_3;
  uStack_20 = (*(code *)*puVar3)();
  if ((puStack_44 == (ushort *)0x0) &&
     (iStack_38 = (**(code **)*param_1)(&puStack_44), iStack_48 == 0)) {
    puVar4 = (undefined4 *)*param_2;
    iStack_30 = (*(code *)*puVar4)(&iStack_48);
    if ((iStack_4c == 0) && (((local_28 != (byte *)0x0 && (iStack_3c != 0)) && (iStack_30 != 0)))) {
      iStack_24 = FUN_1002e3f0((int)(param_1 + 1));
      iStack_30 = (*(code *)puVar4[1])(&iStack_4c);
      iVar10 = FUN_1002e400((int)(param_1 + 1));
      iStack_24 = iVar10 * *(int *)(unaff_retaddr + 0x38) + iStack_30;
      (*(code *)puVar3[1])(auStack_50);
      FUN_1002e400(iStack_8 + 4);
      iStack_18 = iVar9;
      if (0 < iVar9) {
        do {
          iVar10 = param_5;
          iVar9 = param_4;
          if (0 < iStack_3c) {
            iStack_24 = iStack_3c;
            do {
              iVar11 = param_5 >> 8;
              iVar5 = *(int *)(iStack_4 + 0x3c);
              iVar6 = *(int *)(iStack_4 + 0x2c);
              iVar12 = param_4 >> 8;
              if ((iVar12 < 0) || (iStack_2c + -1 <= iVar12)) {
LAB_10016813:
                bVar13 = 0;
              }
              else {
                iVar19 = param_5 + iVar11 * -0x100;
                iVar23 = param_4 + iVar12 * -0x100;
                iVar25 = iVar23 * iVar19 >> 8;
                iVar23 = iVar23 - iVar25;
                pbVar22 = (byte *)(iStack_38 + iVar6 * iVar12 + iVar5 * iVar11);
                if ((pbVar22 + iVar5 < pbStack_34) || (local_28 <= pbVar22 + iVar6))
                goto LAB_10016813;
                bVar13 = (byte)((uint)pbVar22[iVar5 + iVar6] * iVar25 +
                                (uint)pbVar22[iVar6] * iVar23 +
                                (uint)pbVar22[iVar5] * (iVar19 - iVar25) +
                                (uint)*pbVar22 * ((0x100 - iVar23) - iVar19) >> 8);
              }
              uVar24 = (uint)bVar13;
              if ((int)param_1[7] < (int)uVar24) {
                iVar5 = *(int *)(iStack_8 + 0x3c);
                iVar6 = *(int *)(iStack_8 + 0x2c);
                iVar26 = param_5 + iVar11 * -0x100;
                iVar19 = param_4 + iVar12 * -0x100;
                iVar23 = iVar19 * iVar26 >> 8;
                iVar25 = iVar26 - iVar23;
                iVar19 = iVar19 - iVar23;
                iVar26 = (0x100 - iVar19) - iVar26;
                pbVar15 = (byte *)(iStack_30 + iVar6 * iVar12 + iVar5 * iVar11);
                pbVar22 = pbVar15 + iVar5;
                pbVar1 = pbVar15 + iVar6;
                pbVar2 = pbVar15 + iVar5 + iVar6;
                bVar20 = (byte)((uint)pbVar2[1] * iVar23 + (uint)pbVar1[1] * iVar19 +
                                (uint)pbVar22[1] * iVar25 + (uint)pbVar15[1] * iVar26 >> 8);
                bVar18 = (byte)((uint)pbVar2[2] * iVar23 + (uint)pbVar15[2] * iVar26 +
                                (uint)pbVar1[2] * iVar19 + (uint)pbVar22[2] * iVar25 >> 8);
                uStack_64._3_1_ =
                     (byte)((uint)*pbVar2 * iVar23 + (uint)*pbVar1 * iVar19 +
                            (uint)*pbVar22 * iVar25 + (uint)*pbVar15 * iVar26 >> 8);
                bVar13 = uStack_64._3_1_;
                uStack_64 = (uint)CONCAT12(uStack_64._3_1_,CONCAT11(bVar18,bVar20)) << 8;
                if (((int)uVar24 < (int)param_1[6]) || (param_2 != (int *)0xff)) {
                  uVar17 = (short)*puStack_44 >> 5;
                  bVar8 = (byte)*puStack_44 & 0x1f;
                  bVar14 = (byte)uVar17 & 0x1f;
                  bVar7 = (byte)(uVar17 >> 5);
                  if (param_2 != (int *)0xff) {
                    uVar24 = (int)((int)param_2 * uVar24) >> 8;
                  }
                  cVar21 = (char)(((uint)bVar20 - (uint)bVar14) * uVar24 >> 8);
                  uStack_64._0_3_ =
                       CONCAT21(CONCAT11(bVar13,(char)(((uint)bVar18 - (bVar7 & 0xffffff1f)) *
                                                       uVar24 >> 8) + (bVar7 & 0x1f)),cVar21) << 8;
                  cVar16 = (char)(((uint)bVar13 - (uint)bVar8) * uVar24 >> 8);
                  uStack_64 = CONCAT13(cVar16,(int3)uStack_64);
                  uStack_64._0_3_ = CONCAT21(uStack_64._2_2_,cVar21 + bVar14) << 8;
                  uStack_64 = CONCAT13(cVar16 + bVar8,(int3)uStack_64);
                }
                *puStack_44 = (ushort)uStack_64._1_1_ << 5 | (ushort)uStack_64._2_1_ << 10 |
                              (ushort)uStack_64._3_1_;
              }
              puStack_44 = (ushort *)((int)puStack_44 + *(int *)(iStack_c + 0x2c));
              param_4 = param_4 + *(int *)(*(int *)(iStack_10 + 4) + 0x854);
              param_5 = param_5 + *(int *)(*(int *)(iStack_10 + 4) + 0x858);
              iStack_24 = iStack_24 + -1;
            } while (iStack_24 != 0);
          }
          puStack_44 = (ushort *)((int)puStack_44 + *(int *)(iStack_c + 0x34));
          param_4 = *(int *)(*(int *)(iStack_10 + 4) + 0x85c) + iVar9;
          param_5 = iVar10 + *(int *)(*(int *)(iStack_10 + 4) + 0x860);
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


