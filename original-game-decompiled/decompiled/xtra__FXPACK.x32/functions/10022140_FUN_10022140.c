
/* ==== FUN_10022140 @ 10022140 ==== 
 * signature: undefined __stdcall FUN_10022140(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, int param_5, int param_6)
 * body: 10022140-100224bd
 */

void FUN_10022140(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ushort *puVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  int unaff_EBX;
  ushort *puVar9;
  int unaff_retaddr;
  char cVar10;
  uint uVar11;
  void *pvStack_3c;
  ushort *puStack_38;
  uint local_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  ushort *puStack_10;
  undefined4 local_c;
  int iStack_8;
  int iStack_4;
  ushort uVar12;
  
  local_34 = 0;
  FUN_1002e400((int)(param_2 + 1));
  local_c = FUN_1002e3f0((int)(param_2 + 1));
  iVar3 = (**(code **)*param_3)(&local_34);
  if (((((puStack_38 == (ushort *)0x0) &&
        (puVar4 = (ushort *)(**(code **)*param_1)(&puStack_38), pvStack_3c == (void *)0x0)) &&
       (pbVar5 = (byte *)(**(code **)*param_2)(&pvStack_3c), unaff_EBX == 0)) &&
      ((iVar3 != 0 && (puVar4 != (ushort *)0x0)))) && (pbVar5 != (byte *)0x0)) {
    iStack_28 = -1;
    puStack_30 = (undefined4 *)(unaff_retaddr + 4);
    FUN_1002e3d0((int)puStack_30);
    iStack_14 = FUN_1002e3e0((int)puStack_30);
    iVar3 = FUN_1002e3f0((int)(param_2 + 1));
    puStack_38 = (ushort *)(iVar3 >> 1);
    iVar6 = FUN_1002e400((int)(param_2 + 1));
    iStack_2c = *(int *)(iStack_8 + 4);
    iVar3 = *(int *)(iStack_2c + 0x40);
    iStack_20 = iVar3 - (int)puStack_38 % iVar3;
    puStack_38 = (ushort *)(*(int *)(iStack_2c + 0x44) - (iVar6 >> 1) % *(int *)(iStack_2c + 0x44));
    iVar6 = FUN_1002e3b0(puStack_30);
    iStack_2c = (iVar6 + iStack_20) % iVar3;
    pvStack_3c = (void *)FUN_1002e3c0((int)puStack_30);
    FUN_10023ad0(iStack_8,unaff_retaddr,param_2,(int)param_3,pvStack_3c);
    puVar9 = puStack_38;
    if ((int)pvStack_3c < iStack_14) {
      do {
        if (((int)puStack_38 + (int)pvStack_3c) % *(int *)(*(int *)(iStack_8 + 4) + 0x44) == 0) {
          FUN_10023ad0(iStack_8,unaff_retaddr,param_2,(int)param_3,pvStack_3c);
          iStack_28 = -1;
        }
        iStack_24 = 0;
        iStack_1c = FUN_1002e3b0(puStack_30);
        iStack_1c = iStack_1c + iStack_20;
        if (0 < iStack_18) {
          do {
            uVar7 = (uint)*pbVar5;
            if (*(int *)(param_5 + 0x1c) < (int)uVar7) {
              local_34 = *(uint *)(iStack_8 + 4);
              iVar3 = iStack_1c / *(int *)(local_34 + 0x40);
              if (iVar3 != iStack_28) {
                puVar9 = (ushort *)
                         (((iStack_2c + iStack_24) / *(int *)(local_34 + 0x40)) * 4 +
                         *(int *)(local_34 + 0x60));
                iStack_28 = iVar3;
                puStack_10 = puVar9;
              }
              if (((int)uVar7 < *(int *)(param_5 + 0x18)) || (param_6 != 0xff)) {
                uVar8 = (short)*puVar4 >> 5;
                bVar2 = (byte)uVar8;
                bVar1 = (byte)(uVar8 >> 5);
                local_34._1_3_ = (undefined3)(local_34 >> 8);
                local_34 = CONCAT31(local_34._1_3_,bVar2) & 0xffffff1f;
                uVar8 = (short)*puVar9 >> 5;
                uVar11 = CONCAT13((char)*puVar9,CONCAT12((char)uVar8,(ushort)((byte)*puVar4 & 0x1f))
                                 ) & 0x1f1fffff;
                uVar12 = (ushort)(uVar11 >> 0x10);
                uVar11 = CONCAT22(uVar12,CONCAT11((char)(uVar8 >> 5),(char)uVar11)) & 0xffff1fff;
                if (param_6 != 0xff) {
                  uVar7 = (int)(param_6 * uVar7) >> 8;
                }
                cVar10 = (char)uVar11;
                bVar1 = (char)(((uVar11 >> 8 & 0xff) - (bVar1 & 0xffffff1f)) * uVar7 >> 8) +
                        (bVar1 & 0x1f);
                *puVar4 = (ushort)bVar1 << 10 |
                          (ushort)(byte)((char)(((uVar12 & 0xff) - (bVar2 & 0x1f)) * uVar7 >> 8) +
                                        (char)local_34) << 5 |
                          (ushort)(byte)((char)(((uint)(uVar12 >> 8) -
                                                (CONCAT11(bVar1,cVar10) & 0xff)) * uVar7 >> 8) +
                                        cVar10);
              }
              else {
                *puVar4 = *puStack_10;
              }
            }
            iStack_24 = iStack_24 + 1;
            iStack_1c = iStack_1c + 1;
            puVar4 = (ushort *)((int)puVar4 + *(int *)(iStack_4 + 0x2c));
            pbVar5 = pbVar5 + param_1[0xb];
          } while (iStack_24 < iStack_18);
        }
        pvStack_3c = (void *)((int)pvStack_3c + 1);
        puVar4 = (ushort *)((int)puVar4 + *(int *)(iStack_4 + 0x34));
        pbVar5 = pbVar5 + param_1[0xd];
      } while ((int)pvStack_3c < iStack_14);
    }
  }
  return;
}


