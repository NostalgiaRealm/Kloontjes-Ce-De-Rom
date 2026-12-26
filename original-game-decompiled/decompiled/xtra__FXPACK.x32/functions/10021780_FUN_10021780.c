
/* ==== FUN_10021780 @ 10021780 ==== 
 * signature: undefined __stdcall FUN_10021780(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, int param_5, int param_6)
 * body: 10021780-10021a82
 */

void FUN_10021780(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  undefined1 *puVar10;
  int unaff_EBX;
  int unaff_ESI;
  uint unaff_EDI;
  int unaff_retaddr;
  byte bVar12;
  byte bVar13;
  uint uVar11;
  uint uStack_34;
  int local_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int local_8;
  int iStack_4;
  
  local_30 = 0;
  FUN_1002e400((int)(param_2 + 1));
  local_8 = FUN_1002e3f0((int)(param_2 + 1));
  iVar4 = (**(code **)*param_3)(&local_30);
  if (((((uStack_34 == 0) && (pbVar5 = (byte *)(**(code **)*param_1)(&uStack_34), unaff_EBX == 0))
       && (pbVar6 = (byte *)(**(code **)*param_2)(&stack0xffffffc8), unaff_ESI == 0)) &&
      ((iVar4 != 0 && (pbVar5 != (byte *)0x0)))) && (pbVar6 != (byte *)0x0)) {
    iStack_20 = -1;
    puStack_2c = (undefined4 *)(unaff_retaddr + 4);
    FUN_1002e3d0((int)puStack_2c);
    iStack_10 = FUN_1002e3e0((int)puStack_2c);
    iStack_28 = FUN_1002e3f0((int)(param_2 + 1));
    iStack_28 = iStack_28 >> 1;
    iVar7 = FUN_1002e400((int)(param_2 + 1));
    iStack_24 = *(int *)(local_8 + 4);
    iVar4 = *(int *)(iStack_24 + 0x40);
    iStack_1c = iVar4 - iStack_28 % iVar4;
    iStack_28 = *(int *)(iStack_24 + 0x44) - (iVar7 >> 1) % *(int *)(iStack_24 + 0x44);
    iVar7 = FUN_1002e3b0(puStack_2c);
    iStack_24 = (iVar7 + iStack_1c) % iVar4;
    pvVar8 = (void *)FUN_1002e3c0((int)puStack_2c);
    FUN_10023ad0(local_8,unaff_retaddr,param_2,(int)param_3,pvVar8);
    if ((int)pvVar8 < iStack_10) {
      do {
        if ((iStack_28 + (int)pvVar8) % *(int *)(*(int *)(local_8 + 4) + 0x44) == 0) {
          FUN_10023ad0(local_8,unaff_retaddr,param_2,(int)param_3,pvVar8);
          iStack_20 = -1;
        }
        iVar4 = 0;
        iStack_18 = FUN_1002e3b0(puStack_2c);
        iStack_18 = iStack_18 + iStack_1c;
        uVar11 = unaff_EDI;
        if (0 < iStack_14) {
          do {
            uVar9 = (uint)*pbVar6;
            unaff_EDI = uVar11;
            if (*(int *)(param_5 + 0x1c) < (int)uVar9) {
              local_30 = *(int *)(local_8 + 4);
              uStack_34 = *(uint *)(local_30 + 0x40);
              if (iStack_18 / (int)uStack_34 != iStack_20) {
                puVar10 = (undefined1 *)
                          (((iStack_24 + iVar4) / (int)uStack_34) * 4 + *(int *)(local_30 + 0x60));
                uVar11 = (uint)CONCAT12(*puVar10,CONCAT11(puVar10[1],puVar10[2]));
                iStack_20 = iStack_18 / (int)uStack_34;
              }
              bVar12 = (byte)(uVar11 >> 8);
              bVar13 = (byte)(uVar11 >> 0x10);
              if (((int)uVar9 < *(int *)(param_5 + 0x18)) || (param_6 != 0xff)) {
                bVar1 = pbVar5[1];
                uVar3 = (uint)local_30 >> 8;
                local_30 = CONCAT31((int3)uVar3,bVar1);
                bVar2 = *pbVar5;
                unaff_EDI = CONCAT13(bVar2,(int3)uVar11);
                if (param_6 != 0xff) {
                  uVar9 = (int)(param_6 * uVar9) >> 8;
                }
                uStack_34 = (uint)pbVar5[2];
                pbVar5[2] = (char)(((uVar11 & 0xff) - uStack_34) * uVar9 >> 8) + pbVar5[2];
                pbVar5[1] = (char)(((uint)bVar12 - (uint)bVar1) * uVar9 >> 8) + bVar1;
                *pbVar5 = (char)(((uint)bVar13 - (uint)bVar2) * uVar9 >> 8) + bVar2;
              }
              else {
                pbVar5[2] = (byte)uVar11;
                pbVar5[1] = bVar12;
                *pbVar5 = bVar13;
                unaff_EDI = uVar11;
              }
            }
            iVar4 = iVar4 + 1;
            iStack_18 = iStack_18 + 1;
            pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
            pbVar6 = pbVar6 + param_1[0xb];
            uVar11 = unaff_EDI;
          } while (iVar4 < iStack_14);
        }
        pvVar8 = (void *)((int)pvVar8 + 1);
        pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x34);
        pbVar6 = pbVar6 + param_1[0xd];
      } while ((int)pvVar8 < iStack_10);
    }
  }
  return;
}


