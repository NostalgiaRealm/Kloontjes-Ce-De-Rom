
/* ==== FUN_10030df0 @ 10030df0 ==== 
 * signature: undefined __stdcall FUN_10030df0(undefined4 * param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 10030df0-10031035
 */

void FUN_10030df0(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  short sVar1;
  short *psVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  int iVar9;
  int iVar10;
  int iStack_18;
  int iStack_14;
  int local_10;
  int local_c;
  int local_8;
  int iStack_4;
  
  local_10 = param_2 + 4;
  local_c = 0;
  FUN_1002e400(local_10);
  local_8 = FUN_1002e3f0(local_10);
  psVar2 = (short *)(**(code **)*param_4)(&local_c);
  if ((((local_10 == 0) && (pbVar3 = (byte *)(**(code **)*param_1)(&local_10), iStack_14 == 0)) &&
      (pbVar4 = (byte *)(**(code **)*param_3)(&iStack_14), iStack_18 == 0)) &&
     (((psVar2 != (short *)0x0 && (pbVar3 != (byte *)0x0)) &&
      ((pbVar4 != (byte *)0x0 &&
       (pbVar5 = (byte *)(**(code **)*unaff_retaddr)(&iStack_18), unaff_EBX == 0)))))) {
    iStack_14 = FUN_1002e3c0(unaff_ESI);
    FUN_1002e3e0(unaff_ESI);
    iVar8 = *(int *)(local_c + 4);
    iVar7 = *(int *)(iVar8 + 0x54);
    iVar10 = *(int *)(iVar8 + 0x50);
    iVar8 = (*(int *)(iVar8 + 0x58) + iStack_14) % (iVar10 + iVar7);
    if (iVar7 < iVar8) {
      iVar9 = 0;
      iVar10 = (iVar10 - iVar8) + iVar7;
    }
    else {
      iVar9 = iVar7 - iVar8;
    }
    iVar8 = FUN_1002e400(unaff_ESI);
    while (iVar8 != 0) {
      if (iVar8 < iVar9) {
        iVar9 = iVar8;
      }
      if (iVar9 != 0) {
        iVar8 = iVar8 - iVar9;
        do {
          iVar9 = iVar9 + -1;
          pbVar3 = pbVar3 + *(int *)(local_8 + 0x3c);
          psVar2 = (short *)((int)psVar2 + unaff_retaddr[0xf]);
          pbVar4 = pbVar4 + param_1[0xf];
          iVar7 = iStack_18;
          if (0 < iStack_18) {
            do {
              *pbVar5 = 0;
              pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x34);
        } while (iVar9 != 0);
      }
      iVar9 = *(int *)(*(int *)(local_c + 4) + 0x54);
      if (iVar8 < iVar10) {
        iVar10 = iVar8;
      }
      if (iVar10 != 0) {
        iVar8 = iVar8 - iVar10;
        do {
          if (0 < iStack_18) {
            iStack_14 = iStack_18;
            do {
              *pbVar5 = *pbVar4;
              if ((int)param_3[7] < (int)(uint)*pbVar4) {
                sVar1 = *psVar2;
                uVar6 = sVar1 >> 5;
                pbVar3[2] = (byte)(uVar6 >> 5) & 0x1f;
                pbVar3[1] = (byte)uVar6 & 0x1f;
                *pbVar3 = (byte)sVar1 & 0x1f;
              }
              psVar2 = (short *)((int)psVar2 + unaff_retaddr[0xb]);
              pbVar3 = pbVar3 + *(int *)(local_8 + 0x2c);
              pbVar4 = pbVar4 + param_1[0xb];
              pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
              iStack_14 = iStack_14 + -1;
            } while (iStack_14 != 0);
          }
          psVar2 = (short *)((int)psVar2 + unaff_retaddr[0xd]);
          pbVar3 = pbVar3 + *(int *)(local_8 + 0x34);
          pbVar4 = pbVar4 + param_1[0xd];
          pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x34);
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      iVar10 = *(int *)(*(int *)(local_c + 4) + 0x50);
    }
  }
  return;
}


