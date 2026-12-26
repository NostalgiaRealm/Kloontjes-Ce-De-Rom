
/* ==== FUN_10022980 @ 10022980 ==== 
 * signature: undefined __stdcall FUN_10022980(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, void * param_4, int param_5, int param_6)
 * body: 10022980-10022ca7
 */

void FUN_10022980(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4,
                 int param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  uint uVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  byte bVar8;
  byte bStack_40;
  byte bStack_3f;
  byte bStack_3e;
  byte bStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  void *pvStack_38;
  uint uStack_34;
  undefined4 *local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int local_8;
  int iStack_4;
  
  local_30 = (undefined4 *)0x0;
  uStack_3c = (undefined1)unaff_EBX;
  uStack_3b = (undefined1)((uint)unaff_EBX >> 8);
  uStack_3a = (undefined1)((uint)unaff_EBX >> 0x10);
  uStack_39 = (undefined1)((uint)unaff_EBX >> 0x18);
  bStack_40 = (byte)unaff_ESI;
  bStack_3f = (byte)((uint)unaff_ESI >> 8);
  bStack_3e = (byte)((uint)unaff_ESI >> 0x10);
  bStack_3d = (byte)((uint)unaff_ESI >> 0x18);
  FUN_1002e400((int)(param_2 + 1));
  local_8 = FUN_1002e3f0((int)(param_2 + 1));
  iVar2 = (**(code **)*param_3)(&local_30);
  if (uStack_34 == 0) {
    pbVar3 = (byte *)(**(code **)*param_1)(&uStack_34);
    if (pvStack_38 == (void *)0x0) {
      pbVar4 = (byte *)(**(code **)*param_2)(&pvStack_38);
      if ((((CONCAT13(uStack_39,CONCAT12(uStack_3a,CONCAT11(uStack_3b,uStack_3c))) == 0) &&
           (iVar2 != 0)) && (pbVar3 != (byte *)0x0)) && (pbVar4 != (byte *)0x0)) {
        iStack_28 = -1;
        local_30 = (undefined4 *)(unaff_retaddr + 4);
        FUN_1002e3d0((int)local_30);
        iStack_10 = FUN_1002e3e0((int)local_30);
        iVar5 = FUN_1002e3f0((int)(param_2 + 1));
        iStack_2c = FUN_1002e400((int)(param_2 + 1));
        iStack_2c = iStack_2c >> 1;
        iVar2 = *(int *)(*(int *)(local_8 + 4) + 0x40);
        iStack_24 = iVar2 - (iVar5 >> 1) % iVar2;
        iVar5 = *(int *)(*(int *)(local_8 + 4) + 0x44);
        uStack_34 = iVar5 - iStack_2c % iVar5;
        iVar5 = FUN_1002e3b0(local_30);
        iStack_2c = (iVar5 + iStack_24) % iVar2;
        pvStack_38 = (void *)FUN_1002e3c0((int)local_30);
        FUN_10023ad0(local_8,unaff_retaddr,param_2,(int)param_3,pvStack_38);
        if ((int)pvStack_38 < iStack_10) {
          uVar7 = uStack_34 & 0xff;
          do {
            if ((int)(uStack_34 + (int)pvStack_38) % *(int *)(*(int *)(local_8 + 4) + 0x44) == 0) {
              FUN_10023ad0(local_8,unaff_retaddr,param_2,(int)param_3,pvStack_38);
              iStack_28 = -1;
            }
            iVar2 = 0;
            iStack_18 = FUN_1002e3b0(local_30);
            iStack_18 = iStack_18 + iStack_24;
            if (0 < iStack_14) {
              do {
                if (*(int *)(param_5 + 0x1c) < (int)(uint)*pbVar4) {
                  iStack_1c = *(int *)(local_8 + 4);
                  iStack_20 = *(int *)(iStack_1c + 0x40);
                  if (iStack_18 / iStack_20 != iStack_28) {
                    uVar7 = (uint)*(byte *)(*(int *)(iStack_1c + 0x60) + 3 +
                                           ((iStack_2c + iVar2) / iStack_20) * 4);
                    iStack_28 = iStack_18 / iStack_20;
                  }
                  if (((int)(uint)*pbVar4 < *(int *)(param_5 + 0x18)) || (param_6 != 0xff)) {
                    FUN_10032020(param_4,*pbVar3,&stack0xffffffbe,&stack0xffffffbf,&bStack_40);
                    FUN_10032020(param_4,(byte)uVar7,&bStack_3d,&bStack_3e,&bStack_3f);
                    if (param_6 == 0xff) {
                      uVar6 = (uint)*pbVar4;
                    }
                    else {
                      uVar6 = (int)((uint)*pbVar4 * param_6) >> 8;
                    }
                    bVar1 = (byte)((uint)unaff_EDI >> 0x10);
                    bVar8 = (byte)((uint)unaff_EDI >> 0x18);
                    bStack_3d = (char)(((uint)bStack_3d - (uint)bVar1) * uVar6 >> 8) + bVar1;
                    bStack_3e = (char)(((uint)bStack_3e - (uint)bVar8) * uVar6 >> 8) + bVar8;
                    bStack_3f = (char)(((uint)bStack_3f - (uint)bStack_40) * uVar6 >> 8) + bStack_40
                    ;
                    bVar1 = FUN_10032060(param_4,bStack_3d,bStack_3e,bStack_3f);
                    *pbVar3 = bVar1;
                  }
                  else {
                    *pbVar3 = (byte)uVar7;
                  }
                }
                iVar2 = iVar2 + 1;
                iStack_18 = iStack_18 + 1;
                pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c);
                pbVar4 = pbVar4 + param_1[0xb];
              } while (iVar2 < iStack_14);
            }
            pvStack_38 = (void *)((int)pvStack_38 + 1);
            pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x34);
            pbVar4 = pbVar4 + param_1[0xd];
          } while ((int)pvStack_38 < iStack_10);
        }
      }
    }
  }
  return;
}


