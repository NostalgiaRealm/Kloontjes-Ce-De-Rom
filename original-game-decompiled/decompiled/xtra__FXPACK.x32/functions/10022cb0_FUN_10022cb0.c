
/* ==== FUN_10022cb0 @ 10022cb0 ==== 
 * signature: undefined __stdcall FUN_10022cb0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, void * param_5, int param_6, ushort * param_7)
 * body: 10022cb0-100230f9
 */

void FUN_10022cb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 void *param_5,int param_6,ushort *param_7)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  ushort *puVar8;
  int unaff_retaddr;
  byte bVar9;
  byte bStack_48;
  byte bStack_47;
  byte bStack_46;
  byte bStack_45;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  int iStack_40;
  undefined4 *puStack_3c;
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
  
  uStack_44 = (undefined1)unaff_EBX;
  uStack_43 = (undefined1)((uint)unaff_EBX >> 8);
  uStack_42 = (undefined1)((uint)unaff_EBX >> 0x10);
  uStack_41 = (undefined1)((uint)unaff_EBX >> 0x18);
  bStack_48 = (byte)unaff_ESI;
  bStack_47 = (byte)((uint)unaff_ESI >> 8);
  bStack_46 = (byte)((uint)unaff_ESI >> 0x10);
  bStack_45 = (byte)((uint)unaff_ESI >> 0x18);
  local_10 = 0;
  local_2c = 0;
  FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  iStack_1c = (**(code **)*param_3)(&local_2c);
  if ((((puStack_30 == (undefined4 *)0x0) &&
       (pbVar3 = (byte *)(**(code **)*param_1)(&puStack_30), pvStack_34 == (void *)0x0)) &&
      (pbVar4 = (byte *)(**(code **)*param_2)(&pvStack_34), iStack_38 == 0)) &&
     (((iStack_24 != 0 && (pbVar3 != (byte *)0x0)) && (pbVar4 != (byte *)0x0)))) {
    local_2c = -1;
    puStack_30 = (undefined4 *)(unaff_retaddr + 4);
    FUN_1002e3d0((int)puStack_30);
    local_10 = FUN_1002e3e0((int)puStack_30);
    puStack_3c = param_2 + 1;
    iVar5 = FUN_1002e3f0((int)puStack_3c);
    iStack_40 = FUN_1002e400((int)puStack_3c);
    iStack_40 = iStack_40 >> 1;
    iStack_18 = *(int *)(*(int *)(iStack_8 + 4) + 0x40);
    uStack_44 = (undefined1)iStack_18;
    uStack_43 = (undefined1)((uint)iStack_18 >> 8);
    uStack_42 = (undefined1)((uint)iStack_18 >> 0x10);
    uStack_41 = (undefined1)((uint)iStack_18 >> 0x18);
    iStack_18 = iStack_18 - (iVar5 >> 1) % iStack_18;
    iVar5 = *(int *)(*(int *)(iStack_8 + 4) + 0x44);
    puStack_3c = (undefined4 *)(iVar5 - iStack_40 % iVar5);
    iVar5 = FUN_1002e3b0(puStack_30);
    iStack_14 = (iVar5 + iStack_18) %
                CONCAT13(uStack_41,CONCAT12(uStack_42,CONCAT11(uStack_43,uStack_44)));
    pvStack_34 = (void *)FUN_1002e3c0((int)puStack_30);
    FUN_10023ad0(iStack_8,unaff_retaddr,param_2,(int)param_3,pvStack_34);
    if ((int)pvStack_34 < local_10) {
      do {
        if (((int)puStack_3c + (int)pvStack_34) % *(int *)(*(int *)(iStack_8 + 4) + 0x44) == 0) {
          FUN_10023ad0(iStack_8,unaff_retaddr,param_2,(int)param_3,pvStack_34);
          local_2c = -1;
        }
        iVar5 = 0;
        iStack_28 = FUN_1002e3b0(puStack_30);
        iStack_28 = iStack_28 + iStack_18;
        do {
          uVar6 = (uint)*param_7;
          iStack_28 = iStack_28 + uVar6;
          uStack_20 = (uint)(*param_7 == 0);
          iStack_24 = iStack_24 + *(int *)(unaff_retaddr + 0x2c) * uVar6;
          pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c) * uVar6;
          iVar5 = iVar5 + uVar6;
          pbVar4 = pbVar4 + param_1[0xb] * uVar6;
          puVar8 = param_7 + 1;
          while( true ) {
            if (*puVar8 == 0) {
              uStack_20 = uStack_20 + 1;
            }
            else {
              uStack_44 = 0;
              uStack_43 = 0;
              uStack_42 = 0;
              uStack_41 = 0;
              if (*puVar8 != 0) {
                do {
                  iStack_40 = *(int *)(iStack_8 + 4);
                  iVar7 = iStack_28 / *(int *)(iStack_40 + 0x40);
                  if (iVar7 != local_2c) {
                    bStack_48 = *(byte *)(*(int *)(iStack_40 + 0x60) + 3 +
                                         ((iStack_14 + iVar5) / *(int *)(iStack_40 + 0x40)) * 4);
                    local_2c = iVar7;
                  }
                  FUN_10032020(param_5,bStack_48,&bStack_45,&bStack_46,&bStack_47);
                  FUN_10032020(param_5,*pbVar3,&stack0xffffffb5,&stack0xffffffb6,&stack0xffffffb7);
                  if (param_6 == 0xff) {
                    uVar6 = (uint)*pbVar4;
                  }
                  else {
                    uVar6 = (int)((uint)*pbVar4 * param_6) >> 8;
                  }
                  bVar2 = (byte)((uint)unaff_EDI >> 8);
                  iVar5 = iVar5 + 1;
                  bVar9 = (byte)((uint)unaff_EDI >> 0x10);
                  bStack_45 = (char)(((uint)bStack_45 - (uint)bVar2) * uVar6 >> 8) + bVar2;
                  bVar2 = (byte)((uint)unaff_EDI >> 0x18);
                  bStack_46 = (char)(((uint)bStack_46 - (uint)bVar9) * uVar6 >> 8) + bVar9;
                  bStack_47 = (char)(((uint)bStack_47 - (uint)bVar2) * uVar6 >> 8) + bVar2;
                  bVar2 = FUN_10032060(param_5,bStack_45,bStack_46,bStack_47);
                  *pbVar3 = bVar2;
                  iStack_28 = iStack_28 + 1;
                  iVar7 = CONCAT13(uStack_41,CONCAT12(uStack_42,CONCAT11(uStack_43,uStack_44))) + 1;
                  uStack_44 = (undefined1)iVar7;
                  uStack_43 = (undefined1)((uint)iVar7 >> 8);
                  uStack_42 = (undefined1)((uint)iVar7 >> 0x10);
                  uStack_41 = (undefined1)((uint)iVar7 >> 0x18);
                  pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c);
                  iStack_24 = iStack_24 + *(int *)(unaff_retaddr + 0x2c);
                  pbVar4 = pbVar4 + param_1[0xb];
                } while (iVar7 < (int)(uint)*puVar8);
              }
            }
            param_7 = puVar8 + 1;
            if (0xfe < param_6) {
              if (*param_7 == 0) {
                uStack_20 = uStack_20 + 1;
              }
              else {
                iVar7 = 0;
                if (*param_7 != 0) {
                  do {
                    iVar1 = *(int *)(iStack_8 + 4);
                    uStack_44 = (undefined1)iVar1;
                    uStack_43 = (undefined1)((uint)iVar1 >> 8);
                    uStack_42 = (undefined1)((uint)iVar1 >> 0x10);
                    uStack_41 = (undefined1)((uint)iVar1 >> 0x18);
                    iStack_40 = *(int *)(iVar1 + 0x40);
                    if (iStack_28 / iStack_40 != local_2c) {
                      bStack_48 = *(byte *)(*(int *)(iVar1 + 0x60) + 3 +
                                           ((iStack_14 + iVar5) / iStack_40) * 4);
                      local_2c = iStack_28 / iStack_40;
                    }
                    iVar5 = iVar5 + 1;
                    iVar7 = iVar7 + 1;
                    *pbVar3 = bStack_48;
                    iStack_28 = iStack_28 + 1;
                    iStack_24 = iStack_24 + *(int *)(unaff_retaddr + 0x2c);
                    pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c);
                    pbVar4 = pbVar4 + param_1[0xb];
                  } while (iVar7 < (int)(uint)*param_7);
                }
              }
              param_7 = puVar8 + 2;
              goto LAB_100230ba;
            }
            if (iStack_1c != 0) break;
            iStack_1c = 1;
            puVar8 = param_7;
          }
          iStack_1c = 0;
LAB_100230ba:
        } while ((int)uStack_20 < 3);
        pvStack_34 = (void *)((int)pvStack_34 + 1);
        pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x34);
        iStack_24 = iStack_24 + *(int *)(unaff_retaddr + 0x34);
        pbVar4 = pbVar4 + param_1[0xd];
      } while ((int)pvStack_34 < local_10);
    }
  }
  return;
}


