
/* ==== FUN_10019e90 @ 10019e90 ==== 
 * signature: undefined __stdcall FUN_10019e90(undefined4 * param_1, int * param_2, int * param_3, int param_4, int param_5)
 * body: 10019e90-1001a353
 */

void FUN_10019e90(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  byte bVar10;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar11;
  byte bVar12;
  byte bVar14;
  byte *unaff_EBX;
  int iVar13;
  int iVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  int unaff_retaddr;
  undefined4 uStack_60;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  byte *local_34;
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
  
  local_34 = (byte *)0x0;
  iVar5 = FUN_1002e400((int)(param_2 + 1));
  local_28 = (byte *)FUN_1002e3f0((int)(param_2 + 1));
  puVar1 = (undefined4 *)*param_3;
  uStack_20 = (*(code *)*puVar1)();
  if ((iStack_38 == 0) && (uStack_44 = (**(code **)*param_1)(&iStack_38), iStack_3c == 0)) {
    puVar2 = (undefined4 *)*param_2;
    iStack_30 = (*(code *)*puVar2)(&iStack_3c);
    if ((iStack_40 == 0) && (((local_28 != (byte *)0x0 && (iStack_48 != 0)) && (iStack_30 != 0)))) {
      iStack_24 = FUN_1002e3f0((int)(param_1 + 1));
      iStack_30 = (*(code *)puVar2[1])(&iStack_40);
      iVar6 = FUN_1002e400((int)(param_1 + 1));
      iStack_24 = iVar6 * *(int *)(unaff_retaddr + 0x38) + iStack_30;
      (*(code *)puVar1[1])(&uStack_44);
      FUN_1002e400(iStack_8 + 4);
      iStack_18 = iVar5;
      if (0 < iVar5) {
        do {
          iVar6 = param_5;
          iVar5 = param_4;
          if (0 < iStack_3c) {
            iStack_24 = iStack_3c;
            do {
              iVar7 = param_5 >> 8;
              iVar3 = *(int *)(iStack_4 + 0x3c);
              iVar9 = *(int *)(iStack_4 + 0x2c);
              iVar8 = param_4 >> 8;
              if ((iVar8 < 0) || (iStack_2c + -1 <= iVar8)) {
LAB_1001a08f:
                bVar10 = 0;
              }
              else {
                iVar17 = param_5 + iVar7 * -0x100;
                iVar15 = param_4 + iVar8 * -0x100;
                iVar13 = iVar15 * iVar17 >> 8;
                iVar15 = iVar15 - iVar13;
                pbVar18 = (byte *)(iVar9 * iVar8 + iVar3 * iVar7 + iStack_38);
                if ((pbVar18 + iVar3 < local_34) || (local_28 <= pbVar18 + iVar9))
                goto LAB_1001a08f;
                bVar10 = (byte)((uint)pbVar18[iVar3 + iVar9] * iVar13 +
                                (uint)*pbVar18 * ((0x100 - iVar15) - iVar17) +
                                (uint)pbVar18[iVar9] * iVar15 +
                                (uint)pbVar18[iVar3] * (iVar17 - iVar13) >> 8);
              }
              uVar16 = (uint)bVar10;
              if ((int)param_1[7] < (int)uVar16) {
                iVar3 = *(int *)(iStack_8 + 0x3c);
                iVar15 = param_5 + iVar7 * -0x100;
                iVar9 = param_4 + iVar8 * -0x100;
                iVar17 = iVar9 * iVar15 >> 8;
                iVar13 = iVar15 - iVar17;
                iVar9 = iVar9 - iVar17;
                iVar15 = (0x100 - iVar9) - iVar15;
                pbVar11 = (byte *)(iStack_30 + *(int *)(iStack_8 + 0x2c) * iVar8 + iVar7 * iVar3);
                pbVar19 = pbVar11 + *(int *)(iStack_8 + 0x2c);
                pbVar18 = pbVar11 + iVar3;
                pbVar20 = pbVar19 + iVar3;
                bVar10 = (byte)((uint)*pbVar11 * iVar15 + (uint)*pbVar18 * iVar13 +
                                (uint)*pbVar19 * iVar9 + (uint)*pbVar20 * iVar17 >> 8);
                bVar14 = (byte)((uint)pbVar18[1] * iVar13 + (uint)pbVar11[1] * iVar15 +
                                (uint)pbVar20[1] * iVar17 + (uint)pbVar19[1] * iVar9 >> 8);
                uVar4 = CONCAT11(bVar10,bVar14);
                bVar12 = (byte)((uint)pbVar20[2] * iVar17 + (uint)pbVar18[2] * iVar13 +
                                (uint)pbVar11[2] * iVar15 + (uint)pbVar19[2] * iVar9 >> 8);
                uStack_60 = (uint)CONCAT21(uVar4,bVar12) << 8;
                if (((int)uVar16 < (int)param_1[6]) || (param_2 != (int *)0xff)) {
                  if (param_2 != (int *)0xff) {
                    uVar16 = (int)(uVar16 * (int)param_2) >> 8;
                  }
                  uStack_60 = CONCAT13((char)(((uint)bVar10 - (uint)*unaff_EBX) * uVar16 >> 8) +
                                       *unaff_EBX,
                                       CONCAT12((char)(((uint)bVar14 - (uint)unaff_EBX[1]) * uVar16
                                                      >> 8) + unaff_EBX[1],
                                                (short)CONCAT21(uVar4,(char)(((uint)bVar12 -
                                                                             (uint)unaff_EBX[2]) *
                                                                             uVar16 >> 8) +
                                                                      unaff_EBX[2]) << 8));
                }
                unaff_EBX[2] = uStack_60._1_1_;
                unaff_EBX[1] = uStack_60._2_1_;
                *unaff_EBX = uStack_60._3_1_;
              }
              unaff_EBX = unaff_EBX + *(int *)(iStack_c + 0x2c);
              param_4 = param_4 + *(int *)(*(int *)(iStack_10 + 4) + 0x854);
              param_5 = param_5 + *(int *)(*(int *)(iStack_10 + 4) + 0x858);
              iStack_24 = iStack_24 + -1;
            } while (iStack_24 != 0);
          }
          unaff_EBX = unaff_EBX + *(int *)(iStack_c + 0x34);
          param_4 = *(int *)(*(int *)(iStack_10 + 4) + 0x85c) + iVar5;
          param_5 = iVar6 + *(int *)(*(int *)(iStack_10 + 4) + 0x860);
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


