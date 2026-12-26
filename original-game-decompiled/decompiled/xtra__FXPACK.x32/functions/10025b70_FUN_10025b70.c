
/* ==== FUN_10025b70 @ 10025b70 ==== 
 * signature: undefined __stdcall FUN_10025b70(int * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10025b70-1002607d
 */

void FUN_10025b70(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined2 uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  byte bVar12;
  int iVar11;
  int iVar13;
  byte *unaff_ESI;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  int unaff_retaddr;
  undefined4 uStack_70;
  byte *pbVar17;
  byte *pbStack_5c;
  int iStack_58;
  int iStack_54;
  int aiStack_50 [3];
  int iStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_24;
  int iStack_18;
  int iStack_c;
  int iStack_8;
  
  aiStack_50[1] = 0;
  iVar6 = FUN_1002e400((int)(param_4 + 1));
  local_3c = FUN_1002e3f0((int)(param_4 + 1));
  local_40 = (undefined4 *)*param_2;
  iVar7 = (*(code *)*local_40)();
  if (aiStack_50[0] == 0) {
    iStack_58 = (**(code **)*param_4)(aiStack_50);
    if (iStack_54 == 0) {
      iStack_54 = (**(code **)*param_1)(&iStack_54);
      if ((((iStack_58 == 0) && (iVar7 != 0)) && (pbStack_5c != (byte *)0x0)) && (iStack_54 != 0)) {
        FUN_1002e3f0((int)(param_1 + 0x10));
        FUN_1002e3d0((int)(param_1 + 1));
        FUN_1002e3b0(param_1 + 1);
        local_40 = *(undefined4 **)(*(int *)(iStack_8 + 4) + 0x54);
        local_3c = local_40;
        (**(code **)(*param_1 + 4))(&iStack_58);
        FUN_1002e400((int)(param_1 + 1));
        (**(code **)(aiStack_50[0] + 4))(&pbStack_5c);
        FUN_1002e400(iStack_c + 4);
        iStack_54 = *(int *)(*(int *)(iStack_8 + 4) + 0x68);
        iVar7 = FUN_1002e3b0(param_4 + 1);
        local_40 = (undefined4 *)((int)param_2 + (unaff_retaddr - iVar7));
        iVar7 = FUN_1002e3c0((int)(param_4 + 1));
        iVar7 = (int)param_1 + (param_3 - iVar7);
        if (param_3 == 0) {
          param_3 = param_4[0xf];
          iVar8 = param_1[0xf];
        }
        else {
          param_3 = -param_4[0xf];
          unaff_ESI = unaff_ESI + param_4[0xf] * (iVar6 + -1);
          iStack_44 = -iStack_44;
          iVar7 = iVar6 - iVar7;
          iVar8 = -param_1[0xf];
          pbStack_5c = pbStack_5c + param_1[0xf] * (iVar6 + -1);
        }
        if (param_2 == (undefined4 *)0x0) {
          param_2 = (undefined4 *)param_4[0xb];
          iStack_2c = param_1[0xb];
        }
        else {
          param_2 = (undefined4 *)-param_4[0xb];
          unaff_ESI = unaff_ESI + param_4[0xb] * (aiStack_50[0] + -1);
          local_40 = (undefined4 *)(aiStack_50[0] - (int)local_40);
          aiStack_50[2] = -aiStack_50[2];
          iStack_2c = -param_1[0xb];
          pbStack_5c = pbStack_5c + param_1[0xb] * (aiStack_50[0] + -1);
        }
        if (0 < iVar6) {
          iStack_30 = -(iStack_44 * iVar7);
          iStack_18 = iVar6;
          do {
            pbVar5 = pbStack_5c;
            if (0 < aiStack_50[0]) {
              iStack_34 = -(aiStack_50[2] * (int)local_40);
              iStack_24 = aiStack_50[0];
              pbVar17 = unaff_ESI;
              do {
                uVar9 = (uint)*pbStack_5c;
                if (*(int *)(param_6 + 0x1c) < (int)uVar9) {
                  iVar6 = *(int *)(iStack_c + 0x3c);
                  iVar14 = iStack_30 + (iStack_30 >> 8) * -0x100;
                  iVar7 = iStack_34 + (iStack_34 >> 8) * -0x100;
                  iVar13 = iVar7 * iVar14 >> 8;
                  iVar11 = iVar14 - iVar13;
                  iVar7 = iVar7 - iVar13;
                  iVar14 = (0x100 - iVar14) - iVar7;
                  pbVar1 = (byte *)(*(int *)(iStack_c + 0x2c) * (iStack_34 >> 8) +
                                    iVar6 * (iStack_30 >> 8) + iStack_54);
                  pbVar2 = pbVar1 + iVar6;
                  pbVar15 = pbVar1 + *(int *)(iStack_c + 0x2c);
                  pbVar16 = pbVar15 + iVar6;
                  bVar3 = (byte)((uint)*pbVar1 * iVar14 + (uint)*pbVar15 * iVar7 +
                                 (uint)*pbVar2 * iVar11 + (uint)*pbVar16 * iVar13 >> 8);
                  bVar12 = (byte)((uint)pbVar2[1] * iVar11 + (uint)pbVar1[1] * iVar14 +
                                  (uint)pbVar15[1] * iVar7 + (uint)pbVar16[1] * iVar13 >> 8);
                  uVar4 = CONCAT11(bVar3,bVar12);
                  bVar10 = (byte)((uint)pbVar16[2] * iVar13 + (uint)pbVar1[2] * iVar14 +
                                  (uint)pbVar15[2] * iVar7 + (uint)pbVar2[2] * iVar11 >> 8);
                  uStack_70 = (uint)CONCAT21(uVar4,bVar10) << 8;
                  if (((int)uVar9 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                    if (param_5 != 0xff) {
                      uVar9 = (int)(param_5 * uVar9) >> 8;
                    }
                    uStack_70 = CONCAT13((char)(((uint)bVar3 - (uint)*pbVar17) * uVar9 >> 8) +
                                         *pbVar17,CONCAT12((char)(((uint)bVar12 - (uint)pbVar17[1])
                                                                  * uVar9 >> 8) + pbVar17[1],
                                                           (short)CONCAT21(uVar4,(char)(((uint)
                                                  bVar10 - (uint)pbVar17[2]) * uVar9 >> 8) +
                                                  pbVar17[2]) << 8));
                  }
                  pbVar17[2] = uStack_70._1_1_;
                  pbVar17[1] = uStack_70._2_1_;
                  *pbVar17 = uStack_70._3_1_;
                }
                pbVar17 = pbVar17 + (int)param_2;
                pbStack_5c = pbStack_5c + iStack_2c;
                iStack_34 = iStack_34 + aiStack_50[2];
                iStack_24 = iStack_24 + -1;
              } while (iStack_24 != 0);
            }
            unaff_ESI = unaff_ESI + param_3;
            pbStack_5c = pbVar5 + iVar8;
            iStack_30 = iStack_30 + iStack_44;
            iStack_18 = iStack_18 + -1;
          } while (iStack_18 != 0);
        }
      }
    }
  }
  return;
}


