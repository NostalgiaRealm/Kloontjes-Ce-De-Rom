
/* ==== FUN_100157b0 @ 100157b0 ==== 
 * signature: undefined __stdcall FUN_100157b0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 100157b0-10015a20
 */

void FUN_100157b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 *puVar13;
  int iVar14;
  int unaff_ESI;
  int unaff_EDI;
  int iVar15;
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
  iVar3 = (*(code *)*local_24)(&local_30);
  if ((iStack_34 == 0) && (puVar4 = (undefined1 *)(**(code **)*param_3)(), unaff_EBX == 0)) {
    local_30 = (undefined4 *)*param_1;
    iVar5 = (*(code *)*local_30)(&stack0xffffffc8);
    if (((unaff_ESI == 0) && (((iVar3 != 0 && (puVar4 != (undefined1 *)0x0)) && (iVar5 != 0)))) &&
       (pbVar6 = (byte *)(**(code **)*param_2)(&stack0xffffffc4), unaff_EDI == 0)) {
      iVar3 = FUN_10006430(iStack_4 + 0x40);
      puVar13 = (undefined4 *)(iStack_4 + 4);
      iVar5 = FUN_10006410((int)puVar13);
      pbStack_20 = (byte *)(iVar5 - (iVar3 >> 1));
      iVar5 = FUN_100063f0(puVar13);
      local_24 = (undefined4 *)(iVar5 - (iVar3 >> 1));
      iVar5 = (*pcRam00000004)(&stack0xffffffc0);
      iVar3 = FUN_10006440((int)puVar13);
      local_1c = iVar3 * *(int *)(iStack_8 + 0x38) + iVar5;
      (*pcRam00000004)(&stack0xffffffbc);
      FUN_10006440(iStack_10 + 4);
      local_1c = *(int *)(*(int *)(iStack_14 + 4) + 0x68);
      local_24 = *(undefined4 **)(*(int *)(iStack_14 + 4) + 0x6c);
      iVar7 = FUN_100063f0(unaff_EBP);
      iVar8 = FUN_10006400((int)unaff_EBP);
      iVar3 = 0;
      if (0 < (int)local_30) {
        do {
          iVar9 = 0;
          if (0 < iVar5) {
            iVar15 = *(int *)(*(int *)(iStack_14 + 4) + 0x5c) * (iVar3 - ((int)param_1 - iVar8)) >>
                     8;
            do {
              iVar14 = *(int *)(*(int *)(iStack_14 + 4) + 0x58) * (iVar9 - (unaff_retaddr - iVar7))
                       >> 8;
              if (((iVar14 < local_2c) || (iStack_28 <= iVar14)) ||
                 (pbVar11 = (byte *)(*(int *)(iStack_c + 0x2c) * iVar14 +
                                     *(int *)(iStack_c + 0x3c) * iVar15 + (int)local_24),
                 pbStack_20 <= pbVar11)) {
                bVar10 = 0;
              }
              else {
                bVar10 = *pbVar11;
              }
              *pbVar6 = bVar10;
              if (*(int *)(param_4 + 0x1c) < (int)(uint)bVar10) {
                puVar12 = (undefined1 *)
                          (*(int *)(iStack_10 + 0x3c) * iVar15 + *(int *)(iStack_10 + 0x2c) * iVar14
                          + local_1c);
                uVar1 = *puVar12;
                uVar2 = puVar12[1];
                puVar4[2] = puVar12[2];
                puVar4[1] = uVar2;
                *puVar4 = uVar1;
              }
              iVar9 = iVar9 + 1;
              puVar4 = puVar4 + *(int *)(iStack_8 + 0x2c);
              pbVar6 = pbVar6 + *(int *)(iStack_4 + 0x2c);
            } while (iVar9 < iVar5);
          }
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + *(int *)(iStack_8 + 0x34);
          pbVar6 = pbVar6 + *(int *)(iStack_4 + 0x34);
        } while (iVar3 < (int)local_30);
      }
    }
  }
  return;
}


