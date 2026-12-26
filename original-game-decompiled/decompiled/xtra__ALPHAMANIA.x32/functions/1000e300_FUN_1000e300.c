
/* ==== FUN_1000e300 @ 1000e300 ==== 
 * signature: undefined __stdcall FUN_1000e300(int * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 1000e300-1000e5c0
 */

void FUN_1000e300(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  short *psVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  undefined4 *unaff_retaddr;
  int iStack_2c;
  short *psStack_28;
  uint uStack_24;
  int local_20;
  int local_1c;
  int iStack_18;
  int local_14;
  undefined4 *local_10;
  int iStack_8;
  int iStack_4;
  
  puVar4 = (undefined4 *)FUN_10006440((int)(param_2 + 1));
  local_1c = param_4;
  local_14 = 0;
  local_20 = 0;
  local_10 = (undefined4 *)*param_2;
  pbVar5 = (byte *)(*(code *)*local_10)(&local_20);
  if ((uStack_24 == 0) && (pbVar5 != (byte *)0x0)) {
    local_10 = (undefined4 *)*unaff_retaddr;
    pbVar6 = (byte *)(*(code *)*local_10)(&uStack_24);
    if ((psStack_28 == (short *)0x0) && (pbVar6 != (byte *)0x0)) {
      local_10 = (undefined4 *)*param_1;
      pbVar7 = (byte *)(*(code *)*local_10)(&psStack_28);
      if ((iStack_2c == 0) && (pbVar7 != (byte *)0x0)) {
        if (0 < (int)puVar4) {
          do {
            do {
              local_10 = puVar4;
              uStack_24 = (uint)(*psStack_28 == 0);
              iVar9 = (int)*psStack_28;
              pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c) * iVar9;
              pbVar6 = pbVar6 + *(int *)(iStack_8 + 0x2c) * iVar9;
              pbVar7 = pbVar7 + unaff_retaddr[0xb] * iVar9;
              sVar8 = psStack_28[1];
              psStack_28 = psStack_28 + 1;
              while( true ) {
                if (sVar8 == 0) {
                  uStack_24 = uStack_24 + 1;
                }
                else if (0 < sVar8) {
                  iVar9 = (int)sVar8;
                  do {
                    bVar2 = pbVar5[1];
                    bVar3 = *pbVar5;
                    if (param_3 == 0xff) {
                      uVar10 = (uint)*pbVar7;
                    }
                    else {
                      uVar10 = (int)((uint)*pbVar7 * param_3) >> 8;
                    }
                    pbVar6[2] = (char)(((uint)pbVar5[2] - (uint)pbVar6[2]) * uVar10 >> 8) +
                                pbVar6[2];
                    pbVar6[1] = (char)(((uint)bVar2 - (uint)pbVar6[1]) * uVar10 >> 8) + pbVar6[1];
                    *pbVar6 = (char)(((uint)bVar3 - (uint)*pbVar6) * uVar10 >> 8) + *pbVar6;
                    pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
                    pbVar6 = pbVar6 + *(int *)(iStack_8 + 0x2c);
                    pbVar7 = pbVar7 + unaff_retaddr[0xb];
                    iVar9 = iVar9 + -1;
                  } while (iVar9 != 0);
                }
                psVar1 = psStack_28 + 1;
                sVar8 = *psVar1;
                if (0xfe < param_3) {
                  if (sVar8 == 0) {
                    uStack_24 = uStack_24 + 1;
                  }
                  else if (0 < sVar8) {
                    iVar9 = (int)sVar8;
                    do {
                      pbVar6[2] = pbVar5[2];
                      pbVar6[1] = pbVar5[1];
                      *pbVar6 = *pbVar5;
                      pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
                      pbVar7 = pbVar7 + unaff_retaddr[0xb];
                      pbVar6 = pbVar6 + *(int *)(iStack_8 + 0x2c);
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                  }
                  psStack_28 = psStack_28 + 2;
                  goto LAB_1000e56c;
                }
                psStack_28 = psVar1;
                if (local_20 != 0) break;
                local_20 = 1;
              }
              local_20 = 0;
LAB_1000e56c:
              puVar4 = local_10;
            } while ((int)uStack_24 < 3);
            pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x34);
            pbVar6 = pbVar6 + *(int *)(iStack_8 + 0x34);
            pbVar7 = pbVar7 + unaff_retaddr[0xd];
            local_10 = (undefined4 *)((int)local_10 + -1);
            puVar4 = local_10;
          } while (local_10 != (undefined4 *)0x0);
        }
        (**(code **)(local_1c + 8))();
        (**(code **)(iStack_18 + 8))();
        (**(code **)(local_14 + 8))();
      }
    }
  }
  return;
}


