
/* ==== FUN_10015a30 @ 10015a30 ==== 
 * signature: undefined __stdcall FUN_10015a30(int * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10015a30-10015e39
 */

void FUN_10015a30(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  byte bVar19;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  int unaff_EBX;
  int iVar20;
  undefined4 *puVar21;
  int unaff_ESI;
  undefined4 *puVar22;
  int iVar23;
  byte *pbVar24;
  int unaff_retaddr;
  undefined1 *puVar25;
  int iStack_58;
  int iStack_54;
  int local_50 [2];
  int iStack_48;
  byte *pbStack_44;
  int iStack_40;
  byte *local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  byte *local_20;
  int local_1c;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_50[0] = 0;
  puVar22 = (undefined4 *)(param_4 + 4);
  local_1c = FUN_10006440((int)puVar22);
  local_20 = (byte *)FUN_10006430((int)puVar22);
  local_3c = (byte *)*param_2;
  iVar10 = (**(code **)local_3c)(local_50);
  if (iStack_54 == 0) {
    local_50[0] = (**(code **)*param_3)();
    if (iStack_58 == 0) {
      puVar8 = (undefined4 *)*param_1;
      iVar11 = (*(code *)*puVar8)(&iStack_58);
      if ((((unaff_EBX == 0) && (iVar10 != 0)) && (iStack_54 != 0)) && (iVar11 != 0)) {
        local_3c = (byte *)(**(code **)*param_2)(&stack0xffffffa4);
        if (unaff_ESI == 0) {
          iVar10 = FUN_10006430(iStack_4 + 0x40);
          puVar21 = (undefined4 *)(iStack_4 + 4);
          iVar11 = FUN_10006410((int)puVar21);
          local_20 = (byte *)(iVar11 - (iVar10 >> 1));
          iStack_24 = FUN_100063f0(puVar21);
          iStack_24 = iStack_24 - (iVar10 >> 1);
          iStack_38 = (*(code *)puVar8[1])(&stack0xffffffa0);
          iVar10 = FUN_10006440((int)puVar21);
          local_1c = iVar10 * *(int *)(iStack_8 + 0x38) + iStack_38;
          (**(code **)(local_50[0] + 4))(&stack0xffffff9c);
          FUN_10006440(iStack_10 + 4);
          local_1c = *(int *)(*(int *)(iStack_14 + 4) + 0x68);
          iStack_24 = *(int *)(*(int *)(iStack_14 + 4) + 0x6c);
          iStack_30 = FUN_100063f0(puVar22);
          iStack_30 = unaff_retaddr - iStack_30;
          iVar10 = FUN_10006400((int)puVar22);
          iStack_40 = 0;
          puVar25 = (undefined1 *)0x0;
          if (0 < iStack_34) {
            do {
              iStack_48 = 0;
              iVar11 = *(int *)(*(int *)(iStack_14 + 4) + 0x5c) *
                       (iStack_40 - ((int)param_1 - iVar10));
              if (0 < iStack_38) {
                iVar12 = iVar11 >> 8;
                do {
                  iVar23 = *(int *)(*(int *)(iStack_14 + 4) + 0x58) * (iStack_48 - iStack_30);
                  iVar9 = *(int *)(iStack_c + 0x3c);
                  iVar13 = iVar23 >> 8;
                  if ((iVar13 < iStack_2c) || (iStack_28 + -1 <= iVar13)) {
LAB_10015cc0:
                    bVar19 = 0;
                  }
                  else {
                    iVar16 = iVar11 + iVar12 * -0x100;
                    iVar20 = iVar23 + iVar13 * -0x100;
                    iVar14 = iVar20 * iVar16 >> 8;
                    iVar20 = iVar20 - iVar14;
                    pbVar24 = (byte *)(iVar13 * *(int *)(iStack_c + 0x2c) + iVar12 * iVar9 +
                                      iStack_24);
                    if ((pbVar24 + iVar9 < local_3c) ||
                       (pbVar17 = pbVar24 + *(int *)(iStack_c + 0x2c), local_20 <= pbVar17))
                    goto LAB_10015cc0;
                    bVar19 = (byte)((uint)pbVar17[iVar9] * iVar14 +
                                    (uint)*pbVar24 * ((0x100 - iVar16) - iVar20) +
                                    (uint)*pbVar17 * iVar20 +
                                    (uint)pbVar24[iVar9] * (iVar16 - iVar14) >> 8);
                  }
                  *pbStack_44 = bVar19;
                  if (*(int *)(param_4 + 0x1c) < (int)(uint)bVar19) {
                    iVar9 = *(int *)(iStack_10 + 0x3c);
                    iVar14 = *(int *)(iStack_10 + 0x2c);
                    iVar18 = iVar11 + iVar12 * -0x100;
                    iVar23 = iVar23 + iVar13 * -0x100;
                    iVar16 = iVar23 * iVar18 >> 8;
                    iVar20 = iVar18 - iVar16;
                    iVar23 = iVar23 - iVar16;
                    iVar18 = (0x100 - iVar18) - iVar23;
                    pbVar17 = (byte *)(iVar14 * iVar13 + iVar9 * iVar12 + local_1c);
                    pbVar24 = pbVar17 + iVar9;
                    pbVar15 = pbVar17 + iVar9 + iVar14;
                    bVar19 = pbVar17[iVar14];
                    bVar1 = *pbVar17;
                    bVar2 = *pbVar15;
                    bVar3 = *pbVar24;
                    bVar4 = pbVar17[1];
                    bVar5 = pbVar24[1];
                    bVar6 = pbVar17[iVar14 + 1];
                    bVar7 = pbVar15[1];
                    puVar25[2] = (char)((uint)pbVar17[2] * iVar18 +
                                        (uint)pbVar17[iVar14 + 2] * iVar23 +
                                        (uint)pbVar15[2] * iVar16 + (uint)pbVar24[2] * iVar20 >> 8);
                    puVar25[1] = (char)((uint)bVar5 * iVar20 + (uint)bVar4 * iVar18 +
                                        (uint)bVar6 * iVar23 + (uint)bVar7 * iVar16 >> 8);
                    *puVar25 = (char)((uint)bVar1 * iVar18 + (uint)bVar19 * iVar23 +
                                      (uint)bVar2 * iVar16 + (uint)bVar3 * iVar20 >> 8);
                  }
                  iStack_48 = iStack_48 + 1;
                  puVar25 = puVar25 + *(int *)(iStack_8 + 0x2c);
                  pbStack_44 = pbStack_44 + *(int *)(iStack_4 + 0x2c);
                } while (iStack_48 < iStack_38);
              }
              iStack_40 = iStack_40 + 1;
              puVar25 = puVar25 + *(int *)(iStack_8 + 0x34);
              pbStack_44 = pbStack_44 + *(int *)(iStack_4 + 0x34);
            } while (iStack_40 < iStack_34);
          }
        }
      }
    }
  }
  return;
}


