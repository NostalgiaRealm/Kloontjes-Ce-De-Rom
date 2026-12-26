
/* ==== FUN_10007f10 @ 10007f10 ==== 
 * signature: undefined __stdcall FUN_10007f10(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10007f10-10008149
 */

void FUN_10007f10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_EBX;
  int unaff_retaddr;
  uint uStack_1c;
  int iStack_18;
  int local_14;
  int iStack_10;
  undefined4 local_c;
  int iStack_8;
  int iStack_4;
  
  local_14 = 0;
  iVar2 = FUN_1002e400((int)(param_2 + 1));
  local_c = FUN_1002e3f0((int)(param_2 + 1));
  pbVar3 = (byte *)(**(code **)*param_3)(&local_14);
  if (((((iStack_18 == 0) && (pbVar4 = (byte *)(**(code **)*param_1)(&iStack_18), uStack_1c == 0))
       && (pbVar5 = (byte *)(**(code **)*param_2)(&uStack_1c), unaff_EBX == 0)) &&
      ((pbVar3 != (byte *)0x0 && (pbVar4 != (byte *)0x0)))) &&
     ((pbVar5 != (byte *)0x0 && (iStack_10 = iVar2, 0 < iVar2)))) {
    do {
      if (0 < iStack_18) {
        local_14 = iStack_18;
        do {
          uVar9 = (uint)*pbVar5;
          if ((int)param_3[7] < (int)uVar9) {
            iVar2 = *(int *)(iStack_8 + 4);
            uVar6 = (uint)pbVar3[2] + *(int *)(iVar2 + 0x74);
            if (0xfe < (int)uVar6) {
              uVar6 = 0xff;
            }
            if ((int)uVar6 < 0) {
              uVar6 = 0;
            }
            uVar7 = (uint)pbVar3[1] + *(int *)(iVar2 + 0x78);
            if (0xfe < (int)uVar7) {
              uVar7 = 0xff;
            }
            if ((int)uVar7 < 0) {
              uVar7 = 0;
            }
            uVar8 = (uint)*pbVar3 + *(int *)(iVar2 + 0x7c);
            if (0xfe < (int)uVar8) {
              uVar8 = 0xff;
            }
            if ((int)uVar8 < 0) {
              uVar8 = 0;
            }
            iVar2 = (uint)CONCAT12((char)uVar8,CONCAT11((char)uVar7,(char)uVar6)) << 8;
            if (((int)uVar9 < (int)param_3[6]) || (param_4 != 0xff)) {
              bVar1 = *pbVar4;
              if (param_4 != 0xff) {
                uVar9 = (int)(param_4 * uVar9) >> 8;
              }
              uStack_1c = (uint)pbVar4[2];
              iVar2 = (uVar6 & 0xff) - uStack_1c;
              uStack_1c = (uint)pbVar4[1];
              iVar2 = CONCAT13((char)(((uVar8 & 0xff) - (uint)bVar1) * uVar9 >> 8) + bVar1,
                               CONCAT12((char)(((uVar7 & 0xff) - uStack_1c) * uVar9 >> 8) +
                                        pbVar4[1],
                                        CONCAT11((char)(iVar2 * uVar9 >> 8) + pbVar4[2],bVar1)));
            }
            pbVar4[2] = (byte)((uint)iVar2 >> 8);
            pbVar4[1] = (byte)((uint)iVar2 >> 0x10);
            *pbVar4 = (byte)((uint)iVar2 >> 0x18);
          }
          pbVar3 = pbVar3 + *(int *)(unaff_retaddr + 0x2c);
          pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x2c);
          pbVar5 = pbVar5 + param_1[0xb];
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      pbVar3 = pbVar3 + *(int *)(unaff_retaddr + 0x34);
      pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x34);
      pbVar5 = pbVar5 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


