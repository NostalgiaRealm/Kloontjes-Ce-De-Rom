
/* ==== FUN_1000ebb0 @ 1000ebb0 ==== 
 * signature: undefined __stdcall FUN_1000ebb0(int * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 1000ebb0-1000ee67
 */

void FUN_1000ebb0(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  short *psVar1;
  byte bVar2;
  short sVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *unaff_retaddr;
  byte bVar10;
  byte bStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  short *psStack_28;
  uint uStack_24;
  int local_20;
  int local_1c;
  int iStack_18;
  int local_14;
  undefined4 *local_10;
  int iStack_8;
  int iStack_4;
  
  uStack_2c = (undefined1)unaff_EBX;
  uStack_2b = (undefined1)((uint)unaff_EBX >> 8);
  uStack_2a = (undefined1)((uint)unaff_EBX >> 0x10);
  uStack_29 = (undefined1)((uint)unaff_EBX >> 0x18);
  bStack_30 = (byte)unaff_ESI;
  bStack_2f = (byte)((uint)unaff_ESI >> 8);
  bStack_2e = (byte)((uint)unaff_ESI >> 0x10);
  bStack_2d = (byte)((uint)unaff_ESI >> 0x18);
  puVar4 = (undefined4 *)FUN_10006440((int)(param_2 + 1));
  local_14 = 0;
  local_20 = 0;
  local_1c = param_4;
  local_10 = (undefined4 *)*param_2;
  pbVar5 = (byte *)(*(code *)*local_10)(&local_20);
  if ((uStack_24 == 0) && (pbVar5 != (byte *)0x0)) {
    local_10 = (undefined4 *)*unaff_retaddr;
    pbVar6 = (byte *)(*(code *)*local_10)(&uStack_24);
    if ((psStack_28 == (short *)0x0) && (pbVar6 != (byte *)0x0)) {
      local_10 = (undefined4 *)*param_1;
      pbVar7 = (byte *)(*(code *)*local_10)(&psStack_28);
      if ((CONCAT13(uStack_29,CONCAT12(uStack_2a,CONCAT11(uStack_2b,uStack_2c))) == 0) &&
         (pbVar7 != (byte *)0x0)) {
        if (0 < (int)puVar4) {
          do {
            do {
              local_10 = puVar4;
              uStack_24 = (uint)(*psStack_28 == 0);
              iVar8 = (int)*psStack_28;
              pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c) * iVar8;
              pbVar6 = pbVar6 + *(int *)(iStack_8 + 0x2c) * iVar8;
              pbVar7 = pbVar7 + unaff_retaddr[0xb] * iVar8;
              sVar3 = psStack_28[1];
              psStack_28 = psStack_28 + 1;
              while( true ) {
                if (sVar3 == 0) {
                  uStack_24 = uStack_24 + 1;
                }
                else if (0 < sVar3) {
                  iVar8 = (int)sVar3;
                  do {
                    bStack_2d = pbVar5[2];
                    bStack_2e = pbVar5[1];
                    bStack_2f = *pbVar5;
                    FUN_1001e960(param_2,*pbVar6,&stack0xffffffce,&stack0xffffffcf,&bStack_30);
                    if (param_3 == 0xff) {
                      uVar9 = (uint)*pbVar7;
                    }
                    else {
                      uVar9 = (int)((uint)*pbVar7 * param_3) >> 8;
                    }
                    bVar2 = (byte)((uint)unaff_EDI >> 0x10);
                    bVar10 = (byte)((uint)unaff_EDI >> 0x18);
                    bStack_2d = (char)(((uint)bStack_2d - (uint)bVar2) * uVar9 >> 8) + bVar2;
                    bStack_2e = (char)(((uint)bStack_2e - (uint)bVar10) * uVar9 >> 8) + bVar10;
                    bStack_2f = (char)(((uint)bStack_2f - (uint)bStack_30) * uVar9 >> 8) + bStack_30
                    ;
                    bVar2 = FUN_1001e9a0(param_2,bStack_2d,bStack_2e,bStack_2f);
                    *pbVar6 = bVar2;
                    pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
                    pbVar6 = pbVar6 + *(int *)(iStack_8 + 0x2c);
                    pbVar7 = pbVar7 + unaff_retaddr[0xb];
                    iVar8 = iVar8 + -1;
                  } while (iVar8 != 0);
                }
                psVar1 = psStack_28 + 1;
                sVar3 = *psVar1;
                if (0xfe < param_3) {
                  if (sVar3 == 0) {
                    uStack_24 = uStack_24 + 1;
                  }
                  else if (0 < sVar3) {
                    iVar8 = (int)sVar3;
                    do {
                      *pbVar6 = pbVar5[3];
                      pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
                      pbVar6 = pbVar6 + *(int *)(iStack_8 + 0x2c);
                      pbVar7 = pbVar7 + unaff_retaddr[0xb];
                      iVar8 = iVar8 + -1;
                    } while (iVar8 != 0);
                  }
                  psStack_28 = psStack_28 + 2;
                  goto LAB_1000ee13;
                }
                psStack_28 = psVar1;
                if (local_20 != 0) break;
                local_20 = 1;
              }
              local_20 = 0;
LAB_1000ee13:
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


