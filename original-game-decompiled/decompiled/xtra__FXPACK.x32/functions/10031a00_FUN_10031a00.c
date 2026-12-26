
/* ==== FUN_10031a00 @ 10031a00 ==== 
 * signature: byte * __stdcall FUN_10031a00(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10031a00-10031cc9
 */

byte * FUN_10031a00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int unaff_retaddr;
  ushort uVar9;
  byte *pbVar10;
  byte *pbStack_24;
  byte *pbStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  int local_10 [2];
  byte *pbStack_8;
  int local_4;
  
  local_10[0] = 0;
  puVar7 = param_2 + 1;
  FUN_1002e400((int)puVar7);
  local_4 = FUN_1002e3f0((int)puVar7);
  pbVar2 = (byte *)(**(code **)*param_3)(local_10);
  pbVar4 = pbVar2;
  if (((((iStack_14 == 0) &&
        (pbVar3 = (byte *)(**(code **)*param_1)(&iStack_14), pbVar4 = pbVar3, uStack_18 == 0)) &&
       (pbVar4 = (byte *)(**(code **)*param_2)(&uStack_18), iStack_1c == 0)) &&
      ((pbVar2 != (byte *)0x0 && (pbVar3 != (byte *)0x0)))) && (pbVar4 != (byte *)0x0)) {
    iStack_14 = FUN_1002e3c0((int)puVar7);
    FUN_1002e3e0((int)puVar7);
    pbStack_20 = (byte *)FUN_1002e400((int)puVar7);
    iVar6 = *(int *)(pbStack_8 + 4);
    pbVar1 = *(byte **)(iVar6 + 0x54);
    pbStack_24 = *(byte **)(iVar6 + 0x50);
    iStack_14 = *(int *)(iVar6 + 0x58) + iStack_14;
    iVar6 = iStack_14 % (int)(pbStack_24 + (int)pbVar1);
    pbVar8 = pbVar4;
    if ((int)pbVar1 < iVar6) {
      pbVar10 = (byte *)0x0;
      pbStack_24 = pbVar1 + ((int)pbStack_24 - iVar6);
      pbVar4 = pbVar1;
    }
    else {
      pbVar10 = pbVar1 + -iVar6;
      pbVar4 = (byte *)(iStack_14 / (int)(pbStack_24 + (int)pbVar1));
    }
    while (pbStack_20 != (byte *)0x0) {
      if ((int)pbStack_20 < (int)pbVar10) {
        pbVar10 = pbStack_20;
      }
      if (pbVar10 != (byte *)0x0) {
        pbVar8 = pbVar8 + param_1[0xf] * (int)pbVar10;
        pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x3c) * (int)pbVar10;
        pbVar3 = pbVar3 + *(int *)(local_4 + 0x3c) * (int)pbVar10;
        pbStack_20 = pbStack_20 + -(int)pbVar10;
      }
      pbVar10 = *(byte **)(*(int *)(pbStack_8 + 4) + 0x54);
      if ((int)pbStack_20 < (int)pbStack_24) {
        pbStack_24 = pbStack_20;
      }
      if (pbStack_24 != (byte *)0x0) {
        pbStack_20 = pbStack_20 + -(int)pbStack_24;
        do {
          if (0 < local_10[0]) {
            iStack_14 = local_10[0];
            do {
              uVar5 = (uint)*pbVar8;
              if ((int)param_3[7] < (int)uVar5) {
                iVar6 = (uint)CONCAT12(*pbVar2,CONCAT11(pbVar2[1],pbVar2[2])) << 8;
                if (((int)uVar5 < (int)param_3[6]) || (param_4 != 0xff)) {
                  if (param_4 != 0xff) {
                    uVar5 = (int)(param_4 * uVar5) >> 8;
                  }
                  uStack_18 = (uint)pbVar3[2];
                  iVar6 = pbVar2[2] - uStack_18;
                  uStack_18 = (uint)pbVar3[1];
                  uVar9 = CONCAT11((char)(iVar6 * uVar5 >> 8) + pbVar3[2],*pbVar3);
                  iVar6 = CONCAT13((char)(((uint)*pbVar2 - (uVar9 & 0xff)) * uVar5 >> 8) + *pbVar3,
                                   CONCAT12((char)((pbVar2[1] - uStack_18) * uVar5 >> 8) + pbVar3[1]
                                            ,uVar9));
                }
                pbVar3[2] = (byte)((uint)iVar6 >> 8);
                pbVar3[1] = (byte)((uint)iVar6 >> 0x10);
                *pbVar3 = (byte)((uint)iVar6 >> 0x18);
              }
              pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x2c);
              pbVar3 = pbVar3 + *(int *)(local_4 + 0x2c);
              pbVar8 = pbVar8 + param_1[0xb];
              iStack_14 = iStack_14 + -1;
            } while (iStack_14 != 0);
          }
          pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x34);
          pbVar3 = pbVar3 + *(int *)(local_4 + 0x34);
          pbVar8 = pbVar8 + param_1[0xd];
          pbStack_24 = pbStack_24 + -1;
        } while (pbStack_24 != (byte *)0x0);
      }
      pbStack_24 = *(byte **)(*(int *)(pbStack_8 + 4) + 0x50);
      pbVar4 = pbStack_8;
    }
  }
  return pbVar4;
}


