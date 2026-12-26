
/* ==== FUN_10012eb0 @ 10012eb0 ==== 
 * signature: undefined __stdcall FUN_10012eb0(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10012eb0-1001341f
 */

void FUN_10012eb0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  char cVar9;
  int iVar7;
  byte *pbVar8;
  byte bVar13;
  byte bVar14;
  ushort uVar10;
  int iVar11;
  byte *pbVar12;
  byte bVar15;
  char cVar16;
  ushort *unaff_EBX;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int unaff_EDI;
  undefined4 *puVar21;
  byte *pbVar22;
  bool bVar23;
  int unaff_retaddr;
  undefined4 uStack_78;
  ushort *puVar24;
  int iStack_64;
  undefined4 *local_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int local_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  byte *pbStack_30;
  int iStack_2c;
  int iStack_28;
  byte *pbStack_24;
  int iStack_20;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_58 = 0;
  local_50 = FUN_10006440((int)(param_4 + 1));
  local_40 = FUN_10006430((int)(param_4 + 1));
  local_60 = (undefined4 *)*param_2;
  iVar3 = (*(code *)*local_60)();
  if ((iStack_5c == 0) &&
     (iStack_5c = (**(code **)*param_4)(&iStack_5c), local_60 == (undefined4 *)0x0)) {
    puStack_4c = (undefined4 *)*param_1;
    iVar4 = (*(code *)*puStack_4c)(&local_60);
    if ((iStack_64 == 0) && (((iVar3 != 0 && (local_60 != (undefined4 *)0x0)) && (iVar4 != 0)))) {
      iVar3 = FUN_10006430(unaff_retaddr + 0x40);
      puVar21 = (undefined4 *)(unaff_retaddr + 4);
      iStack_20 = FUN_10006410((int)puVar21);
      iStack_20 = iStack_20 - (iVar3 >> 1);
      iVar4 = FUN_100063f0(puVar21);
      pbStack_24 = (byte *)(iVar4 - (iVar3 >> 1));
      iStack_2c = (**(code **)(local_50 + 4))(&iStack_64);
      iVar3 = FUN_10006440((int)puVar21);
      iStack_20 = iVar3 * *(int *)(iStack_4 + 0x38) + iStack_2c;
      (**(code **)(unaff_EDI + 4))(&stack0xffffff98);
      FUN_10006440(iStack_c + 4);
      iStack_20 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
      local_58 = *(int *)(*(int *)(iStack_10 + 4) + 0x6c);
      iVar3 = FUN_100063f0(param_4 + 1);
      iStack_38 = (int)param_2 + (unaff_retaddr - iVar3);
      iVar3 = FUN_10006400((int)(param_4 + 1));
      iVar3 = (int)param_1 + (param_3 - iVar3);
      bVar23 = param_3 != 0;
      iStack_48 = *(int *)(*(int *)(iStack_10 + 4) + 0x58);
      local_40 = *(int *)(*(int *)(iStack_10 + 4) + 0x5c);
      param_3 = param_4[0xf];
      if (bVar23) {
        iVar4 = (iStack_64 + -1) * param_3;
        param_3 = -param_3;
        unaff_EBX = (ushort *)((int)unaff_EBX + iVar4);
        iVar3 = iStack_64 - iVar3;
        local_40 = -local_40;
      }
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)param_4[0xb];
      }
      else {
        param_2 = (undefined4 *)-param_4[0xb];
        unaff_EBX = (ushort *)((int)unaff_EBX + (iStack_54 + -1) * param_4[0xb]);
        iStack_38 = iStack_54 - iStack_38;
        iStack_48 = -iStack_48;
      }
      if (0 < iStack_64) {
        iStack_3c = -(iVar3 * local_40);
        iStack_18 = iStack_64;
        do {
          if (0 < iStack_54) {
            iVar3 = iStack_3c >> 8;
            iStack_64 = iStack_54;
            iStack_44 = -(iStack_38 * iStack_48);
            puVar24 = unaff_EBX;
            do {
              iVar4 = *(int *)(iStack_8 + 0x3c);
              iVar5 = iStack_44 >> 8;
              if ((iVar5 < iStack_2c) || (iStack_28 + -1 <= iVar5)) {
LAB_100131d7:
                bVar13 = 0;
              }
              else {
                iVar11 = iStack_3c + iVar3 * -0x100;
                iVar18 = iStack_44 + iVar5 * -0x100;
                iVar17 = iVar18 * iVar11 >> 8;
                iVar18 = iVar18 - iVar17;
                pbVar22 = (byte *)(*(int *)(iStack_8 + 0x2c) * iVar5 + iVar4 * iVar3 + local_58);
                if ((pbVar22 + iVar4 < pbStack_30) ||
                   (pbVar12 = pbVar22 + *(int *)(iStack_8 + 0x2c), pbStack_24 <= pbVar12))
                goto LAB_100131d7;
                bVar13 = (byte)((uint)pbVar12[iVar4] * iVar17 +
                                (uint)*pbVar22 * ((0x100 - iVar11) - iVar18) +
                                (uint)*pbVar12 * iVar18 + (uint)pbVar22[iVar4] * (iVar11 - iVar17)
                               >> 8);
              }
              uVar20 = (uint)bVar13;
              if (*(int *)(param_6 + 0x1c) < (int)uVar20) {
                iVar4 = *(int *)(iStack_c + 0x3c);
                iVar11 = *(int *)(iStack_c + 0x2c);
                iVar19 = iStack_3c + iVar3 * -0x100;
                iVar17 = iStack_44 + iVar5 * -0x100;
                iVar18 = iVar17 * iVar19 >> 8;
                iVar7 = iVar19 - iVar18;
                iVar17 = iVar17 - iVar18;
                iVar19 = (0x100 - iVar17) - iVar19;
                pbVar8 = (byte *)(iStack_20 + iVar11 * iVar5 + iVar4 * iVar3);
                pbVar22 = pbVar8 + iVar4;
                pbVar12 = pbVar8 + iVar4 + iVar11;
                bVar15 = (byte)((uint)pbVar8[1] * iVar19 + (uint)pbVar8[iVar11 + 1] * iVar17 +
                                (uint)pbVar12[1] * iVar18 + (uint)pbVar22[1] * iVar7 >> 8);
                bVar14 = (byte)((uint)pbVar8[2] * iVar19 + (uint)pbVar8[iVar11 + 2] * iVar17 +
                                (uint)pbVar12[2] * iVar18 + (uint)pbVar22[2] * iVar7 >> 8);
                uStack_78._3_1_ =
                     (byte)((uint)pbVar8[iVar11] * iVar17 + (uint)*pbVar8 * iVar19 +
                            (uint)*pbVar12 * iVar18 + (uint)*pbVar22 * iVar7 >> 8);
                bVar13 = uStack_78._3_1_;
                uStack_78 = (uint)CONCAT12(uStack_78._3_1_,CONCAT11(bVar14,bVar15)) << 8;
                if (((int)uVar20 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                  uVar10 = (short)*puVar24 >> 5;
                  bVar2 = (byte)*puVar24 & 0x1f;
                  bVar6 = (byte)uVar10 & 0x1f;
                  bVar1 = (byte)(uVar10 >> 5);
                  if (param_5 != 0xff) {
                    uVar20 = (int)(param_5 * uVar20) >> 8;
                  }
                  cVar16 = (char)(((uint)bVar15 - (uint)bVar6) * uVar20 >> 8);
                  uStack_78._0_3_ =
                       CONCAT21(CONCAT11(bVar13,(char)(((uint)bVar14 - (bVar1 & 0xffffff1f)) *
                                                       uVar20 >> 8) + (bVar1 & 0x1f)),cVar16) << 8;
                  cVar9 = (char)(((uint)bVar13 - (uint)bVar2) * uVar20 >> 8);
                  uStack_78 = CONCAT13(cVar9,(int3)uStack_78);
                  uStack_78._0_3_ = CONCAT21(uStack_78._2_2_,cVar16 + bVar6) << 8;
                  uStack_78 = CONCAT13(cVar9 + bVar2,(int3)uStack_78);
                }
                *puVar24 = (ushort)uStack_78._1_1_ << 5 | (ushort)uStack_78._2_1_ << 10 |
                           (ushort)uStack_78._3_1_;
              }
              puVar24 = (ushort *)((int)puVar24 + (int)param_2);
              iStack_44 = iStack_44 + iStack_48;
              iStack_64 = iStack_64 + -1;
            } while (iStack_64 != 0);
          }
          unaff_EBX = (ushort *)((int)unaff_EBX + param_3);
          iStack_3c = iStack_3c + local_40;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


