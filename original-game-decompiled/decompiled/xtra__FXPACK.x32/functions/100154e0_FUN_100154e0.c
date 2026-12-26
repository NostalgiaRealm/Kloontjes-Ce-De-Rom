
/* ==== FUN_100154e0 @ 100154e0 ==== 
 * signature: undefined __stdcall FUN_100154e0(undefined4 * param_1, int * param_2, int * param_3, int param_4, int param_5)
 * body: 100154e0-100159d3
 */

void FUN_100154e0(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  byte bVar10;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar11;
  uint uVar12;
  byte bVar14;
  int iVar13;
  int iVar15;
  byte *unaff_ESI;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  int unaff_retaddr;
  undefined4 uStack_60;
  int iStack_4c;
  undefined1 auStack_44 [4];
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
  iVar6 = FUN_1002e400((int)(param_2 + 1));
  local_28 = (byte *)FUN_1002e3f0((int)(param_2 + 1));
  puVar1 = (undefined4 *)*param_3;
  uStack_20 = (*(code *)*puVar1)();
  if ((iStack_38 == 0) && ((**(code **)*param_1)(&iStack_38), iStack_3c == 0)) {
    puVar2 = (undefined4 *)*param_2;
    iStack_30 = (*(code *)*puVar2)(&iStack_3c);
    if ((iStack_40 == 0) && (((local_28 != (byte *)0x0 && (iStack_4c != 0)) && (iStack_30 != 0)))) {
      iStack_24 = FUN_1002e3f0((int)(param_1 + 1));
      iStack_30 = (*(code *)puVar2[1])(&iStack_40);
      iVar7 = FUN_1002e400((int)(param_1 + 1));
      iStack_24 = iVar7 * *(int *)(unaff_retaddr + 0x38) + iStack_30;
      (*(code *)puVar1[1])(auStack_44);
      FUN_1002e400(iStack_8 + 4);
      iStack_18 = iVar6;
      if (0 < iVar6) {
        do {
          iVar7 = param_5;
          iVar6 = param_4;
          if (0 < iStack_3c) {
            iStack_24 = iStack_3c;
            do {
              iVar8 = param_5 >> 8;
              iVar16 = param_4 >> 8;
              iVar3 = *(int *)(iStack_4 + 0x3c);
              iVar4 = *(int *)(iStack_4 + 0x2c);
              if ((iVar16 < 0) || (iStack_2c + -1 <= iVar16)) {
LAB_100156f1:
                bVar10 = 0;
              }
              else {
                iVar18 = param_5 + iVar8 * -0x100;
                iVar13 = param_4 + iVar16 * -0x100;
                iVar9 = iVar13 * iVar18 >> 8;
                iVar13 = iVar13 - iVar9;
                pbVar19 = (byte *)(iVar4 * iVar16 + iVar3 * iVar8 + iStack_38);
                if ((pbVar19 + iVar3 < local_34) || (local_28 <= pbVar19 + iVar4))
                goto LAB_100156f1;
                bVar10 = (byte)((uint)pbVar19[iVar3 + iVar4] * iVar9 + (uint)pbVar19[iVar4] * iVar13
                                + (uint)pbVar19[iVar3] * (iVar18 - iVar9) +
                                (uint)*pbVar19 * ((0x100 - iVar13) - iVar18) >> 8);
              }
              uVar12 = (uint)bVar10;
              if ((int)param_1[7] < (int)uVar12) {
                iVar3 = *(int *)(iStack_8 + 0x3c);
                iVar4 = *(int *)(iStack_8 + 0x2c);
                iVar18 = param_5 + iVar8 * -0x100;
                iVar9 = param_4 + iVar16 * -0x100;
                iVar15 = iVar9 * iVar18 >> 8;
                iVar13 = iVar18 - iVar15;
                iVar9 = iVar9 - iVar15;
                iVar18 = (0x100 - iVar9) - iVar18;
                pbVar17 = (byte *)(iStack_30 + iVar4 * iVar16 + iVar3 * iVar8);
                pbVar19 = pbVar17 + iVar3;
                pbVar20 = pbVar17 + iVar4;
                pbVar21 = pbVar17 + iVar4 + iVar3;
                bVar10 = (byte)((uint)*pbVar21 * iVar15 + (uint)*pbVar20 * iVar9 +
                                (uint)*pbVar19 * iVar13 + (uint)*pbVar17 * iVar18 >> 8);
                bVar14 = (byte)((uint)pbVar21[1] * iVar15 + (uint)pbVar20[1] * iVar9 +
                                (uint)pbVar19[1] * iVar13 + (uint)pbVar17[1] * iVar18 >> 8);
                uVar5 = CONCAT11(bVar10,bVar14);
                bVar11 = (byte)((uint)pbVar21[2] * iVar15 + (uint)pbVar17[2] * iVar18 +
                                (uint)pbVar20[2] * iVar9 + (uint)pbVar19[2] * iVar13 >> 8);
                uStack_60 = (uint)CONCAT21(uVar5,bVar11) << 8;
                if (((int)uVar12 < (int)param_1[6]) || (param_2 != (int *)0xff)) {
                  if (param_2 != (int *)0xff) {
                    uVar12 = (int)(uVar12 * (int)param_2) >> 8;
                  }
                  uStack_60 = CONCAT13((char)(((uint)bVar10 - (uint)*unaff_ESI) * uVar12 >> 8) +
                                       *unaff_ESI,
                                       CONCAT12((char)(((uint)bVar14 - (uint)unaff_ESI[1]) * uVar12
                                                      >> 8) + unaff_ESI[1],
                                                (short)CONCAT21(uVar5,(char)(((uint)bVar11 -
                                                                             (uint)unaff_ESI[2]) *
                                                                             uVar12 >> 8) +
                                                                      unaff_ESI[2]) << 8));
                }
                unaff_ESI[2] = uStack_60._1_1_;
                unaff_ESI[1] = uStack_60._2_1_;
                *unaff_ESI = uStack_60._3_1_;
              }
              unaff_ESI = unaff_ESI + *(int *)(iStack_c + 0x2c);
              param_4 = param_4 + *(int *)(*(int *)(iStack_10 + 4) + 0x854);
              param_5 = param_5 + *(int *)(*(int *)(iStack_10 + 4) + 0x858);
              iStack_24 = iStack_24 + -1;
            } while (iStack_24 != 0);
          }
          unaff_ESI = unaff_ESI + *(int *)(iStack_c + 0x34);
          param_4 = *(int *)(*(int *)(iStack_10 + 4) + 0x85c) + iVar6;
          param_5 = iVar7 + *(int *)(*(int *)(iStack_10 + 4) + 0x860);
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


