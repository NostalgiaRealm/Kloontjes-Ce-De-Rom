
/* ==== FUN_100224c0 @ 100224c0 ==== 
 * signature: undefined __stdcall FUN_100224c0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int param_6, ushort * param_7)
 * body: 100224c0-10022973
 */

void FUN_100224c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,ushort *param_7)

{
  byte bVar1;
  uint3 uVar2;
  byte bVar3;
  ushort uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  int unaff_retaddr;
  byte bVar12;
  uint3 uVar13;
  int iStack_4c;
  byte *pbStack_48;
  void *pvStack_44;
  ushort *local_40;
  int iStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  ushort *local_14;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_14 = (ushort *)0x0;
  local_40 = (ushort *)0x0;
  FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  iStack_20 = (**(code **)*param_3)(&local_40);
  if ((((pvStack_44 == (void *)0x0) &&
       (puVar5 = (ushort *)(**(code **)*param_1)(&pvStack_44), pbStack_48 == (byte *)0x0)) &&
      (pbStack_48 = (byte *)(**(code **)*param_2)(&pbStack_48), iStack_4c == 0)) &&
     (((iStack_28 != 0 && (puVar5 != (ushort *)0x0)) && (pbStack_48 != (byte *)0x0)))) {
    iStack_34 = -1;
    puStack_38 = (undefined4 *)(unaff_retaddr + 4);
    FUN_1002e3d0((int)puStack_38);
    iStack_10 = FUN_1002e3e0((int)puStack_38);
    iVar6 = FUN_1002e3f0((int)(param_2 + 1));
    local_40 = (ushort *)(iVar6 >> 1);
    iVar7 = FUN_1002e400((int)(param_2 + 1));
    iVar6 = *(int *)(*(int *)(iStack_8 + 4) + 0x40);
    iStack_1c = iVar6 - (int)local_40 % iVar6;
    iVar8 = *(int *)(*(int *)(iStack_8 + 4) + 0x44);
    local_40 = (ushort *)(iVar8 - (iVar7 >> 1) % iVar8);
    iVar8 = FUN_1002e3b0(puStack_38);
    iStack_18 = (iVar8 + iStack_1c) % iVar6;
    pvStack_44 = (void *)FUN_1002e3c0((int)puStack_38);
    FUN_10023ad0(iStack_8,unaff_retaddr,param_2,(int)param_3,pvStack_44);
    puVar11 = local_40;
    if ((int)pvStack_44 < iStack_10) {
      do {
        if (((int)local_40 + (int)pvStack_44) % *(int *)(*(int *)(iStack_8 + 4) + 0x44) == 0) {
          FUN_10023ad0(iStack_8,unaff_retaddr,param_2,(int)param_3,pvStack_44);
          iStack_34 = -1;
        }
        iStack_30 = 0;
        iStack_2c = FUN_1002e3b0(puStack_38);
        iStack_2c = iStack_2c + iStack_1c;
        do {
          uVar9 = (uint)*param_7;
          iStack_2c = iStack_2c + uVar9;
          uStack_24 = (uint)(*param_7 == 0);
          iStack_28 = iStack_28 + *(int *)(unaff_retaddr + 0x2c) * uVar9;
          puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x2c) * uVar9);
          iStack_30 = iStack_30 + uVar9;
          pbStack_48 = pbStack_48 + param_1[0xb] * uVar9;
          puVar10 = param_7 + 1;
          while( true ) {
            if (*puVar10 == 0) {
              uStack_24 = uStack_24 + 1;
            }
            else {
              iStack_3c = 0;
              if (*puVar10 != 0) {
                do {
                  iVar6 = *(int *)(*(int *)(iStack_8 + 4) + 0x40);
                  iVar8 = iStack_2c / iVar6;
                  if (iVar8 != iStack_34) {
                    puVar11 = (ushort *)
                              (((iStack_18 + iStack_30) / iVar6) * 4 +
                              *(int *)(*(int *)(iStack_8 + 4) + 0x60));
                    iStack_34 = iVar8;
                    local_14 = puVar11;
                  }
                  uVar4 = (short)*puVar11 >> 5;
                  uVar2 = CONCAT21(CONCAT11((char)*puVar11,(char)uVar4),(char)(uVar4 >> 5));
                  uVar13 = uVar2 & 0x1f1f1f;
                  uVar4 = (short)*puVar5 >> 5;
                  bVar3 = (byte)*puVar5;
                  bVar1 = (byte)(uVar4 >> 5);
                  bVar12 = (byte)uVar4 & 0x1f;
                  if (param_6 == 0xff) {
                    uVar9 = (uint)*pbStack_48;
                  }
                  else {
                    uVar9 = (int)((uint)*pbStack_48 * param_6) >> 8;
                  }
                  iStack_30 = iStack_30 + 1;
                  iStack_2c = iStack_2c + 1;
                  iStack_3c = iStack_3c + 1;
                  bVar1 = (char)(((uVar13 & 0xff) - (bVar1 & 0xffffff1f)) * uVar9 >> 8) +
                          (bVar1 & 0x1f);
                  *puVar5 = (ushort)bVar1 << 10 |
                            (ushort)(byte)((char)(((uVar13 >> 8 & 0xff) - (uint)bVar12) * uVar9 >> 8
                                                 ) + bVar12) << 5 |
                            (ushort)(byte)((char)((((CONCAT31(uVar2,bVar3) & 0x1f1f1fff) >> 0x18) -
                                                  ((CONCAT11(bVar1,bVar3) & 0xff1f) & 0xff)) * uVar9
                                                 >> 8) + (bVar3 & 0x1f));
                  puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x2c));
                  iStack_28 = iStack_28 + *(int *)(unaff_retaddr + 0x2c);
                  pbStack_48 = pbStack_48 + param_1[0xb];
                } while (iStack_3c < (int)(uint)*puVar10);
              }
            }
            param_7 = puVar10 + 1;
            if (0xfe < param_6) {
              if (*param_7 == 0) {
                uStack_24 = uStack_24 + 1;
              }
              else {
                iVar6 = 0;
                if (*param_7 != 0) {
                  do {
                    iStack_3c = *(int *)(iStack_8 + 4);
                    iVar8 = iStack_2c / *(int *)(iStack_3c + 0x40);
                    if (iVar8 != iStack_34) {
                      puVar11 = (ushort *)
                                (((iStack_18 + iStack_30) / *(int *)(iStack_3c + 0x40)) * 4 +
                                *(int *)(iStack_3c + 0x60));
                      iStack_34 = iVar8;
                      local_14 = puVar11;
                    }
                    iVar6 = iVar6 + 1;
                    *puVar5 = *local_14;
                    iStack_30 = iStack_30 + 1;
                    iStack_28 = iStack_28 + *(int *)(unaff_retaddr + 0x2c);
                    puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x2c));
                    iStack_2c = iStack_2c + 1;
                    pbStack_48 = pbStack_48 + param_1[0xb];
                  } while (iVar6 < (int)(uint)*param_7);
                }
              }
              param_7 = puVar10 + 2;
              goto LAB_10022930;
            }
            if (iStack_20 != 0) break;
            iStack_20 = 1;
            puVar10 = param_7;
          }
          iStack_20 = 0;
LAB_10022930:
        } while ((int)uStack_24 < 3);
        pvStack_44 = (void *)((int)pvStack_44 + 1);
        puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x34));
        iStack_28 = iStack_28 + *(int *)(unaff_retaddr + 0x34);
        pbStack_48 = pbStack_48 + param_1[0xd];
      } while ((int)pvStack_44 < iStack_10);
    }
  }
  return;
}


