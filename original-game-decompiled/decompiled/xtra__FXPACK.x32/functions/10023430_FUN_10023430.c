
/* ==== FUN_10023430 @ 10023430 ==== 
 * signature: undefined __stdcall FUN_10023430(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, void * param_5, int param_6, ushort * param_7)
 * body: 10023430-1002388f
 */

void FUN_10023430(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 void *param_5,int param_6,ushort *param_7)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint unaff_EBX;
  int iVar11;
  undefined4 unaff_ESI;
  ushort *puVar12;
  int unaff_retaddr;
  byte bStack_4b;
  byte bStack_4a;
  byte bStack_49;
  int iStack_44;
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
  
  bStack_4b = (byte)((uint)unaff_ESI >> 8);
  bStack_4a = (byte)((uint)unaff_ESI >> 0x10);
  bStack_49 = (byte)((uint)unaff_ESI >> 0x18);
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
    iVar11 = *(int *)(*(int *)(iStack_8 + 4) + 0x40);
    iStack_18 = iVar11 - (iVar4 >> 1) % iVar11;
    iVar4 = *(int *)(*(int *)(iStack_8 + 4) + 0x44);
    iVar6 = FUN_1002e3b0(puStack_30);
    iStack_14 = (iVar6 + iStack_18) % iVar11;
    pvStack_34 = (void *)FUN_1002e3c0((int)puStack_30);
    FUN_10023ad0(iStack_8,unaff_retaddr,param_2,(int)param_3,pvStack_34);
    if ((int)pvStack_34 < local_10) {
      do {
        if (((iVar4 - (iVar5 >> 1) % iVar4) + (int)pvStack_34) %
            *(int *)(*(int *)(iStack_8 + 4) + 0x44) == 0) {
          FUN_10023ad0(iStack_8,unaff_retaddr,param_2,(int)param_3,pvStack_34);
          local_2c = -1;
        }
        iVar11 = 0;
        iStack_28 = FUN_1002e3b0(puStack_30);
        iStack_28 = iStack_28 + iStack_18;
        do {
          uVar9 = (uint)*param_7;
          iStack_28 = iStack_28 + uVar9;
          uStack_20 = (uint)(*param_7 == 0);
          iStack_24 = iStack_24 + *(int *)(unaff_retaddr + 0x2c) * uVar9;
          pbVar2 = pbVar2 + *(int *)(iStack_4 + 0x2c) * uVar9;
          iVar11 = iVar11 + uVar9;
          pbVar3 = pbVar3 + param_1[0xb] * uVar9;
          puVar12 = param_7 + 1;
          while( true ) {
            if (*puVar12 == 0) {
              uStack_20 = uStack_20 + 1;
            }
            else {
              iStack_44 = 0;
              if (*puVar12 != 0) {
                do {
                  iVar6 = *(int *)(*(int *)(iStack_8 + 4) + 0x40);
                  iVar7 = iStack_28 / iVar6;
                  if (iVar7 != local_2c) {
                    puVar10 = (undefined1 *)
                              (((iStack_14 + iVar11) / iVar6) * 4 +
                              *(int *)(*(int *)(iStack_8 + 4) + 0x60));
                    unaff_EBX = CONCAT13(puVar10[3],
                                         CONCAT12(*puVar10,CONCAT11(puVar10[1],puVar10[2])));
                    local_2c = iVar7;
                  }
                  FUN_10032020(param_5,*pbVar2,&bStack_4b,&bStack_4a,&bStack_49);
                  if (param_6 == 0xff) {
                    uVar9 = (uint)*pbVar3;
                  }
                  else {
                    uVar9 = (int)((uint)*pbVar3 * param_6) >> 8;
                  }
                  iVar11 = iVar11 + 1;
                  bVar1 = FUN_10032060(param_5,(char)(((unaff_EBX & 0xff) - (uint)bStack_4b) * uVar9
                                                     >> 8) + bStack_4b,
                                       (char)(((unaff_EBX >> 8 & 0xff) - (uint)bStack_4a) * uVar9 >>
                                             8) + bStack_4a,
                                       (char)(((unaff_EBX >> 0x10 & 0xff) - (uint)bStack_49) * uVar9
                                             >> 8) + bStack_49);
                  *pbVar2 = bVar1;
                  iStack_28 = iStack_28 + 1;
                  iStack_44 = iStack_44 + 1;
                  pbVar2 = pbVar2 + *(int *)(iStack_4 + 0x2c);
                  iStack_24 = iStack_24 + *(int *)(unaff_retaddr + 0x2c);
                  pbVar3 = pbVar3 + param_1[0xb];
                } while (iStack_44 < (int)(uint)*puVar12);
              }
            }
            param_7 = puVar12 + 1;
            if (0xfe < param_6) {
              if (*param_7 == 0) {
                uStack_20 = uStack_20 + 1;
              }
              else {
                iVar6 = 0;
                if (*param_7 != 0) {
                  do {
                    iVar7 = *(int *)(*(int *)(iStack_8 + 4) + 0x40);
                    iVar8 = iStack_28 / iVar7;
                    if (iVar8 != local_2c) {
                      puVar10 = (undefined1 *)
                                (((iStack_14 + iVar11) / iVar7) * 4 +
                                *(int *)(*(int *)(iStack_8 + 4) + 0x60));
                      unaff_EBX = CONCAT13(puVar10[3],
                                           CONCAT12(*puVar10,CONCAT11(puVar10[1],puVar10[2])));
                      local_2c = iVar8;
                    }
                    iVar11 = iVar11 + 1;
                    iVar6 = iVar6 + 1;
                    *pbVar2 = (byte)(unaff_EBX >> 0x18);
                    iStack_28 = iStack_28 + 1;
                    iStack_24 = iStack_24 + *(int *)(unaff_retaddr + 0x2c);
                    pbVar2 = pbVar2 + *(int *)(iStack_4 + 0x2c);
                    pbVar3 = pbVar3 + param_1[0xb];
                  } while (iVar6 < (int)(uint)*param_7);
                }
              }
              param_7 = puVar12 + 2;
              goto LAB_10023850;
            }
            if (iStack_1c != 0) break;
            iStack_1c = 1;
            puVar12 = param_7;
          }
          iStack_1c = 0;
LAB_10023850:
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


