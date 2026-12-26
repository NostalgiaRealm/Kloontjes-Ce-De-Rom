
/* ==== FUN_1000d820 @ 1000d820 ==== 
 * signature: undefined __stdcall FUN_1000d820(int * param_1, undefined4 * param_2, int param_3)
 * body: 1000d820-1000da24
 */

void FUN_1000d820(int *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int unaff_EBX;
  undefined4 *unaff_retaddr;
  uint uStack_28;
  undefined4 *puStack_24;
  int local_20;
  int iStack_1c;
  int local_18;
  undefined4 *local_14;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_20 = 0;
  iVar2 = FUN_10006440((int)(param_1 + 1));
  local_18 = FUN_10006430((int)(param_1 + 1));
  local_14 = (undefined4 *)*param_2;
  pbVar3 = (byte *)(*(code *)*local_14)(&local_20);
  if ((puStack_24 == (undefined4 *)0x0) && (pbVar3 != (byte *)0x0)) {
    local_14 = (undefined4 *)*unaff_retaddr;
    pbVar4 = (byte *)(*(code *)*local_14)(&puStack_24);
    if ((uStack_28 == 0) && (pbVar4 != (byte *)0x0)) {
      local_14 = (undefined4 *)*param_1;
      pbVar5 = (byte *)(*(code *)*local_14)(&uStack_28);
      if ((unaff_EBX == 0) && (pbVar5 != (byte *)0x0)) {
        if (0 < iVar2) {
          do {
            iStack_10 = iVar2;
            if (0 < (int)puStack_24) {
              local_14 = puStack_24;
              do {
                uVar6 = (uint)*pbVar5;
                if ((int)param_2[7] < (int)uVar6) {
                  iVar2 = (uint)CONCAT12(*pbVar3,CONCAT11(pbVar3[1],pbVar3[2])) << 8;
                  if (((int)uVar6 < (int)param_2[6]) || (param_3 != 0xff)) {
                    bVar1 = *pbVar4;
                    if (param_3 != 0xff) {
                      uVar6 = (int)(param_3 * uVar6) >> 8;
                    }
                    uStack_28 = (uint)pbVar4[2];
                    iVar2 = pbVar3[2] - uStack_28;
                    uStack_28 = (uint)pbVar4[1];
                    iVar2 = CONCAT13((char)(((uint)*pbVar3 - (uint)bVar1) * uVar6 >> 8) + bVar1,
                                     CONCAT12((char)((pbVar3[1] - uStack_28) * uVar6 >> 8) +
                                              pbVar4[1],
                                              CONCAT11((char)(iVar2 * uVar6 >> 8) + pbVar4[2],bVar1)
                                             ));
                  }
                  pbVar4[2] = (byte)((uint)iVar2 >> 8);
                  pbVar4[1] = (byte)((uint)iVar2 >> 0x10);
                  *pbVar4 = (byte)((uint)iVar2 >> 0x18);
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
        (**(code **)(local_20 + 8))();
        (**(code **)(iStack_1c + 8))();
        (**(code **)(local_18 + 8))();
      }
    }
  }
  return;
}


