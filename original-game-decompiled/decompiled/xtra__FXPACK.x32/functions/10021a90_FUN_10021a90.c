
/* ==== FUN_10021a90 @ 10021a90 ==== 
 * signature: undefined __stdcall FUN_10021a90(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int param_6, ushort * param_7)
 * body: 10021a90-10021ed2
 */

void FUN_10021a90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,ushort *param_7)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  uint unaff_ESI;
  ushort *puVar13;
  int unaff_retaddr;
  int iStack_40;
  int iStack_38;
  void *pvStack_34;
  undefined4 *puStack_30;
  int local_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int local_10;
  int iStack_8;
  int iStack_4;
  
  local_10 = 0;
  local_2c = 0;
  FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  iStack_1c = (**(code **)*param_3)(&local_2c);
  if ((((puStack_30 == (undefined4 *)0x0) &&
       (pbVar2 = (byte *)(**(code **)*param_1)(&puStack_30), pvStack_34 == (void *)0x0)) &&
      (pbVar3 = (byte *)(**(code **)*param_2)(&pvStack_34), iStack_38 == 0)) &&
     (((iStack_24 != 0 && (pbVar2 != (byte *)0x0)) && (pbVar3 != (byte *)0x0)))) {
    local_2c = -1;
    puStack_30 = (undefined4 *)(unaff_retaddr + 4);
    FUN_1002e3d0((int)puStack_30);
    local_10 = FUN_1002e3e0((int)puStack_30);
    iVar4 = FUN_1002e3f0((int)(param_2 + 1));
    iVar5 = FUN_1002e400((int)(param_2 + 1));
    iVar12 = *(int *)(*(int *)(iStack_8 + 4) + 0x40);
    iStack_18 = iVar12 - (iVar4 >> 1) % iVar12;
    iVar4 = *(int *)(*(int *)(iStack_8 + 4) + 0x44);
    iVar6 = FUN_1002e3b0(puStack_30);
    iStack_14 = (iVar6 + iStack_18) % iVar12;
    pvStack_34 = (void *)FUN_1002e3c0((int)puStack_30);
    FUN_10023ad0(iStack_8,unaff_retaddr,param_2,(int)param_3,pvStack_34);
    if ((int)pvStack_34 < local_10) {
      do {
        if (((iVar4 - (iVar5 >> 1) % iVar4) + (int)pvStack_34) %
            *(int *)(*(int *)(iStack_8 + 4) + 0x44) == 0) {
          FUN_10023ad0(iStack_8,unaff_retaddr,param_2,(int)param_3,pvStack_34);
          local_2c = -1;
        }
        iVar12 = 0;
        iStack_28 = FUN_1002e3b0(puStack_30);
        iStack_28 = iStack_28 + iStack_18;
        do {
          uVar7 = (uint)*param_7;
          iStack_28 = iStack_28 + uVar7;
          uStack_20 = (uint)(*param_7 == 0);
          iStack_24 = iStack_24 + *(int *)(unaff_retaddr + 0x2c) * uVar7;
          pbVar2 = pbVar2 + *(int *)(iStack_4 + 0x2c) * uVar7;
          iVar12 = iVar12 + uVar7;
          pbVar3 = pbVar3 + param_1[0xb] * uVar7;
          puVar13 = param_7 + 1;
          while( true ) {
            if (*puVar13 == 0) {
              uStack_20 = uStack_20 + 1;
            }
            else {
              iStack_40 = 0;
              uVar7 = unaff_ESI;
              if (*puVar13 != 0) {
                do {
                  iVar6 = *(int *)(*(int *)(iStack_8 + 4) + 0x40);
                  iVar8 = iStack_28 / iVar6;
                  if (iVar8 != local_2c) {
                    puVar11 = (undefined1 *)
                              (((iStack_14 + iVar12) / iVar6) * 4 +
                              *(int *)(*(int *)(iStack_8 + 4) + 0x60));
                    uVar7 = (uint)CONCAT12(*puVar11,CONCAT11(puVar11[1],puVar11[2])) << 8;
                    local_2c = iVar8;
                  }
                  bVar1 = *pbVar2;
                  unaff_ESI = CONCAT31((int3)(uVar7 >> 8),bVar1);
                  if (param_6 == 0xff) {
                    uVar10 = (uint)*pbVar3;
                  }
                  else {
                    uVar10 = (int)((uint)*pbVar3 * param_6) >> 8;
                  }
                  iVar12 = iVar12 + 1;
                  iStack_28 = iStack_28 + 1;
                  iStack_40 = iStack_40 + 1;
                  pbVar2[2] = (char)(((uVar7 >> 8 & 0xff) - (uint)pbVar2[2]) * uVar10 >> 8) +
                              pbVar2[2];
                  pbVar2[1] = (char)(((uVar7 >> 0x10 & 0xff) - (uint)pbVar2[1]) * uVar10 >> 8) +
                              pbVar2[1];
                  *pbVar2 = (char)(((uVar7 >> 0x18) - (uint)bVar1) * uVar10 >> 8) + bVar1;
                  pbVar2 = pbVar2 + *(int *)(iStack_4 + 0x2c);
                  iStack_24 = iStack_24 + *(int *)(unaff_retaddr + 0x2c);
                  pbVar3 = pbVar3 + param_1[0xb];
                  uVar7 = unaff_ESI;
                } while (iStack_40 < (int)(uint)*puVar13);
              }
            }
            param_7 = puVar13 + 1;
            if (0xfe < param_6) {
              if (*param_7 == 0) {
                uStack_20 = uStack_20 + 1;
              }
              else {
                iVar6 = 0;
                if (*param_7 != 0) {
                  do {
                    iVar8 = *(int *)(*(int *)(iStack_8 + 4) + 0x40);
                    iVar9 = iStack_28 / iVar8;
                    if (iVar9 != local_2c) {
                      puVar11 = (undefined1 *)
                                (((iStack_14 + iVar12) / iVar8) * 4 +
                                *(int *)(*(int *)(iStack_8 + 4) + 0x60));
                      unaff_ESI = (uint)CONCAT12(*puVar11,CONCAT11(puVar11[1],puVar11[2])) << 8;
                      local_2c = iVar9;
                    }
                    pbVar2[2] = (byte)(unaff_ESI >> 8);
                    iStack_28 = iStack_28 + 1;
                    pbVar2[1] = (byte)(unaff_ESI >> 0x10);
                    *pbVar2 = (byte)(unaff_ESI >> 0x18);
                    iVar12 = iVar12 + 1;
                    iVar6 = iVar6 + 1;
                    iStack_24 = iStack_24 + *(int *)(unaff_retaddr + 0x2c);
                    pbVar2 = pbVar2 + *(int *)(iStack_4 + 0x2c);
                    pbVar3 = pbVar3 + param_1[0xb];
                  } while (iVar6 < (int)(uint)*param_7);
                }
              }
              param_7 = puVar13 + 2;
              goto LAB_10021e93;
            }
            if (iStack_1c != 0) break;
            iStack_1c = 1;
            puVar13 = param_7;
          }
          iStack_1c = 0;
LAB_10021e93:
        } while ((int)uStack_20 < 3);
        pvStack_34 = (void *)((int)pvStack_34 + 1);
        pbVar2 = pbVar2 + *(int *)(iStack_4 + 0x34);
        iStack_24 = iStack_24 + *(int *)(unaff_retaddr + 0x34);
        pbVar3 = pbVar3 + param_1[0xd];
      } while ((int)pvStack_34 < local_10);
    }
  }
  return;
}


