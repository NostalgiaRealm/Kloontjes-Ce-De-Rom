
/* ==== FUN_10026b80 @ 10026b80 ==== 
 * signature: undefined __stdcall FUN_10026b80(int * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, undefined4 param_5, int param_6)
 * body: 10026b80-10026f6a
 */

void FUN_10026b80(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 undefined4 param_5,int param_6)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  undefined1 *unaff_EBP;
  int unaff_ESI;
  bool bVar23;
  int unaff_retaddr;
  undefined1 *puVar24;
  byte *pbStack_54;
  int iStack_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  undefined4 *local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_24;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  
  local_4c = 0;
  local_48 = FUN_1002e400((int)(param_4 + 1));
  local_3c = FUN_1002e3f0((int)(param_4 + 1));
  local_34 = (undefined4 *)*param_2;
  iVar15 = (*(code *)*local_34)();
  if ((iStack_50 == 0) && (iVar16 = (**(code **)*param_4)(&iStack_50), pbStack_54 == (byte *)0x0)) {
    puVar13 = (undefined4 *)*param_1;
    local_4c = (*(code *)*puVar13)(&pbStack_54);
    if ((iVar16 == 0) && (((iVar15 != 0 && (unaff_ESI != 0)) && (local_4c != 0)))) {
      piVar1 = param_1 + 1;
      FUN_1002e3f0((int)(param_1 + 0x10));
      FUN_1002e3d0((int)piVar1);
      FUN_1002e3b0(piVar1);
      (*(code *)puVar13[1])(&stack0xffffffa8);
      FUN_1002e400((int)piVar1);
      (**(code **)(iStack_44 + 4))(&stack0xffffffa4);
      FUN_1002e400(iStack_c + 4);
      local_48 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
      iVar15 = FUN_1002e3b0(param_4 + 1);
      local_3c = (int)param_2 + (unaff_retaddr - iVar15);
      iVar15 = FUN_1002e3c0((int)(param_4 + 1));
      iVar15 = (int)param_1 + (param_3 - iVar15);
      iStack_44 = *(int *)(*(int *)(iStack_10 + 4) + 0x78);
      iStack_40 = *(int *)(*(int *)(iStack_10 + 4) + 0x7c);
      if (param_3 == 0) {
        iStack_24 = param_1[0xf];
      }
      else {
        iStack_24 = -param_1[0xf];
        pbStack_54 = pbStack_54 + (unaff_ESI + -1) * param_1[0xf];
      }
      iVar16 = param_1[0xb];
      if (param_2 != (undefined4 *)0x0) {
        iVar18 = (iStack_50 + -1) * iVar16;
        iVar16 = -iVar16;
        pbStack_54 = pbStack_54 + iVar18;
      }
      iVar18 = param_4[0xf];
      bVar23 = param_3 != 0;
      param_3 = iVar18;
      if (bVar23) {
        unaff_EBP = unaff_EBP + (unaff_ESI + -1) * iVar18;
        iVar15 = unaff_ESI - iVar15;
        iStack_40 = -iStack_40;
        param_3 = -iVar18;
      }
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)param_4[0xb];
      }
      else {
        param_2 = (undefined4 *)-param_4[0xb];
        unaff_EBP = unaff_EBP + (iStack_50 + -1) * param_4[0xb];
        local_3c = iStack_50 - local_3c;
        iStack_44 = -iStack_44;
      }
      if (0 < unaff_ESI) {
        iStack_2c = -(iVar15 * iStack_40);
        iStack_18 = unaff_ESI;
        do {
          pbVar14 = pbStack_54;
          if (0 < iStack_50) {
            iStack_30 = -(local_3c * iStack_44);
            puVar24 = unaff_EBP;
            iVar15 = iStack_50;
            do {
              if (*(int *)(param_6 + 0x1c) < (int)(uint)*pbStack_54) {
                iVar18 = *(int *)(iStack_c + 0x3c);
                iVar21 = iStack_2c + (iStack_2c >> 8) * -0x100;
                iVar17 = iStack_30 + (iStack_30 >> 8) * -0x100;
                iVar19 = iVar17 * iVar21 >> 8;
                iVar20 = iVar21 - iVar19;
                iVar17 = iVar17 - iVar19;
                iVar21 = (0x100 - iVar21) - iVar17;
                pbVar2 = (byte *)(*(int *)(iStack_c + 0x2c) * (iStack_30 >> 8) +
                                  iVar18 * (iStack_2c >> 8) + local_48);
                pbVar22 = pbVar2 + *(int *)(iStack_c + 0x2c);
                pbVar3 = pbVar2 + iVar18;
                bVar5 = *pbVar2;
                pbVar4 = pbVar22 + iVar18;
                bVar6 = *pbVar3;
                bVar7 = *pbVar22;
                bVar8 = *pbVar4;
                bVar9 = pbVar4[1];
                bVar10 = pbVar3[1];
                bVar11 = pbVar2[1];
                bVar12 = pbVar22[1];
                puVar24[2] = (char)((uint)pbVar2[2] * iVar21 + (uint)pbVar3[2] * iVar20 +
                                    (uint)pbVar22[2] * iVar17 + (uint)pbVar4[2] * iVar19 >> 8);
                puVar24[1] = (char)((uint)bVar9 * iVar19 + (uint)bVar10 * iVar20 +
                                    (uint)bVar11 * iVar21 + (uint)bVar12 * iVar17 >> 8);
                *puVar24 = (char)((uint)bVar6 * iVar20 + (uint)bVar5 * iVar21 + (uint)bVar7 * iVar17
                                  + (uint)bVar8 * iVar19 >> 8);
              }
              puVar24 = puVar24 + (int)param_2;
              pbStack_54 = pbStack_54 + iVar16;
              iStack_30 = iStack_30 + iStack_44;
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
          unaff_EBP = unaff_EBP + param_3;
          iStack_2c = iStack_2c + iStack_40;
          pbStack_54 = pbVar14 + iStack_24;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


