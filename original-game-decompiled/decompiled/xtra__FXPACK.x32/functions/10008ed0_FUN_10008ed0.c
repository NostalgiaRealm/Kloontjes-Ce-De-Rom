
/* ==== FUN_10008ed0 @ 10008ed0 ==== 
 * signature: undefined __stdcall FUN_10008ed0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, ushort * param_5)
 * body: 10008ed0-100092a8
 */

void FUN_10008ed0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 ushort *param_5)

{
  uint3 uVar1;
  int iVar2;
  short *psVar3;
  ushort *puVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int unaff_EBX;
  uint uVar14;
  ushort *puVar15;
  int unaff_retaddr;
  uint uStack_28;
  int iStack_24;
  int local_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_10;
  undefined4 local_c;
  int iStack_8;
  int iStack_4;
  
  local_c = 0;
  local_20 = 0;
  iVar2 = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  psVar3 = (short *)(**(code **)*param_3)(&local_20);
  if ((((iStack_24 == 0) && (puVar4 = (ushort *)(**(code **)*param_1)(&iStack_24), uStack_28 == 0))
      && (pbVar5 = (byte *)(**(code **)*param_2)(&uStack_28), unaff_EBX == 0)) &&
     (((psVar3 != (short *)0x0 && (puVar4 != (ushort *)0x0)) &&
      ((pbVar5 != (byte *)0x0 && (iStack_10 = iVar2, 0 < iVar2)))))) {
    do {
      do {
        uStack_1c = (uint)(*param_5 == 0);
        uVar12 = (uint)*param_5;
        psVar3 = (short *)((int)psVar3 + *(int *)(unaff_retaddr + 0x2c) * uVar12);
        puVar4 = (ushort *)((int)puVar4 + *(int *)(iStack_4 + 0x2c) * uVar12);
        pbVar5 = pbVar5 + param_1[0xb] * uVar12;
        puVar15 = param_5 + 1;
        while( true ) {
          if (*puVar15 == 0) {
            uStack_1c = uStack_1c + 1;
          }
          else {
            local_20 = 0;
            if (*puVar15 != 0) {
              do {
                uVar8 = *psVar3 >> 5;
                iVar2 = *(int *)(iStack_8 + 4);
                uVar12 = (uint)((byte)(uVar8 >> 5) & 0x1f) + *(int *)(iVar2 + 0x74);
                if (0x1e < (int)uVar12) {
                  uVar12 = 0x1f;
                }
                if ((int)uVar12 < 0) {
                  uVar12 = 0;
                }
                uVar9 = (uint)((byte)uVar8 & 0x1f) + *(int *)(iVar2 + 0x78);
                if (0x1e < (int)uVar9) {
                  uVar9 = 0x1f;
                }
                if ((int)uVar9 < 0) {
                  uVar9 = 0;
                }
                uVar10 = (uint)((byte)*psVar3 & 0x1f) + *(int *)(iVar2 + 0x7c);
                if (0x1e < (int)uVar10) {
                  uVar10 = 0x1f;
                }
                if ((int)uVar10 < 0) {
                  uVar10 = 0;
                }
                uVar8 = (short)*puVar4 >> 5;
                bVar6 = (byte)*puVar4;
                bVar7 = (byte)uVar8 & 0x1f;
                bVar11 = (byte)(uVar8 >> 5);
                if (param_4 == 0xff) {
                  uVar14 = (uint)*pbVar5;
                }
                else {
                  uVar14 = (int)((uint)*pbVar5 * param_4) >> 8;
                }
                local_20 = local_20 + 1;
                uStack_28 = bVar11 & 0xffffff1f;
                bVar11 = (char)(((uVar12 & 0xff) - uStack_28) * uVar14 >> 8) + (bVar11 & 0x1f);
                uStack_28 = (uint)bVar7;
                *puVar4 = (ushort)(byte)((char)(((uVar9 & 0xff) - uStack_28) * uVar14 >> 8) + bVar7)
                          << 5 | (ushort)bVar11 << 10 |
                          (ushort)(byte)((char)(((uVar10 & 0xff) -
                                                ((CONCAT11(bVar11,bVar6) & 0xff1f) & 0xff)) * uVar14
                                               >> 8) + (bVar6 & 0x1f));
                psVar3 = (short *)((int)psVar3 + *(int *)(unaff_retaddr + 0x2c));
                puVar4 = (ushort *)((int)puVar4 + *(int *)(iStack_4 + 0x2c));
                pbVar5 = pbVar5 + param_1[0xb];
              } while (local_20 < (int)(uint)*puVar15);
            }
          }
          param_5 = puVar15 + 1;
          if (0xfe < param_4) {
            if (*param_5 == 0) {
              uStack_1c = uStack_1c + 1;
            }
            else {
              local_20 = 0;
              if (*param_5 != 0) {
                do {
                  uVar8 = *psVar3 >> 5;
                  bVar11 = (byte)uVar8;
                  iVar2 = *(int *)(iStack_8 + 4);
                  iVar13 = (uint)((byte)(uVar8 >> 5) & 0x1f) + *(int *)(iVar2 + 0x74);
                  if (0x1e < iVar13) {
                    iVar13 = 0x1f;
                  }
                  if (iVar13 < 0) {
                    iVar13 = 0;
                  }
                  uVar1 = CONCAT21(CONCAT11(bVar11,(char)*psVar3),(char)iVar13) & 0x1f1fff;
                  iVar13 = (uint)(bVar11 & 0x1f) + *(int *)(iVar2 + 0x78);
                  if (0x1e < iVar13) {
                    iVar13 = 0x1f;
                  }
                  if (iVar13 < 0) {
                    iVar13 = 0;
                  }
                  iVar2 = (uint)(byte)(uVar1 >> 8) + *(int *)(iVar2 + 0x7c);
                  if (0x1e < iVar2) {
                    iVar2 = 0x1f;
                  }
                  if (iVar2 < 0) {
                    iVar2 = 0;
                  }
                  local_20 = local_20 + 1;
                  *puVar4 = (ushort)(byte)iVar13 << 5 | (ushort)(byte)uVar1 << 10 |
                            (ushort)iVar2 & 0xff;
                  puVar4 = (ushort *)((int)puVar4 + *(int *)(iStack_4 + 0x2c));
                  psVar3 = (short *)((int)psVar3 + *(int *)(unaff_retaddr + 0x2c));
                  pbVar5 = pbVar5 + param_1[0xb];
                } while (local_20 < (int)(uint)*param_5);
              }
            }
            param_5 = puVar15 + 2;
            goto LAB_10009275;
          }
          if (iStack_18 != 0) break;
          iStack_18 = 1;
          puVar15 = param_5;
        }
        iStack_18 = 0;
LAB_10009275:
      } while ((int)uStack_1c < 3);
      psVar3 = (short *)((int)psVar3 + *(int *)(unaff_retaddr + 0x34));
      puVar4 = (ushort *)((int)puVar4 + *(int *)(iStack_4 + 0x34));
      pbVar5 = pbVar5 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


