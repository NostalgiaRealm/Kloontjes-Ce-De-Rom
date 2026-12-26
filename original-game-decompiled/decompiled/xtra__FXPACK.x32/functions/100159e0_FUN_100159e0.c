
/* ==== FUN_100159e0 @ 100159e0 ==== 
 * signature: undefined __stdcall FUN_100159e0(undefined4 * param_1, int param_2, int * param_3, int * param_4)
 * body: 100159e0-10015ddb
 */

void FUN_100159e0(undefined4 *param_1,int param_2,int *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar20;
  int *piVar17;
  byte *pbVar18;
  byte *pbVar19;
  int unaff_EBX;
  byte *pbVar21;
  int iVar22;
  int unaff_ESI;
  int iVar23;
  byte *pbVar24;
  int iVar25;
  undefined4 *unaff_retaddr;
  undefined1 *puVar26;
  int iStack_4c;
  int iStack_48;
  byte *local_44;
  int iStack_40;
  int iStack_3c;
  byte *pbStack_38;
  int iStack_34;
  int iStack_30;
  byte *pbStack_2c;
  int local_28;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_44 = (byte *)0x0;
  iVar12 = FUN_1002e400(param_2 + 4);
  local_28 = FUN_1002e3f0(param_2 + 4);
  puVar8 = (undefined4 *)*param_4;
  uStack_20 = (*(code *)*puVar8)(&local_44);
  if (iStack_48 == 0) {
    local_44 = (byte *)(**(code **)*param_1)();
    if (iStack_4c == 0) {
      puVar9 = (undefined4 *)*param_3;
      iStack_30 = (*(code *)*puVar9)(&iStack_4c);
      if ((((unaff_EBX == 0) && (local_28 != 0)) && (iStack_48 != 0)) && (iStack_30 != 0)) {
        iStack_3c = (**(code **)*unaff_retaddr)(&stack0xffffffb0);
        if (unaff_ESI == 0) {
          local_28 = FUN_1002e3f0((int)(param_1 + 1));
          iStack_34 = (*(code *)puVar9[1])(&stack0xffffffac);
          iVar13 = FUN_1002e400((int)(param_1 + 1));
          local_28 = iVar13 * unaff_retaddr[0xe] + iStack_34;
          (*(code *)puVar8[1])(&stack0xffffffa8);
          FUN_1002e400(iStack_8 + 4);
          if (0 < iVar12) {
            puVar26 = (undefined1 *)0x0;
            iStack_1c = iVar12;
            do {
              piVar11 = param_4;
              piVar10 = param_3;
              if (0 < iStack_40) {
                local_28 = iStack_40;
                do {
                  iVar23 = (int)param_3 >> 8;
                  iVar12 = *(int *)(iStack_4 + 0x3c);
                  iVar13 = (int)param_4 >> 8;
                  if ((iVar23 < 0) || (iStack_30 + -1 <= iVar23)) {
LAB_10015c00:
                    bVar20 = 0;
                  }
                  else {
                    piVar17 = param_4 + iVar13 * -0x40;
                    iVar14 = (int)(param_3 + iVar23 * -0x40) * (int)piVar17 >> 8;
                    iVar25 = (int)(param_3 + iVar23 * -0x40) - iVar14;
                    pbVar21 = (byte *)(*(int *)(iStack_4 + 0x2c) * iVar23 + iVar12 * iVar13 +
                                      iStack_3c);
                    if ((pbVar21 + iVar12 < pbStack_38) ||
                       (pbVar18 = pbVar21 + *(int *)(iStack_4 + 0x2c), pbStack_2c <= pbVar18))
                    goto LAB_10015c00;
                    bVar20 = (byte)((uint)pbVar18[iVar12] * iVar14 + (uint)*pbVar18 * iVar25 +
                                    (uint)pbVar21[iVar12] * ((int)piVar17 - iVar14) +
                                    (uint)*pbVar21 * ((0x100 - iVar25) - (int)piVar17) >> 8);
                  }
                  *local_44 = bVar20;
                  if ((int)param_1[7] < (int)(uint)bVar20) {
                    iVar12 = *(int *)(iStack_8 + 0x3c);
                    iVar14 = *(int *)(iStack_8 + 0x2c);
                    piVar17 = param_4 + iVar13 * -0x40;
                    iVar22 = (int)(param_3 + iVar23 * -0x40) * (int)piVar17 >> 8;
                    iVar25 = (int)piVar17 - iVar22;
                    iVar16 = (int)(param_3 + iVar23 * -0x40) - iVar22;
                    iVar15 = (0x100 - iVar16) - (int)piVar17;
                    pbVar24 = (byte *)(iStack_34 + iVar14 * iVar23 + iVar12 * iVar13);
                    pbVar21 = pbVar24 + iVar12;
                    pbVar19 = pbVar24 + iVar12 + iVar14;
                    pbVar18 = pbVar24 + iVar14;
                    bVar20 = *pbVar21;
                    bVar1 = *pbVar18;
                    bVar2 = *pbVar19;
                    bVar3 = *pbVar24;
                    bVar4 = pbVar19[1];
                    bVar5 = pbVar18[1];
                    bVar6 = pbVar21[1];
                    bVar7 = pbVar24[1];
                    puVar26[2] = (char)((uint)pbVar18[2] * iVar16 + (uint)pbVar19[2] * iVar22 +
                                        (uint)pbVar21[2] * iVar25 + (uint)pbVar24[2] * iVar15 >> 8);
                    puVar26[1] = (char)((uint)bVar5 * iVar16 + (uint)bVar4 * iVar22 +
                                        (uint)bVar6 * iVar25 + (uint)bVar7 * iVar15 >> 8);
                    *puVar26 = (char)((uint)bVar20 * iVar25 + (uint)bVar1 * iVar16 +
                                      (uint)bVar2 * iVar22 + (uint)bVar3 * iVar15 >> 8);
                  }
                  puVar26 = puVar26 + *(int *)(iStack_10 + 0x2c);
                  local_44 = local_44 + *(int *)(iStack_c + 0x2c);
                  param_3 = (int *)((int)param_3 + *(int *)(*(int *)(iStack_14 + 4) + 0x854));
                  param_4 = (int *)((int)param_4 + *(int *)(*(int *)(iStack_14 + 4) + 0x858));
                  local_28 = local_28 + -1;
                } while (local_28 != 0);
              }
              puVar26 = puVar26 + *(int *)(iStack_10 + 0x34);
              local_44 = local_44 + *(int *)(iStack_c + 0x34);
              param_3 = (int *)(*(int *)(*(int *)(iStack_14 + 4) + 0x85c) + (int)piVar10);
              param_4 = (int *)((int)piVar11 + *(int *)(*(int *)(iStack_14 + 4) + 0x860));
              iStack_1c = iStack_1c + -1;
            } while (iStack_1c != 0);
          }
        }
      }
    }
  }
  return;
}


