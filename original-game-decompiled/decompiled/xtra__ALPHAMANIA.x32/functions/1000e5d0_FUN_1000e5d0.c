
/* ==== FUN_1000e5d0 @ 1000e5d0 ==== 
 * signature: undefined __stdcall FUN_1000e5d0(int * param_1, undefined4 * param_2, int param_3, uint param_4)
 * body: 1000e5d0-1000e8b9
 */

void FUN_1000e5d0(int *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  ushort *puVar1;
  byte bVar2;
  uint3 uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  ushort *puVar6;
  byte *pbVar7;
  ushort uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  char cVar13;
  int unaff_EBX;
  int iVar12;
  undefined4 *unaff_retaddr;
  byte bVar14;
  char cVar15;
  uint uVar16;
  byte bVar17;
  ushort *puStack_30;
  uint uStack_2c;
  uint local_28;
  uint local_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int local_14;
  undefined4 *local_10;
  int iStack_8;
  int iStack_4;
  
  puVar4 = (undefined4 *)FUN_10006440((int)(param_2 + 1));
  local_24 = param_4;
  local_14 = 0;
  local_28 = 0;
  local_10 = (undefined4 *)*param_2;
  pbVar5 = (byte *)(*(code *)*local_10)(&local_28);
  if ((uStack_2c == 0) && (pbVar5 != (byte *)0x0)) {
    local_10 = (undefined4 *)*unaff_retaddr;
    puVar6 = (ushort *)(*(code *)*local_10)(&uStack_2c);
    if ((puStack_30 == (ushort *)0x0) && (puVar6 != (ushort *)0x0)) {
      local_10 = (undefined4 *)*param_1;
      pbVar7 = (byte *)(*(code *)*local_10)(&puStack_30);
      if ((unaff_EBX == 0) && (pbVar7 != (byte *)0x0)) {
        if (0 < (int)puVar4) {
          do {
            do {
              local_10 = puVar4;
              local_24 = (uint)(*puStack_30 == 0);
              uVar10 = (uint)*puStack_30;
              pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c) * uVar10;
              puVar6 = (ushort *)((int)puVar6 + *(int *)(iStack_8 + 0x2c) * uVar10);
              pbVar7 = pbVar7 + unaff_retaddr[0xb] * uVar10;
              uVar8 = puStack_30[1];
              puStack_30 = puStack_30 + 1;
              while( true ) {
                if (uVar8 == 0) {
                  local_24 = local_24 + 1;
                }
                else {
                  uVar10 = (uint)uVar8;
                  do {
                    uVar8 = *puVar6;
                    uVar3 = CONCAT12(*pbVar5,*(undefined2 *)(pbVar5 + 1));
                    uVar16 = CONCAT31(uVar3,(char)uVar8) & 0xffffff1f;
                    bVar2 = (byte)(uVar8 >> 10);
                    bVar14 = (byte)(uVar8 >> 5) & 0x1f;
                    if (param_3 == 0xff) {
                      uVar11 = (uint)*pbVar7;
                    }
                    else {
                      uVar11 = (int)((uint)*pbVar7 * param_3) >> 8;
                    }
                    uStack_2c = bVar2 & 0xffffff1f;
                    iVar12 = (uVar3 >> 8 & 0xff) - uStack_2c;
                    bVar17 = (byte)(uVar16 >> 0x18);
                    local_28 = uVar3 & 0xff;
                    uStack_2c = (uint)bVar14;
                    local_28 = (local_28 - uStack_2c) * uVar11;
                    cVar13 = (char)(local_28 >> 8);
                    cVar15 = (char)uVar16;
                    uVar8 = CONCAT11(cVar13,cVar15);
                    cVar9 = (char)(((uint)bVar17 - (uVar8 & 0xff)) * uVar11 >> 8);
                    *puVar6 = (ushort)(byte)(cVar13 + bVar14) << 5 |
                              (short)(CONCAT13(cVar9,(int3)CONCAT22(CONCAT11(bVar17,(char)(iVar12 * 
                                                  uVar11 >> 8) + (bVar2 & 0x1f)),uVar8)) >> 0x10) <<
                              10 | (ushort)(byte)(cVar9 + cVar15);
                    pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
                    puVar6 = (ushort *)((int)puVar6 + *(int *)(iStack_8 + 0x2c));
                    pbVar7 = pbVar7 + unaff_retaddr[0xb];
                    uVar10 = uVar10 - 1;
                  } while (uVar10 != 0);
                }
                puVar1 = puStack_30 + 1;
                uVar8 = *puVar1;
                if (0xfe < param_3) {
                  if (uVar8 == 0) {
                    local_24 = local_24 + 1;
                  }
                  else {
                    uVar10 = (uint)uVar8;
                    do {
                      *puVar6 = (ushort)pbVar5[2] << 10 | (ushort)pbVar5[1] << 5 | (ushort)*pbVar5;
                      puVar6 = (ushort *)((int)puVar6 + *(int *)(iStack_8 + 0x2c));
                      pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
                      pbVar7 = pbVar7 + unaff_retaddr[0xb];
                      uVar10 = uVar10 - 1;
                    } while (uVar10 != 0);
                  }
                  puStack_30 = puStack_30 + 2;
                  goto LAB_1000e865;
                }
                puStack_30 = puVar1;
                if (iStack_20 != 0) break;
                iStack_20 = 1;
              }
              iStack_20 = 0;
LAB_1000e865:
              puVar4 = local_10;
            } while ((int)local_24 < 3);
            pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x34);
            puVar6 = (ushort *)((int)puVar6 + *(int *)(iStack_8 + 0x34));
            pbVar7 = pbVar7 + unaff_retaddr[0xd];
            local_10 = (undefined4 *)((int)local_10 + -1);
            puVar4 = local_10;
          } while (local_10 != (undefined4 *)0x0);
        }
        (**(code **)(iStack_1c + 8))();
        (**(code **)(iStack_18 + 8))();
        (**(code **)(local_14 + 8))();
      }
    }
  }
  return;
}


