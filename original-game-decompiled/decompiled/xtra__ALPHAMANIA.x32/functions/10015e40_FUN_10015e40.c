
/* ==== FUN_10015e40 @ 10015e40 ==== 
 * signature: undefined __stdcall FUN_10015e40(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10015e40-100160bf
 */

void FUN_10015e40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  ushort uVar10;
  byte *pbVar11;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 *puVar12;
  int iVar13;
  int unaff_ESI;
  int unaff_EDI;
  int iVar14;
  int unaff_retaddr;
  int iStack_34;
  undefined4 *local_30;
  int local_2c;
  int iStack_28;
  undefined4 *local_24;
  byte *pbStack_20;
  int local_1c;
  undefined4 local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_2c = param_4 + 4;
  local_30 = (undefined4 *)0x0;
  local_18 = FUN_10006440(local_2c);
  local_1c = FUN_10006430(local_2c);
  local_24 = (undefined4 *)*param_2;
  iVar2 = (*(code *)*local_24)(&local_30);
  if ((iStack_34 == 0) && (pbVar3 = (byte *)(**(code **)*param_3)(), unaff_EBX == 0)) {
    local_30 = (undefined4 *)*param_1;
    iVar4 = (*(code *)*local_30)(&stack0xffffffc8);
    if (((unaff_ESI == 0) && (((iVar2 != 0 && (pbVar3 != (byte *)0x0)) && (iVar4 != 0)))) &&
       (pbVar5 = (byte *)(**(code **)*param_2)(&stack0xffffffc4), unaff_EDI == 0)) {
      iVar2 = FUN_10006430(iStack_4 + 0x40);
      puVar12 = (undefined4 *)(iStack_4 + 4);
      iVar4 = FUN_10006410((int)puVar12);
      pbStack_20 = (byte *)(iVar4 - (iVar2 >> 1));
      iVar4 = FUN_100063f0(puVar12);
      local_24 = (undefined4 *)(iVar4 - (iVar2 >> 1));
      iVar4 = (*pcRam00000004)(&stack0xffffffc0);
      iVar2 = FUN_10006440((int)puVar12);
      local_1c = iVar2 * *(int *)(iStack_8 + 0x38) + iVar4;
      (*pcRam00000004)(&stack0xffffffbc);
      FUN_10006440(iStack_10 + 4);
      local_1c = *(int *)(*(int *)(iStack_14 + 4) + 0x68);
      local_24 = *(undefined4 **)(*(int *)(iStack_14 + 4) + 0x6c);
      iVar6 = FUN_100063f0(unaff_EBP);
      iVar7 = FUN_10006400((int)unaff_EBP);
      iVar2 = 0;
      if (0 < (int)local_30) {
        do {
          iVar8 = 0;
          if (0 < iVar4) {
            iVar14 = *(int *)(*(int *)(iStack_14 + 4) + 0x5c) * (iVar2 - ((int)param_1 - iVar7)) >>
                     8;
            do {
              iVar13 = (iVar8 - (unaff_retaddr - iVar6)) * *(int *)(*(int *)(iStack_14 + 4) + 0x58)
                       >> 8;
              if (((iVar13 < local_2c) || (iStack_28 <= iVar13)) ||
                 (pbVar11 = (byte *)(*(int *)(iStack_c + 0x2c) * iVar13 +
                                     *(int *)(iStack_c + 0x3c) * iVar14 + (int)local_24),
                 pbStack_20 <= pbVar11)) {
                bVar9 = 0;
              }
              else {
                bVar9 = *pbVar11;
              }
              *pbVar5 = bVar9;
              if (*(int *)(param_4 + 0x1c) < (int)(uint)bVar9) {
                sVar1 = *(short *)(*(int *)(iStack_10 + 0x3c) * iVar14 +
                                   *(int *)(iStack_10 + 0x2c) * iVar13 + local_1c);
                uVar10 = sVar1 >> 5;
                pbVar3[2] = (byte)(uVar10 >> 5) & 0x1f;
                pbVar3[1] = (byte)uVar10 & 0x1f;
                *pbVar3 = (byte)sVar1 & 0x1f;
              }
              iVar8 = iVar8 + 1;
              pbVar3 = pbVar3 + *(int *)(iStack_8 + 0x2c);
              pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
            } while (iVar8 < iVar4);
          }
          iVar2 = iVar2 + 1;
          pbVar3 = pbVar3 + *(int *)(iStack_8 + 0x34);
          pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x34);
        } while (iVar2 < (int)local_30);
      }
    }
  }
  return;
}


