
/* ==== FUN_100121c0 @ 100121c0 ==== 
 * signature: undefined __stdcall FUN_100121c0(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 100121c0-10012716
 */

void FUN_100121c0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 int param_5,int param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar8;
  int iVar6;
  byte *pbVar7;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  byte *unaff_ESI;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int unaff_EDI;
  byte *pbVar17;
  bool bVar18;
  int unaff_retaddr;
  undefined4 uStack_78;
  byte *pbVar19;
  int iStack_64;
  undefined4 *local_60;
  int iStack_5c;
  int iStack_58;
  int local_54;
  undefined4 *puStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int iStack_40;
  int iStack_3c;
  byte *pbStack_34;
  int iStack_30;
  int iStack_2c;
  byte *pbStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_54 = 0;
  iVar2 = FUN_10006440((int)(param_4 + 1));
  local_44 = FUN_10006430((int)(param_4 + 1));
  local_60 = (undefined4 *)*param_2;
  iVar3 = (*(code *)*local_60)();
  if ((iStack_58 == 0) &&
     (local_60 = (undefined4 *)(**(code **)*param_4)(&iStack_58), iStack_5c == 0)) {
    puStack_50 = (undefined4 *)*param_1;
    iVar4 = (*(code *)*puStack_50)(&iStack_5c);
    if ((local_60 == (undefined4 *)0x0) && (((iVar3 != 0 && (iStack_64 != 0)) && (iVar4 != 0)))) {
      iVar3 = FUN_10006430(unaff_retaddr + 0x40);
      puVar13 = (undefined4 *)(unaff_retaddr + 4);
      iStack_24 = FUN_10006410((int)puVar13);
      iStack_24 = iStack_24 - (iVar3 >> 1);
      iVar4 = FUN_100063f0(puVar13);
      pbStack_28 = (byte *)(iVar4 - (iVar3 >> 1));
      iStack_30 = (**(code **)(local_54 + 4))(&local_60);
      iVar3 = FUN_10006440((int)puVar13);
      iStack_24 = iVar3 * *(int *)(iStack_4 + 0x38) + iStack_30;
      (**(code **)(unaff_EDI + 4))(&iStack_64);
      FUN_10006440(iStack_c + 4);
      iStack_24 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
      iStack_5c = *(int *)(*(int *)(iStack_10 + 4) + 0x6c);
      iVar3 = FUN_100063f0(param_4 + 1);
      iStack_3c = (int)param_2 + (unaff_retaddr - iVar3);
      iVar3 = FUN_10006400((int)(param_4 + 1));
      iVar3 = (int)param_1 + (param_3 - iVar3);
      bVar18 = param_3 != 0;
      iStack_4c = *(int *)(*(int *)(iStack_10 + 4) + 0x58);
      local_44 = *(int *)(*(int *)(iStack_10 + 4) + 0x5c);
      param_3 = param_4[0xf];
      if (bVar18) {
        iVar4 = (iVar2 + -1) * param_3;
        param_3 = -param_3;
        unaff_ESI = unaff_ESI + iVar4;
        iVar3 = iVar2 - iVar3;
        local_44 = -local_44;
      }
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)param_4[0xb];
      }
      else {
        param_2 = (undefined4 *)-param_4[0xb];
        unaff_ESI = unaff_ESI + (iStack_58 + -1) * param_4[0xb];
        iStack_3c = iStack_58 - iStack_3c;
        iStack_4c = -iStack_4c;
      }
      if (0 < iVar2) {
        iStack_40 = -(local_44 * iVar3);
        iStack_18 = iVar2;
        do {
          if (0 < iStack_58) {
            iVar2 = iStack_40 >> 8;
            iStack_20 = iStack_58;
            iStack_48 = -(iStack_3c * iStack_4c);
            pbVar19 = unaff_ESI;
            do {
              iVar3 = *(int *)(iStack_8 + 0x3c);
              iVar4 = iStack_48 >> 8;
              if ((iVar4 < iStack_30) || (iStack_2c + -1 <= iVar4)) {
LAB_100124db:
                bVar8 = 0;
              }
              else {
                iVar6 = iStack_40 + iVar2 * -0x100;
                iVar14 = iStack_48 + iVar4 * -0x100;
                iVar11 = iVar14 * iVar6 >> 8;
                iVar14 = iVar14 - iVar11;
                pbVar17 = (byte *)(iStack_5c + *(int *)(iStack_8 + 0x2c) * iVar4 + iVar3 * iVar2);
                if ((pbVar17 + iVar3 < pbStack_34) ||
                   (pbVar5 = pbVar17 + *(int *)(iStack_8 + 0x2c), pbStack_28 <= pbVar5))
                goto LAB_100124db;
                bVar8 = (byte)((uint)pbVar5[iVar3] * iVar11 +
                               (uint)*pbVar17 * ((0x100 - iVar6) - iVar14) + (uint)*pbVar5 * iVar14
                               + (uint)pbVar17[iVar3] * (iVar6 - iVar11) >> 8);
              }
              uVar16 = (uint)bVar8;
              if (*(int *)(param_6 + 0x1c) < (int)uVar16) {
                iVar3 = *(int *)(iStack_c + 0x3c);
                iVar6 = *(int *)(iStack_c + 0x2c);
                iVar14 = iStack_40 + iVar2 * -0x100;
                iVar15 = iStack_48 + iVar4 * -0x100;
                iVar12 = iVar15 * iVar14 >> 8;
                iVar11 = iVar14 - iVar12;
                iVar15 = iVar15 - iVar12;
                iVar14 = (0x100 - iVar15) - iVar14;
                pbVar7 = (byte *)(iVar6 * iVar4 + iVar3 * iVar2 + iStack_24);
                pbVar17 = pbVar7 + iVar3;
                pbVar5 = pbVar7 + iVar3 + iVar6;
                bVar8 = (byte)((uint)*pbVar5 * iVar12 + (uint)pbVar7[iVar6] * iVar15 +
                               (uint)*pbVar7 * iVar14 + (uint)*pbVar17 * iVar11 >> 8);
                bVar9 = (byte)((uint)pbVar7[1] * iVar14 + (uint)pbVar5[1] * iVar12 +
                               (uint)pbVar7[iVar6 + 1] * iVar15 + (uint)pbVar17[1] * iVar11 >> 8);
                uVar1 = CONCAT11(bVar8,bVar9);
                bVar10 = (byte)((uint)pbVar7[2] * iVar14 + (uint)pbVar5[2] * iVar12 +
                                (uint)pbVar7[iVar6 + 2] * iVar15 + (uint)pbVar17[2] * iVar11 >> 8);
                uStack_78 = (uint)CONCAT21(uVar1,bVar10) << 8;
                if (((int)uVar16 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                  if (param_5 != 0xff) {
                    uVar16 = (int)(param_5 * uVar16) >> 8;
                  }
                  uStack_78 = CONCAT13((char)(((uint)bVar8 - (uint)*pbVar19) * uVar16 >> 8) +
                                       *pbVar19,CONCAT12((char)(((uint)bVar9 - (uint)pbVar19[1]) *
                                                                uVar16 >> 8) + pbVar19[1],
                                                         (short)CONCAT21(uVar1,(char)(((uint)bVar10
                                                                                      - (uint)
                                                  pbVar19[2]) * uVar16 >> 8) + pbVar19[2]) << 8));
                }
                pbVar19[2] = uStack_78._1_1_;
                pbVar19[1] = uStack_78._2_1_;
                *pbVar19 = uStack_78._3_1_;
              }
              pbVar19 = pbVar19 + (int)param_2;
              iStack_48 = iStack_48 + iStack_4c;
              iStack_20 = iStack_20 + -1;
            } while (iStack_20 != 0);
          }
          unaff_ESI = unaff_ESI + param_3;
          iStack_40 = iStack_40 + local_44;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


