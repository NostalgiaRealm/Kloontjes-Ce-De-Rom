
/* ==== FUN_100266c0 @ 100266c0 ==== 
 * signature: undefined __stdcall FUN_100266c0(int * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 100266c0-10026b74
 */

void FUN_100266c0(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined2 uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  byte bVar15;
  byte bVar18;
  int iVar16;
  byte *pbVar17;
  byte *unaff_EBP;
  int unaff_ESI;
  int iVar19;
  uint uVar20;
  bool bVar21;
  int unaff_retaddr;
  undefined4 uStack_74;
  byte *pbVar22;
  byte *pbStack_60;
  int iStack_5c;
  int aiStack_58 [3];
  int iStack_4c;
  int iStack_48;
  int local_44;
  int iStack_40;
  undefined4 *local_3c;
  int iStack_30;
  int iStack_2c;
  int iStack_24;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  
  aiStack_58[1] = 0;
  aiStack_58[2] = FUN_1002e400((int)(param_4 + 1));
  local_44 = FUN_1002e3f0((int)(param_4 + 1));
  local_3c = (undefined4 *)*param_2;
  iVar8 = (*(code *)*local_3c)();
  if ((aiStack_58[0] == 0) && (iVar9 = (**(code **)*param_4)(aiStack_58), iStack_5c == 0)) {
    puVar4 = (undefined4 *)*param_1;
    aiStack_58[0] = (*(code *)*puVar4)(&iStack_5c);
    if ((pbStack_60 == (byte *)0x0) && (((iVar8 != 0 && (unaff_ESI != 0)) && (aiStack_58[0] != 0))))
    {
      piVar1 = param_1 + 1;
      FUN_1002e3f0((int)(param_1 + 0x10));
      FUN_1002e3d0((int)piVar1);
      FUN_1002e3b0(piVar1);
      (*(code *)puVar4[1])(&pbStack_60);
      FUN_1002e400((int)piVar1);
      (**(code **)(iStack_4c + 4))(&stack0xffffff9c);
      FUN_1002e400(iStack_c + 4);
      aiStack_58[2] = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
      iVar8 = FUN_1002e3b0(param_4 + 1);
      iStack_40 = (int)param_2 + (unaff_retaddr - iVar8);
      iVar8 = FUN_1002e3c0((int)(param_4 + 1));
      iVar8 = (int)param_1 + (param_3 - iVar8);
      iStack_48 = *(int *)(*(int *)(iStack_10 + 4) + 0x78);
      local_44 = *(int *)(*(int *)(iStack_10 + 4) + 0x7c);
      if (param_3 == 0) {
        iStack_24 = param_1[0xf];
      }
      else {
        iStack_24 = -param_1[0xf];
        pbStack_60 = pbStack_60 + (iVar9 + -1) * param_1[0xf];
      }
      iVar10 = param_1[0xb];
      if (param_2 != (undefined4 *)0x0) {
        iVar14 = (aiStack_58[0] + -1) * iVar10;
        iVar10 = -iVar10;
        pbStack_60 = pbStack_60 + iVar14;
      }
      iVar14 = param_4[0xf];
      bVar21 = param_3 != 0;
      param_3 = iVar14;
      if (bVar21) {
        unaff_EBP = unaff_EBP + (iVar9 + -1) * iVar14;
        iVar8 = iVar9 - iVar8;
        local_44 = -local_44;
        param_3 = -iVar14;
      }
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)param_4[0xb];
      }
      else {
        param_2 = (undefined4 *)-param_4[0xb];
        unaff_EBP = unaff_EBP + (aiStack_58[0] + -1) * param_4[0xb];
        iStack_40 = aiStack_58[0] - iStack_40;
        iStack_48 = -iStack_48;
      }
      if (0 < iVar9) {
        iStack_2c = -(iVar8 * local_44);
        iStack_18 = iVar9;
        do {
          pbVar7 = pbStack_60;
          if (0 < aiStack_58[0]) {
            iStack_30 = -(iStack_40 * iStack_48);
            pbVar22 = unaff_EBP;
            iVar8 = aiStack_58[0];
            do {
              uVar20 = (uint)*pbStack_60;
              if (*(int *)(param_6 + 0x1c) < (int)uVar20) {
                iVar9 = *(int *)(iStack_c + 0x3c);
                iVar14 = *(int *)(iStack_c + 0x2c);
                iVar16 = iStack_2c + (iStack_2c >> 8) * -0x100;
                iVar19 = iStack_30 + (iStack_30 >> 8) * -0x100;
                iVar11 = iVar19 * iVar16 >> 8;
                iVar12 = iVar16 - iVar11;
                iVar19 = iVar19 - iVar11;
                iVar16 = (0x100 - iVar19) - iVar16;
                pbVar13 = (byte *)(aiStack_58[2] +
                                  iVar14 * (iStack_30 >> 8) + iVar9 * (iStack_2c >> 8));
                pbVar17 = pbVar13 + iVar14;
                pbVar2 = pbVar13 + iVar9;
                pbVar3 = pbVar13 + iVar14 + iVar9;
                bVar5 = (byte)((uint)*pbVar2 * iVar12 + (uint)*pbVar13 * iVar16 +
                               (uint)*pbVar3 * iVar11 + (uint)*pbVar17 * iVar19 >> 8);
                bVar15 = (byte)((uint)pbVar3[1] * iVar11 + (uint)pbVar17[1] * iVar19 +
                                (uint)pbVar2[1] * iVar12 + (uint)pbVar13[1] * iVar16 >> 8);
                uVar6 = CONCAT11(bVar5,bVar15);
                bVar18 = (byte)((uint)pbVar3[2] * iVar11 + (uint)pbVar17[2] * iVar19 +
                                (uint)pbVar2[2] * iVar12 + (uint)pbVar13[2] * iVar16 >> 8);
                uStack_74 = (uint)CONCAT21(uVar6,bVar18) << 8;
                if (((int)uVar20 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                  if (param_5 != 0xff) {
                    uVar20 = (int)(param_5 * uVar20) >> 8;
                  }
                  uStack_74 = CONCAT13((char)(((uint)bVar5 - (uint)*pbVar22) * uVar20 >> 8) +
                                       *pbVar22,CONCAT12((char)(((uint)bVar15 - (uint)pbVar22[1]) *
                                                                uVar20 >> 8) + pbVar22[1],
                                                         (short)CONCAT21(uVar6,(char)(((uint)bVar18
                                                                                      - (uint)
                                                  pbVar22[2]) * uVar20 >> 8) + pbVar22[2]) << 8));
                }
                pbVar22[2] = uStack_74._1_1_;
                pbVar22[1] = uStack_74._2_1_;
                *pbVar22 = uStack_74._3_1_;
              }
              pbVar22 = pbVar22 + (int)param_2;
              pbStack_60 = pbStack_60 + iVar10;
              iStack_30 = iStack_30 + iStack_48;
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
          unaff_EBP = unaff_EBP + param_3;
          iStack_2c = iStack_2c + local_44;
          pbStack_60 = pbVar7 + iStack_24;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


