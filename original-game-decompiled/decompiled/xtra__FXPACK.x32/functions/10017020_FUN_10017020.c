
/* ==== FUN_10017020 @ 10017020 ==== 
 * signature: undefined __stdcall FUN_10017020(undefined4 * param_1, int param_2, int * param_3, int * param_4)
 * body: 10017020-1001749c
 */

void FUN_10017020(undefined4 *param_1,int param_2,int *param_3,int *param_4)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  short *psVar12;
  ushort uVar13;
  ushort uVar14;
  int unaff_EBX;
  int *piVar15;
  uint uVar16;
  int unaff_EBP;
  byte *pbVar17;
  int unaff_ESI;
  int iVar18;
  int iVar19;
  int unaff_EDI;
  int iVar20;
  int iVar21;
  undefined4 *unaff_retaddr;
  undefined4 *puStack_70;
  undefined1 *puVar22;
  undefined4 local_5c;
  byte bStack_58;
  int iStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  int iStack_48;
  byte *pbStack_44;
  int iStack_40;
  int iStack_3c;
  byte bStack_38;
  int local_34;
  int iStack_30;
  byte *pbStack_2c;
  int iStack_28;
  int iStack_1c;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_5c = 0;
  puStack_70 = (undefined4 *)0x1001703d;
  iVar7 = FUN_1002e400(param_2 + 4);
  puStack_70 = (undefined4 *)0x10017046;
  local_34 = FUN_1002e3f0(param_2 + 4);
  puStack_70 = &local_5c;
  puVar2 = (undefined4 *)*param_4;
  pbStack_2c = (byte *)(*(code *)*puVar2)();
  if (unaff_EBX == 0) {
    puStack_50 = (undefined1 *)(**(code **)*param_1)(&stack0xffffffa0);
    if (unaff_ESI == 0) {
      puVar3 = (undefined4 *)*param_3;
      iStack_3c = (*(code *)*puVar3)(&stack0xffffff9c);
      if ((((unaff_EDI == 0) && (local_34 != 0)) && (iStack_54 != 0)) && (iStack_3c != 0)) {
        iStack_48 = (**(code **)*unaff_retaddr)(&stack0xffffff98);
        if (unaff_EBP == 0) {
          iStack_28 = FUN_1002e3f0((int)(param_1 + 1));
          iStack_40 = (*(code *)puVar3[1])(&stack0xffffff94);
          iVar8 = FUN_1002e400((int)(param_1 + 1));
          iStack_28 = iVar8 * unaff_retaddr[0xe] + iStack_40;
          (*(code *)puVar2[1])(&puStack_70);
          FUN_1002e400(iStack_8 + 4);
          if (0 < iVar7) {
            puVar22 = (undefined1 *)0x0;
            iStack_1c = iVar7;
            do {
              piVar5 = param_4;
              piVar4 = param_3;
              if (0 < iStack_4c) {
                iStack_28 = iStack_4c;
                do {
                  iVar9 = (int)param_4 >> 8;
                  iVar7 = *(int *)(iStack_4 + 0x3c);
                  iVar8 = *(int *)(iStack_4 + 0x2c);
                  iVar10 = (int)param_3 >> 8;
                  if ((iVar10 < 0) || (iStack_30 + -1 <= iVar10)) {
LAB_10017255:
                    uVar16 = 0;
                  }
                  else {
                    piVar15 = param_4 + iVar9 * -0x40;
                    iVar20 = (int)(param_3 + iVar10 * -0x40) * (int)piVar15 >> 8;
                    iVar18 = (int)(param_3 + iVar10 * -0x40) - iVar20;
                    pbVar17 = (byte *)(iStack_48 + iVar8 * iVar10 + iVar7 * iVar9);
                    if ((pbVar17 + iVar7 < pbStack_44) || (pbStack_2c <= pbVar17 + iVar8))
                    goto LAB_10017255;
                    uVar16 = (uint)pbVar17[iVar7 + iVar8] * iVar20 + (uint)pbVar17[iVar8] * iVar18 +
                             (uint)pbVar17[iVar7] * ((int)piVar15 - iVar20) +
                             (uint)*pbVar17 * ((0x100 - iVar18) - (int)piVar15) >> 8 & 0xff;
                  }
                  *puStack_50 = (char)uVar16;
                  if ((int)param_1[7] < (int)uVar16) {
                    iVar7 = *(int *)(iStack_8 + 0x3c);
                    iVar8 = *(int *)(iStack_8 + 0x2c);
                    piVar15 = param_4 + iVar9 * -0x40;
                    iVar21 = (int)piVar15 * (int)(param_3 + iVar10 * -0x40) >> 8;
                    iVar20 = (int)piVar15 - iVar21;
                    iVar19 = (int)(param_3 + iVar10 * -0x40) - iVar21;
                    iVar18 = (0x100 - iVar19) - (int)piVar15;
                    psVar12 = (short *)(iStack_40 + iVar8 * iVar10 + iVar7 * iVar9);
                    sVar1 = *(short *)(iVar7 + iVar8 + (int)psVar12);
                    uVar13 = sVar1 >> 5;
                    bStack_38 = (byte)sVar1;
                    bStack_58 = (byte)uVar13;
                    uVar14 = *(short *)((int)psVar12 + iVar7) >> 5;
                    iStack_3c._0_1_ = (byte)*(short *)((int)psVar12 + iVar7);
                    local_5c._0_1_ = (byte)uVar14;
                    uVar6 = *(short *)((int)psVar12 + iVar8) >> 5;
                    puStack_70._0_1_ = (byte)*(short *)((int)psVar12 + iVar8);
                    uVar11 = *psVar12 >> 5;
                    local_34._0_1_ = (byte)*psVar12;
                    puVar22[2] = (char)(((byte)(uVar13 >> 5) & 0xffffff1f) * iVar21 +
                                        (uint)((byte)(uVar6 >> 5) & 0x1f) * iVar19 +
                                        (uint)((byte)(uVar14 >> 5) & 0x1f) * iVar20 +
                                        (uint)((byte)(uVar11 >> 5) & 0x1f) * iVar18 >> 8);
                    puVar22[1] = (char)((uint)((byte)uVar6 & 0x1f) * iVar19 +
                                        (uint)((byte)local_5c & 0x1f) * iVar20 +
                                        (uint)(bStack_58 & 0x1f) * iVar21 +
                                        (uint)((byte)uVar11 & 0x1f) * iVar18 >> 8);
                    *puVar22 = (char)((uint)((byte)puStack_70 & 0x1f) * iVar19 +
                                      (uint)((byte)iStack_3c & 0x1f) * iVar20 +
                                      (uint)(bStack_38 & 0x1f) * iVar21 +
                                      (uint)((byte)local_34 & 0x1f) * iVar18 >> 8);
                  }
                  puVar22 = puVar22 + *(int *)(iStack_10 + 0x2c);
                  puStack_50 = puStack_50 + *(int *)(iStack_c + 0x2c);
                  param_3 = (int *)((int)param_3 + *(int *)(*(int *)(iStack_14 + 4) + 0x854));
                  param_4 = (int *)((int)param_4 + *(int *)(*(int *)(iStack_14 + 4) + 0x858));
                  iStack_28 = iStack_28 + -1;
                } while (iStack_28 != 0);
              }
              puVar22 = puVar22 + *(int *)(iStack_10 + 0x34);
              puStack_50 = puStack_50 + *(int *)(iStack_c + 0x34);
              param_3 = (int *)(*(int *)(*(int *)(iStack_14 + 4) + 0x85c) + (int)piVar4);
              param_4 = (int *)((int)piVar5 + *(int *)(*(int *)(iStack_14 + 4) + 0x860));
              iStack_1c = iStack_1c + -1;
            } while (iStack_1c != 0);
          }
        }
      }
    }
  }
  return;
}


