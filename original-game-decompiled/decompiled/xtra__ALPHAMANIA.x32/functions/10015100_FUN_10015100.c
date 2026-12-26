
/* ==== FUN_10015100 @ 10015100 ==== 
 * signature: undefined __stdcall FUN_10015100(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10015100-100156e8
 */

void FUN_10015100(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 int param_5,int param_6)

{
  byte *pbVar1;
  undefined2 uVar2;
  byte bVar8;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bVar9;
  byte bVar12;
  undefined4 *puVar10;
  int iVar11;
  int iVar13;
  byte *unaff_ESI;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  int unaff_retaddr;
  undefined4 uStack_78;
  byte *pbVar19;
  int iStack_64;
  undefined4 *local_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 *local_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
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
  
  local_4c = (undefined4 *)0x0;
  iVar3 = FUN_10006440((int)(param_4 + 1));
  local_40 = FUN_10006430((int)(param_4 + 1));
  local_5c = (undefined4 *)*param_2;
  iVar4 = (*(code *)*local_5c)();
  if (iStack_50 == 0) {
    (**(code **)*param_4)(&iStack_50);
    if (iStack_54 == 0) {
      local_4c = (undefined4 *)*param_1;
      iVar5 = (*(code *)*local_4c)(&iStack_54);
      if ((((iStack_58 == 0) && (iVar4 != 0)) && (iStack_64 != 0)) && (iVar5 != 0)) {
        iVar4 = FUN_10006430(unaff_retaddr + 0x40);
        puVar10 = (undefined4 *)(unaff_retaddr + 4);
        iStack_24 = FUN_10006410((int)puVar10);
        iStack_24 = iStack_24 - (iVar4 >> 1);
        iVar5 = FUN_100063f0(puVar10);
        pbStack_28 = (byte *)(iVar5 - (iVar4 >> 1));
        iStack_30 = (**(code **)(iStack_50 + 4))(&iStack_58);
        iVar4 = FUN_10006440((int)puVar10);
        iStack_24 = iVar4 * *(int *)(iStack_4 + 0x38) + iStack_30;
        (**(code **)(unaff_ESI + 4))(&local_5c);
        FUN_10006440(iStack_c + 4);
        iStack_24 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
        iStack_58 = *(int *)(*(int *)(iStack_10 + 4) + 0x6c);
        iVar4 = FUN_100063f0(param_4 + 1);
        iStack_3c = (int)param_2 + (unaff_retaddr - iVar4);
        iVar4 = FUN_10006400((int)(param_4 + 1));
        iVar4 = (int)param_1 + (param_3 - iVar4);
        local_4c = *(undefined4 **)(*(int *)(iStack_10 + 4) + 0x58);
        iStack_44 = *(int *)(*(int *)(iStack_10 + 4) + 0x5c);
        if (param_3 == 0) {
          param_3 = param_4[0xf];
        }
        else {
          unaff_ESI = unaff_ESI + param_4[0xe] * (iVar3 + -1);
          iVar4 = iVar3 - iVar4;
          param_3 = -param_4[0xf];
          iStack_44 = -iStack_44;
        }
        if (param_2 == (undefined4 *)0x0) {
          param_2 = (undefined4 *)param_4[0xb];
        }
        else {
          param_2 = (undefined4 *)-param_4[0xb];
          unaff_ESI = unaff_ESI + (iStack_54 + -1) * param_4[0xb];
          iStack_3c = iStack_54 - iStack_3c;
          local_4c = (undefined4 *)-(int)local_4c;
        }
        if (0 < iVar3) {
          local_40 = -(iVar4 * iStack_44);
          iStack_18 = iVar3;
          do {
            if (0 < iStack_54) {
              iVar3 = local_40 >> 8;
              iStack_20 = iStack_54;
              iStack_48 = -(iStack_3c * (int)local_4c);
              pbVar19 = unaff_ESI;
              do {
                iVar14 = iStack_48 >> 8;
                iVar4 = *(int *)(iStack_8 + 0x3c);
                iVar5 = *(int *)(iStack_8 + 0x2c);
                if ((iVar14 < iStack_30) || (iStack_2c + -1 <= iVar14)) {
LAB_10015434:
                  bVar8 = 0;
                }
                else {
                  iVar15 = local_40 + iVar3 * -0x100;
                  iVar11 = iStack_48 + iVar14 * -0x100;
                  iVar6 = iVar11 * iVar15 >> 8;
                  iVar11 = iVar11 - iVar6;
                  pbVar16 = (byte *)(iVar5 * iVar14 + iVar4 * iVar3 + iStack_58);
                  if ((pbVar16 + iVar4 < pbStack_34) || (pbStack_28 <= pbVar16 + iVar5))
                  goto LAB_10015434;
                  bVar8 = (byte)((uint)pbVar16[iVar4 + iVar5] * iVar6 +
                                 (uint)pbVar16[iVar5] * iVar11 +
                                 (uint)pbVar16[iVar4] * (iVar15 - iVar6) +
                                 (uint)*pbVar16 * ((0x100 - iVar11) - iVar15) >> 8);
                }
                uVar7 = (uint)bVar8;
                if (*(int *)(param_6 + 0x1c) < (int)uVar7) {
                  iVar4 = *(int *)(iStack_c + 0x3c);
                  iVar5 = *(int *)(iStack_c + 0x2c);
                  iVar15 = local_40 + iVar3 * -0x100;
                  iVar6 = iStack_48 + iVar14 * -0x100;
                  iVar13 = iVar6 * iVar15 >> 8;
                  iVar11 = iVar15 - iVar13;
                  iVar6 = iVar6 - iVar13;
                  iVar15 = (0x100 - iVar6) - iVar15;
                  pbVar16 = (byte *)(iVar5 * iVar14 + iVar4 * iVar3 + iStack_24);
                  pbVar1 = pbVar16 + iVar4;
                  pbVar17 = pbVar16 + iVar5;
                  pbVar18 = pbVar16 + iVar5 + iVar4;
                  bVar8 = (byte)((uint)*pbVar18 * iVar13 + (uint)*pbVar17 * iVar6 +
                                 (uint)*pbVar1 * iVar11 + (uint)*pbVar16 * iVar15 >> 8);
                  bVar12 = (byte)((uint)pbVar18[1] * iVar13 + (uint)pbVar17[1] * iVar6 +
                                  (uint)pbVar1[1] * iVar11 + (uint)pbVar16[1] * iVar15 >> 8);
                  uVar2 = CONCAT11(bVar8,bVar12);
                  bVar9 = (byte)((uint)pbVar18[2] * iVar13 + (uint)pbVar16[2] * iVar15 +
                                 (uint)pbVar17[2] * iVar6 + (uint)pbVar1[2] * iVar11 >> 8);
                  uStack_78 = (uint)CONCAT21(uVar2,bVar9) << 8;
                  if (((int)uVar7 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                    if (param_5 != 0xff) {
                      uVar7 = (int)(param_5 * uVar7) >> 8;
                    }
                    uStack_78 = CONCAT13((char)(((uint)bVar8 - (uint)*pbVar19) * uVar7 >> 8) +
                                         *pbVar19,CONCAT12((char)(((uint)bVar12 - (uint)pbVar19[1])
                                                                  * uVar7 >> 8) + pbVar19[1],
                                                           (short)CONCAT21(uVar2,(char)(((uint)bVar9
                                                                                        - (uint)
                                                  pbVar19[2]) * uVar7 >> 8) + pbVar19[2]) << 8));
                  }
                  pbVar19[2] = uStack_78._1_1_;
                  pbVar19[1] = uStack_78._2_1_;
                  *pbVar19 = uStack_78._3_1_;
                }
                pbVar19 = pbVar19 + (int)param_2;
                iStack_48 = iStack_48 + (int)local_4c;
                iStack_20 = iStack_20 + -1;
              } while (iStack_20 != 0);
            }
            unaff_ESI = unaff_ESI + param_3;
            local_40 = local_40 + iStack_44;
            iStack_18 = iStack_18 + -1;
          } while (iStack_18 != 0);
        }
      }
    }
  }
  return;
}


