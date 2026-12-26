
/* ==== FUN_100152a0 @ 100152a0 ==== 
 * signature: undefined __stdcall FUN_100152a0(undefined4 * param_1, int param_2, int * param_3, undefined4 * param_4)
 * body: 100152a0-100154d4
 */

void FUN_100152a0(undefined4 *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  int *piVar11;
  int unaff_EBX;
  byte *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *unaff_retaddr;
  undefined4 *puVar12;
  int iStack_30;
  int local_2c;
  int iStack_28;
  undefined4 *local_24;
  int local_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_2c = 0;
  iVar5 = FUN_1002e400(param_2 + 4);
  local_20 = FUN_1002e3f0(param_2 + 4);
  local_24 = (undefined4 *)*param_4;
  uStack_18 = (*(code *)*local_24)(&local_2c);
  if ((iStack_30 == 0) && (puVar6 = (undefined1 *)(**(code **)*param_1)(), unaff_EBX == 0)) {
    puVar12 = (undefined4 *)*param_3;
    iStack_28 = (*(code *)*puVar12)(&stack0xffffffcc);
    if (((unaff_ESI == 0) &&
        (((local_20 != 0 && (puVar6 != (undefined1 *)0x0)) && (iStack_28 != 0)))) &&
       (pbVar7 = (byte *)(**(code **)*unaff_retaddr)(&stack0xffffffc8), unaff_EDI == 0)) {
      puVar8 = param_1 + 1;
      local_20 = FUN_1002e3f0((int)puVar8);
      local_2c = (*(code *)puVar12[1])(&stack0xffffffc4);
      FUN_1002e400(0);
      (*(code *)param_1[2])(&stack0xffffffc0);
      FUN_1002e400(iStack_8 + 4);
      iStack_1c = iVar5;
      if (0 < iVar5) {
        do {
          puVar3 = param_4;
          piVar11 = param_3;
          puVar12 = puVar8;
          if (0 < (int)puVar8) {
            do {
              iVar5 = (int)piVar11 >> 8;
              if (((iVar5 < 0) || (iStack_28 <= iVar5)) ||
                 (pbVar9 = (byte *)(*(int *)(iStack_4 + 0x2c) * iVar5 +
                                   *(int *)(iStack_4 + 0x3c) * ((int)param_4 >> 8)),
                 unaff_EBP <= pbVar9)) {
                bVar4 = 0;
              }
              else {
                bVar4 = *pbVar9;
              }
              *pbVar7 = bVar4;
              if ((int)param_1[7] < (int)(uint)bVar4) {
                puVar10 = (undefined1 *)
                          (*(int *)(iStack_8 + 0x3c) * ((int)param_4 >> 8) +
                           *(int *)(iStack_8 + 0x2c) * iVar5 + local_2c);
                uVar1 = *puVar10;
                uVar2 = puVar10[1];
                puVar6[2] = puVar10[2];
                puVar6[1] = uVar2;
                *puVar6 = uVar1;
              }
              puVar6 = puVar6 + *(int *)(iStack_10 + 0x2c);
              pbVar7 = pbVar7 + *(int *)(iStack_c + 0x2c);
              param_4 = (undefined4 *)((int)param_4 + *(int *)(*(int *)(iStack_14 + 4) + 0x858));
              puVar12 = (undefined4 *)((int)puVar12 + -1);
              piVar11 = (int *)((int)piVar11 + *(int *)(*(int *)(iStack_14 + 4) + 0x854));
            } while (puVar12 != (undefined4 *)0x0);
          }
          puVar6 = puVar6 + *(int *)(iStack_10 + 0x34);
          pbVar7 = pbVar7 + *(int *)(iStack_c + 0x34);
          param_4 = (undefined4 *)((int)puVar3 + *(int *)(*(int *)(iStack_14 + 4) + 0x860));
          param_3 = (int *)(*(int *)(*(int *)(iStack_14 + 4) + 0x85c) + (int)param_3);
          iStack_1c = iStack_1c + -1;
        } while (iStack_1c != 0);
      }
    }
  }
  return;
}


