
/* ==== FUN_10013420 @ 10013420 ==== 
 * signature: undefined __stdcall FUN_10013420(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10013420-10013a46
 */

void FUN_10013420(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 int param_5,int param_6)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  byte bVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  ushort uVar13;
  byte bVar14;
  ushort uVar15;
  ushort uVar16;
  undefined4 *puVar17;
  short *psVar18;
  int iVar19;
  int unaff_ESI;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  bool bVar24;
  int unaff_retaddr;
  byte bStack_8d;
  ushort *puStack_7c;
  int iStack_78;
  undefined4 *local_74;
  uint uStack_70;
  int local_6c;
  int iStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  int iStack_58;
  int local_54;
  int iStack_50;
  byte *pbStack_44;
  int iStack_40;
  byte bStack_3c;
  byte bStack_38;
  byte bStack_34;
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
  
  local_6c = 0;
  iVar6 = FUN_10006440((int)(param_4 + 1));
  local_54 = FUN_10006430((int)(param_4 + 1));
  local_74 = (undefined4 *)*param_2;
  iVar7 = (*(code *)*local_74)();
  if ((uStack_70 == 0) &&
     (uStack_70 = (**(code **)*param_4)(&uStack_70), local_74 == (undefined4 *)0x0)) {
    puStack_60 = (undefined4 *)*param_1;
    iVar8 = (*(code *)*puStack_60)(&local_74);
    if ((iStack_78 == 0) && (((iVar7 != 0 && (local_74 != (undefined4 *)0x0)) && (iVar8 != 0)))) {
      iVar7 = FUN_10006430(unaff_retaddr + 0x40);
      puVar17 = (undefined4 *)(unaff_retaddr + 4);
      iStack_24 = FUN_10006410((int)puVar17);
      iStack_24 = iStack_24 - (iVar7 >> 1);
      iVar8 = FUN_100063f0(puVar17);
      pbStack_28 = (byte *)(iVar8 - (iVar7 >> 1));
      iStack_40 = (**(code **)(iStack_64 + 4))(&iStack_78);
      iVar7 = FUN_10006440((int)puVar17);
      iStack_24 = iVar7 * *(int *)(iStack_4 + 0x38) + iStack_40;
      (**(code **)(unaff_ESI + 4))(&puStack_7c);
      FUN_10006440(iStack_c + 4);
      iStack_24 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
      local_6c = *(int *)(*(int *)(iStack_10 + 4) + 0x6c);
      iVar7 = FUN_100063f0(param_4 + 1);
      iStack_50 = (int)param_2 + (unaff_retaddr - iVar7);
      iVar7 = FUN_10006400((int)(param_4 + 1));
      iVar7 = (int)param_1 + (param_3 - iVar7);
      bVar24 = param_3 != 0;
      puStack_60 = *(undefined4 **)(*(int *)(iStack_10 + 4) + 0x58);
      iStack_58 = *(int *)(*(int *)(iStack_10 + 4) + 0x5c);
      param_3 = param_4[0xf];
      if (bVar24) {
        iVar8 = (iVar6 + -1) * param_3;
        param_3 = -param_3;
        puStack_7c = (ushort *)((int)puStack_7c + iVar8);
        iVar7 = iVar6 - iVar7;
        iStack_58 = -iStack_58;
      }
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)param_4[0xb];
      }
      else {
        param_2 = (undefined4 *)-param_4[0xb];
        puStack_7c = (ushort *)((int)puStack_7c + (iStack_68 + -1) * param_4[0xb]);
        iStack_50 = iStack_68 - iStack_50;
        puStack_60 = (undefined4 *)-(int)puStack_60;
      }
      if (0 < iVar6) {
        local_54 = -(iVar7 * iStack_58);
        iStack_18 = iVar6;
        do {
          puVar5 = puStack_7c;
          if (0 < iStack_68) {
            iVar6 = local_54 >> 8;
            iStack_20 = iStack_68;
            iStack_5c = -(iStack_50 * (int)puStack_60);
            do {
              iVar9 = iStack_5c >> 8;
              iVar7 = *(int *)(iStack_8 + 0x3c);
              iVar8 = *(int *)(iStack_8 + 0x2c);
              if ((iVar9 < iStack_30) || (iStack_2c + -1 <= iVar9)) {
LAB_10013746:
                uVar10 = 0;
              }
              else {
                iVar21 = local_54 + iVar6 * -0x100;
                iVar20 = iStack_5c + iVar9 * -0x100;
                iVar19 = iVar20 * iVar21 >> 8;
                iVar20 = iVar20 - iVar19;
                pbVar22 = (byte *)(iVar8 * iVar9 + iVar7 * iVar6 + local_6c);
                if ((pbVar22 + iVar7 < pbStack_44) || (pbStack_28 <= pbVar22 + iVar8))
                goto LAB_10013746;
                uVar10 = (uint)pbVar22[iVar7 + iVar8] * iVar19 + (uint)pbVar22[iVar8] * iVar20 +
                         (uint)pbVar22[iVar7] * (iVar21 - iVar19) +
                         (uint)*pbVar22 * ((0x100 - iVar20) - iVar21) >> 8 & 0xff;
              }
              if (*(int *)(param_6 + 0x1c) < (int)uVar10) {
                iVar7 = *(int *)(iStack_c + 0x3c);
                iVar8 = *(int *)(iStack_c + 0x2c);
                iVar20 = local_54 + iVar6 * -0x100;
                iVar21 = iStack_5c + iVar9 * -0x100;
                iVar23 = iVar21 * iVar20 >> 8;
                iVar19 = iVar20 - iVar23;
                iVar21 = iVar21 - iVar23;
                iVar20 = (0x100 - iVar21) - iVar20;
                psVar18 = (short *)(iVar8 * iVar9 + iVar7 * iVar6 + iStack_24);
                sVar2 = *(short *)(iVar8 + iVar7 + (int)psVar18);
                sVar3 = *(short *)((int)psVar18 + iVar7);
                uVar13 = sVar2 >> 5;
                iStack_40._0_1_ = (byte)sVar2;
                bStack_34 = (byte)sVar3;
                uVar15 = *(short *)((int)psVar18 + iVar8) >> 5;
                bStack_38 = (byte)*(short *)((int)psVar18 + iVar8);
                local_74._0_1_ = (byte)uVar15;
                bStack_3c = (byte)*psVar18;
                uVar16 = *psVar18 >> 5;
                uStack_70 = (byte)(uVar13 >> 5) & 0xffffff1f;
                iStack_78._0_1_ = (byte)uVar16;
                uVar1 = uStack_70 * iVar23 + (uint)((byte)(uVar16 >> 5) & 0x1f) * iVar20 +
                        ((byte)(uVar15 >> 5) & 0x1f) * iVar21 +
                        (uint)((byte)(sVar3 >> 10) & 0x1f) * iVar19;
                bStack_8d = (byte)(uVar1 >> 8);
                bVar14 = (byte)((uint)((byte)iStack_40 & 0x1f) * iVar23 +
                                (uint)(bStack_3c & 0x1f) * iVar20 +
                                (uint)(bStack_38 & 0x1f) * iVar21 +
                                (uint)(bStack_34 & 0x1f) * iVar19 >> 8);
                uVar13 = CONCAT11(bVar14,(char)((uint)((byte)uVar13 & 0x1f) * iVar23 +
                                                (uint)((byte)iStack_78 & 0x1f) * iVar20 +
                                                (uint)((byte)local_74 & 0x1f) * iVar21 +
                                                (uint)((byte)(sVar3 >> 5) & 0x1f) * iVar19 >> 8));
                if (((int)uVar10 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                  uVar15 = (short)*puStack_7c >> 5;
                  bVar11 = (byte)*puStack_7c & 0x1f;
                  bVar12 = (byte)uVar15 & 0x1f;
                  bVar4 = (byte)(uVar15 >> 5);
                  if (param_5 != 0xff) {
                    uVar10 = (int)(uVar10 * param_5) >> 8;
                  }
                  bStack_8d = (char)(((uVar1 >> 8 & 0xff) - (bVar4 & 0xffffff1f)) * uVar10 >> 8) +
                              (bVar4 & 0x1f);
                  uVar13 = CONCAT11((char)(((uint)bVar14 - (uint)bVar11) * uVar10 >> 8) + bVar11,
                                    (char)(((uVar13 & 0xff) - (uint)bVar12) * uVar10 >> 8) + bVar12)
                  ;
                }
                *puStack_7c = (ushort)bStack_8d << 10 | (uVar13 & 0xff) << 5 | uVar13 >> 8;
              }
              puStack_7c = (ushort *)((int)puStack_7c + (int)param_2);
              iStack_5c = iStack_5c + (int)puStack_60;
              iStack_20 = iStack_20 + -1;
            } while (iStack_20 != 0);
          }
          puStack_7c = (ushort *)(param_3 + (int)puVar5);
          local_54 = local_54 + iStack_58;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


