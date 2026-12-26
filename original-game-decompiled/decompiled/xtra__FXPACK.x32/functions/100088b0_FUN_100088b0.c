
/* ==== FUN_100088b0 @ 100088b0 ==== 
 * signature: undefined __stdcall FUN_100088b0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, ushort * param_5)
 * body: 100088b0-10008c5e
 */

void FUN_100088b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 ushort *param_5)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  int unaff_EBX;
  ushort *puVar13;
  int unaff_retaddr;
  uint3 uVar14;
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
  iVar3 = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  puVar4 = (undefined2 *)(**(code **)*param_3)(&local_20);
  if ((((iStack_24 == 0) && (puVar5 = (ushort *)(**(code **)*param_1)(&iStack_24), uStack_28 == 0))
      && (pbVar6 = (byte *)(**(code **)*param_2)(&uStack_28), unaff_EBX == 0)) &&
     (((puVar4 != (undefined2 *)0x0 && (puVar5 != (ushort *)0x0)) &&
      ((pbVar6 != (byte *)0x0 && (iStack_10 = iVar3, 0 < iVar3)))))) {
    do {
      do {
        uStack_1c = (uint)(*param_5 == 0);
        uVar11 = (uint)*param_5;
        puVar4 = (undefined2 *)((int)puVar4 + *(int *)(unaff_retaddr + 0x2c) * uVar11);
        puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x2c) * uVar11);
        pbVar6 = pbVar6 + param_1[0xb] * uVar11;
        puVar13 = param_5 + 1;
        while( true ) {
          if (*puVar13 == 0) {
            uStack_1c = uStack_1c + 1;
          }
          else {
            local_20 = 0;
            if (*puVar13 != 0) {
              do {
                uVar2 = *puVar4;
                iVar3 = *(int *)(iStack_8 + 4);
                iVar9 = (uint)*(byte *)(puVar4 + 1) + *(int *)(iVar3 + 0x74);
                if (0x1e < iVar9) {
                  iVar9 = 0x1f;
                }
                if (iVar9 < 0) {
                  iVar9 = 0;
                }
                iVar10 = (uint)(byte)((ushort)uVar2 >> 8) + *(int *)(iVar3 + 0x78);
                if (0x1e < iVar10) {
                  iVar10 = 0x1f;
                }
                if (iVar10 < 0) {
                  iVar10 = 0;
                }
                iVar3 = (uint)(byte)uVar2 + *(int *)(iVar3 + 0x7c);
                if (0x1e < iVar3) {
                  iVar3 = 0x1f;
                }
                if (iVar3 < 0) {
                  iVar3 = 0;
                }
                uVar12 = (short)*puVar5 >> 5;
                bVar7 = (byte)*puVar5;
                uVar14 = (uint3)(CONCAT13((char)iVar10,
                                          CONCAT12((char)iVar3,
                                                   (short)CONCAT21(uVar2,(char)iVar9) << 8)) >> 8);
                bVar8 = (byte)uVar12 & 0x1f;
                bVar1 = (byte)(uVar12 >> 5);
                if (param_4 == 0xff) {
                  uVar11 = (uint)*pbVar6;
                }
                else {
                  uVar11 = (int)((uint)*pbVar6 * param_4) >> 8;
                }
                local_20 = local_20 + 1;
                uStack_28 = bVar1 & 0xffffff1f;
                bVar1 = (char)(((uVar14 & 0xff) - uStack_28) * uVar11 >> 8) + (bVar1 & 0x1f);
                uStack_28 = (uint)bVar8;
                *puVar5 = (ushort)bVar1 << 10 |
                          (ushort)(byte)((char)(((uVar14 >> 0x10) - uStack_28) * uVar11 >> 8) +
                                        bVar8) << 5 |
                          (ushort)(byte)((char)(((uVar14 >> 8 & 0xff) -
                                                ((CONCAT11(bVar1,bVar7) & 0xff1f) & 0xff)) * uVar11
                                               >> 8) + (bVar7 & 0x1f));
                puVar4 = (undefined2 *)((int)puVar4 + *(int *)(unaff_retaddr + 0x2c));
                puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x2c));
                pbVar6 = pbVar6 + param_1[0xb];
              } while (local_20 < (int)(uint)*puVar13);
            }
          }
          param_5 = puVar13 + 1;
          if (0xfe < param_4) {
            if (*param_5 == 0) {
              uStack_1c = uStack_1c + 1;
            }
            else {
              local_20 = 0;
              if (*param_5 != 0) {
                do {
                  iVar3 = *(int *)(iStack_8 + 4);
                  iVar9 = (uint)*(byte *)(puVar4 + 1) + *(int *)(iVar3 + 0x74);
                  if (0x1e < iVar9) {
                    iVar9 = 0x1f;
                  }
                  if (iVar9 < 0) {
                    iVar9 = 0;
                  }
                  iVar10 = (uint)(byte)((ushort)*puVar4 >> 8) + *(int *)(iVar3 + 0x78);
                  if (0x1e < iVar10) {
                    iVar10 = 0x1f;
                  }
                  if (iVar10 < 0) {
                    iVar10 = 0;
                  }
                  iVar3 = (uint)(byte)*puVar4 + *(int *)(iVar3 + 0x7c);
                  if (0x1e < iVar3) {
                    iVar3 = 0x1f;
                  }
                  if (iVar3 < 0) {
                    iVar3 = 0;
                  }
                  local_20 = local_20 + 1;
                  *puVar5 = (ushort)(byte)iVar9 << 10 | (ushort)(byte)iVar10 << 5 |
                            (ushort)iVar3 & 0xff;
                  puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x2c));
                  puVar4 = (undefined2 *)((int)puVar4 + *(int *)(unaff_retaddr + 0x2c));
                  pbVar6 = pbVar6 + param_1[0xb];
                } while (local_20 < (int)(uint)*param_5);
              }
            }
            param_5 = puVar13 + 2;
            goto LAB_10008c2b;
          }
          if (iStack_18 != 0) break;
          iStack_18 = 1;
          puVar13 = param_5;
        }
        iStack_18 = 0;
LAB_10008c2b:
      } while ((int)uStack_1c < 3);
      puVar4 = (undefined2 *)((int)puVar4 + *(int *)(unaff_retaddr + 0x34));
      puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x34));
      pbVar6 = pbVar6 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


