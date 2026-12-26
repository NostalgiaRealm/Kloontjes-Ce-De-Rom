
/* ==== FUN_10031d40 @ 10031d40 ==== 
 * signature: byte * __stdcall FUN_10031d40(undefined4 * param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 10031d40-10031f8c
 */

byte * FUN_10031d40(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int unaff_EBX;
  int unaff_EBP;
  byte *pbVar10;
  undefined4 *unaff_retaddr;
  byte *pbVar11;
  byte *pbVar12;
  int local_18;
  int iStack_14;
  int iStack_10;
  byte *local_c;
  int local_8;
  int iStack_4;
  
  local_18 = param_2 + 4;
  local_c = (byte *)0x0;
  FUN_1002e400(local_18);
  local_8 = FUN_1002e3f0(local_18);
  pbVar4 = (byte *)(**(code **)*param_4)(&local_c);
  pbVar7 = pbVar4;
  if ((((iStack_10 == 0) &&
       (pbVar5 = (byte *)(**(code **)*param_1)(&iStack_10), pbVar7 = pbVar5, iStack_14 == 0)) &&
      (pbVar6 = (byte *)(**(code **)*param_3)(&iStack_14), pbVar7 = pbVar6, local_18 == 0)) &&
     (((pbVar4 != (byte *)0x0 && (pbVar5 != (byte *)0x0)) &&
      ((pbVar6 != (byte *)0x0 &&
       (pbVar7 = (byte *)(**(code **)*unaff_retaddr)(&local_18), unaff_EBX == 0)))))) {
    iStack_14 = FUN_1002e3c0(unaff_EBP);
    FUN_1002e3e0(unaff_EBP);
    pbVar8 = (byte *)FUN_1002e400(unaff_EBP);
    iVar9 = *(int *)(local_c + 4);
    pbVar3 = *(byte **)(iVar9 + 0x54);
    pbVar12 = *(byte **)(iVar9 + 0x50);
    iStack_14 = *(int *)(iVar9 + 0x58) + iStack_14;
    iVar9 = iStack_14 % (int)(pbVar12 + (int)pbVar3);
    pbVar10 = pbVar7;
    if ((int)pbVar3 < iVar9) {
      pbVar11 = (byte *)0x0;
      pbVar12 = pbVar3 + ((int)pbVar12 - iVar9);
      pbVar7 = pbVar3;
    }
    else {
      pbVar11 = pbVar3 + -iVar9;
      pbVar7 = (byte *)(iStack_14 / (int)(pbVar12 + (int)pbVar3));
    }
    while (pbVar8 != (byte *)0x0) {
      if ((int)pbVar8 < (int)pbVar11) {
        pbVar11 = pbVar8;
      }
      if (pbVar11 != (byte *)0x0) {
        pbVar8 = pbVar8 + -(int)pbVar11;
        do {
          pbVar11 = pbVar11 + -1;
          pbVar5 = pbVar5 + *(int *)(local_8 + 0x3c);
          pbVar4 = pbVar4 + unaff_retaddr[0xf];
          pbVar6 = pbVar6 + param_1[0xf];
          iVar9 = local_18;
          if (0 < local_18) {
            do {
              *pbVar10 = 0;
              pbVar10 = pbVar10 + *(int *)(iStack_4 + 0x2c);
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
          pbVar10 = pbVar10 + *(int *)(iStack_4 + 0x34);
        } while (pbVar11 != (byte *)0x0);
      }
      pbVar11 = *(byte **)(*(int *)(local_c + 4) + 0x54);
      if ((int)pbVar8 < (int)pbVar12) {
        pbVar12 = pbVar8;
      }
      if (pbVar12 != (byte *)0x0) {
        pbVar8 = pbVar8 + -(int)pbVar12;
        do {
          if (0 < local_18) {
            iStack_14 = local_18;
            do {
              *pbVar10 = *pbVar6;
              if ((int)param_3[7] < (int)(uint)*pbVar6) {
                bVar1 = pbVar4[1];
                bVar2 = *pbVar4;
                pbVar5[2] = pbVar4[2];
                pbVar5[1] = bVar1;
                *pbVar5 = bVar2;
              }
              pbVar4 = pbVar4 + unaff_retaddr[0xb];
              pbVar5 = pbVar5 + *(int *)(local_8 + 0x2c);
              pbVar6 = pbVar6 + param_1[0xb];
              pbVar10 = pbVar10 + *(int *)(iStack_4 + 0x2c);
              iStack_14 = iStack_14 + -1;
            } while (iStack_14 != 0);
          }
          pbVar4 = pbVar4 + unaff_retaddr[0xd];
          pbVar5 = pbVar5 + *(int *)(local_8 + 0x34);
          pbVar6 = pbVar6 + param_1[0xd];
          pbVar10 = pbVar10 + *(int *)(iStack_4 + 0x34);
          pbVar12 = pbVar12 + -1;
        } while (pbVar12 != (byte *)0x0);
      }
      pbVar12 = *(byte **)(*(int *)(local_c + 4) + 0x50);
      pbVar7 = local_c;
    }
  }
  return pbVar7;
}


