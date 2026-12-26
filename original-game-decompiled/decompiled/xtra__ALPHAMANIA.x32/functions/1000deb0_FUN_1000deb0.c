
/* ==== FUN_1000deb0 @ 1000deb0 ==== 
 * signature: undefined __stdcall FUN_1000deb0(int * param_1, undefined4 * param_2, int param_3)
 * body: 1000deb0-1000e0cb
 */

void FUN_1000deb0(int *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *unaff_retaddr;
  byte bVar7;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined4 *puStack_24;
  int iStack_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_1c = 0;
  uStack_28 = (undefined1)unaff_EBX;
  uStack_27 = (undefined1)((uint)unaff_EBX >> 8);
  uStack_26 = (undefined1)((uint)unaff_EBX >> 0x10);
  uStack_25 = (undefined1)((uint)unaff_EBX >> 0x18);
  bStack_2c = (byte)unaff_ESI;
  bStack_2b = (byte)((uint)unaff_ESI >> 8);
  bStack_2a = (byte)((uint)unaff_ESI >> 0x10);
  bStack_29 = (byte)((uint)unaff_ESI >> 0x18);
  iVar2 = FUN_10006440((int)(param_1 + 1));
  local_18 = FUN_10006430((int)(param_1 + 1));
  local_14 = (undefined4 *)*param_2;
  pbVar3 = (byte *)(*(code *)*local_14)(&local_1c);
  if ((iStack_20 == 0) && (pbVar3 != (byte *)0x0)) {
    local_14 = (undefined4 *)*unaff_retaddr;
    pbVar4 = (byte *)(*(code *)*local_14)(&iStack_20);
    if ((puStack_24 == (undefined4 *)0x0) && (pbVar4 != (byte *)0x0)) {
      local_14 = (undefined4 *)*param_1;
      pbVar5 = (byte *)(*(code *)*local_14)(&puStack_24);
      if ((CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))) == 0) &&
         (pbVar5 != (byte *)0x0)) {
        if (0 < iVar2) {
          do {
            iStack_10 = iVar2;
            if (0 < (int)puStack_24) {
              local_14 = puStack_24;
              do {
                if ((int)param_2[7] < (int)(uint)*pbVar5) {
                  bStack_29 = pbVar3[2];
                  bStack_2a = pbVar3[1];
                  bStack_2b = *pbVar3;
                  if (((int)(uint)*pbVar5 < (int)param_2[6]) || (param_3 != 0xff)) {
                    FUN_1001e960(param_1,*pbVar4,&stack0xffffffd2,&stack0xffffffd3,&bStack_2c);
                    if (param_3 == 0xff) {
                      uVar6 = (uint)*pbVar5;
                    }
                    else {
                      uVar6 = (int)((uint)*pbVar5 * param_3) >> 8;
                    }
                    bVar1 = (byte)((uint)unaff_EDI >> 0x10);
                    bVar7 = (byte)((uint)unaff_EDI >> 0x18);
                    bStack_29 = (char)(((uint)bStack_29 - (uint)bVar1) * uVar6 >> 8) + bVar1;
                    bStack_2a = (char)(((uint)bStack_2a - (uint)bVar7) * uVar6 >> 8) + bVar7;
                    bStack_2b = (char)(((uint)bStack_2b - (uint)bStack_2c) * uVar6 >> 8) + bStack_2c
                    ;
                  }
                  bVar1 = FUN_1001e9a0(param_1,bStack_29,bStack_2a,bStack_2b);
                  *pbVar4 = bVar1;
                }
                pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c);
                pbVar4 = pbVar4 + *(int *)(iStack_8 + 0x2c);
                pbVar5 = pbVar5 + unaff_retaddr[0xb];
                local_14 = (undefined4 *)((int)local_14 + -1);
              } while (local_14 != (undefined4 *)0x0);
            }
            pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x34);
            pbVar4 = pbVar4 + *(int *)(iStack_8 + 0x34);
            pbVar5 = pbVar5 + unaff_retaddr[0xd];
            iStack_10 = iStack_10 + -1;
            iVar2 = iStack_10;
          } while (iStack_10 != 0);
        }
        (**(code **)(iStack_20 + 8))();
        (**(code **)(local_1c + 8))();
        (**(code **)(local_18 + 8))();
      }
    }
  }
  return;
}


