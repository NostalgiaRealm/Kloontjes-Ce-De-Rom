
/* ==== FUN_1000e8c0 @ 1000e8c0 ==== 
 * signature: undefined __stdcall FUN_1000e8c0(int * param_1, undefined4 * param_2, int param_3, uint param_4)
 * body: 1000e8c0-1000ebad
 */

void FUN_1000e8c0(int *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  byte *pbVar8;
  short sVar9;
  char cVar10;
  int iVar11;
  int unaff_EBX;
  uint uVar12;
  undefined4 *unaff_retaddr;
  byte bVar13;
  uint3 uVar14;
  uint uVar15;
  byte bVar16;
  short *psStack_30;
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
  
  puVar5 = (undefined4 *)FUN_10006440((int)(param_2 + 1));
  local_24 = param_4;
  local_14 = 0;
  local_28 = 0;
  local_10 = (undefined4 *)*param_2;
  puVar6 = (ushort *)(*(code *)*local_10)(&local_28);
  if ((uStack_2c == 0) && (puVar6 != (ushort *)0x0)) {
    local_10 = (undefined4 *)*unaff_retaddr;
    puVar7 = (ushort *)(*(code *)*local_10)(&uStack_2c);
    if ((psStack_30 == (short *)0x0) && (puVar7 != (ushort *)0x0)) {
      local_10 = (undefined4 *)*param_1;
      pbVar8 = (byte *)(*(code *)*local_10)(&psStack_30);
      if ((unaff_EBX == 0) && (pbVar8 != (byte *)0x0)) {
        if (0 < (int)puVar5) {
          do {
            do {
              local_10 = puVar5;
              local_24 = (uint)(*psStack_30 == 0);
              iVar11 = (int)*psStack_30;
              puVar6 = (ushort *)((int)puVar6 + *(int *)(iStack_4 + 0x2c) * iVar11);
              puVar7 = (ushort *)((int)puVar7 + *(int *)(iStack_8 + 0x2c) * iVar11);
              pbVar8 = pbVar8 + unaff_retaddr[0xb] * iVar11;
              sVar9 = psStack_30[1];
              psStack_30 = psStack_30 + 1;
              while( true ) {
                if (sVar9 == 0) {
                  local_24 = local_24 + 1;
                }
                else if (0 < sVar9) {
                  iVar11 = (int)sVar9;
                  do {
                    uVar2 = *puVar7;
                    bVar4 = (byte)(uVar2 >> 10);
                    bVar13 = (byte)(uVar2 >> 5) & 0x1f;
                    uVar3 = *puVar6;
                    uVar15 = CONCAT13((char)uVar3,(uint3)((byte)uVar2 & 0x1f)) & 0x1fffffff;
                    uVar15 = CONCAT22((short)(uVar15 >> 0x10),
                                      CONCAT11((char)(uVar3 >> 5),(char)uVar15)) & 0xffff1fff;
                    bVar16 = (byte)(uVar15 >> 0x18);
                    uVar15 = CONCAT13(bVar16,CONCAT12((byte)(uVar3 >> 10),(short)uVar15)) &
                             0xff1fffff;
                    if (param_3 == 0xff) {
                      uVar12 = (uint)*pbVar8;
                    }
                    else {
                      uVar12 = (int)((uint)*pbVar8 * param_3) >> 8;
                    }
                    uStack_2c = bVar4 & 0xffffff1f;
                    local_28 = uVar15 >> 8 & 0xff;
                    uVar14 = CONCAT12((char)(((uVar15 >> 0x10 & 0xff) - uStack_2c) * uVar12 >> 8) +
                                      (bVar4 & 0x1f),(short)uVar15);
                    uStack_2c = (uint)bVar13;
                    local_28 = (local_28 - uStack_2c) * uVar12;
                    cVar10 = (char)(((uint)bVar16 - (uVar14 & 0xff)) * uVar12 >> 8);
                    *puVar7 = (ushort)(byte)((char)(local_28 >> 8) + bVar13) << 5 |
                              (short)(CONCAT13(cVar10,uVar14) >> 0x10) << 10 |
                              (ushort)(byte)(cVar10 + (char)uVar15);
                    puVar6 = (ushort *)((int)puVar6 + *(int *)(iStack_4 + 0x2c));
                    puVar7 = (ushort *)((int)puVar7 + *(int *)(iStack_8 + 0x2c));
                    pbVar8 = pbVar8 + unaff_retaddr[0xb];
                    iVar11 = iVar11 + -1;
                  } while (iVar11 != 0);
                }
                psVar1 = psStack_30 + 1;
                sVar9 = *psVar1;
                if (0xfe < param_3) {
                  if (sVar9 == 0) {
                    local_24 = local_24 + 1;
                  }
                  else if (0 < sVar9) {
                    iVar11 = (int)sVar9;
                    do {
                      *(char *)puVar7 = (char)*puVar6;
                      *(undefined1 *)((int)puVar7 + 1) = *(undefined1 *)((int)puVar6 + 1);
                      puVar7 = (ushort *)((int)puVar7 + *(int *)(iStack_8 + 0x2c));
                      puVar6 = (ushort *)((int)puVar6 + *(int *)(iStack_4 + 0x2c));
                      pbVar8 = pbVar8 + unaff_retaddr[0xb];
                      iVar11 = iVar11 + -1;
                    } while (iVar11 != 0);
                  }
                  psStack_30 = psStack_30 + 2;
                  goto LAB_1000eb59;
                }
                psStack_30 = psVar1;
                if (iStack_20 != 0) break;
                iStack_20 = 1;
              }
              iStack_20 = 0;
LAB_1000eb59:
              puVar5 = local_10;
            } while ((int)local_24 < 3);
            puVar6 = (ushort *)((int)puVar6 + *(int *)(iStack_4 + 0x34));
            puVar7 = (ushort *)((int)puVar7 + *(int *)(iStack_8 + 0x34));
            pbVar8 = pbVar8 + unaff_retaddr[0xd];
            local_10 = (undefined4 *)((int)local_10 + -1);
            puVar5 = local_10;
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


