
/* ==== FUN_100163b0 @ 100163b0 ==== 
 * signature: undefined __stdcall FUN_100163b0(undefined4 * param_1, int param_2, int * param_3, undefined4 * param_4)
 * body: 100163b0-10016600
 */

void FUN_100163b0(undefined4 *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int unaff_EBX;
  byte *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *unaff_retaddr;
  undefined4 *puVar11;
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
  iVar6 = FUN_1002e400(param_2 + 4);
  local_20 = FUN_1002e3f0(param_2 + 4);
  local_24 = (undefined4 *)*param_4;
  uStack_18 = (*(code *)*local_24)(&local_2c);
  if ((iStack_30 == 0) && (pbVar7 = (byte *)(**(code **)*param_1)(), unaff_EBX == 0)) {
    puVar11 = (undefined4 *)*param_3;
    iStack_28 = (*(code *)*puVar11)(&stack0xffffffcc);
    if (((unaff_ESI == 0) && (((local_20 != 0 && (pbVar7 != (byte *)0x0)) && (iStack_28 != 0)))) &&
       (pbVar8 = (byte *)(**(code **)*unaff_retaddr)(&stack0xffffffc8), unaff_EDI == 0)) {
      puVar9 = param_1 + 1;
      local_20 = FUN_1002e3f0((int)puVar9);
      local_2c = (*(code *)puVar11[1])(&stack0xffffffc4);
      FUN_1002e400(0);
      (*(code *)param_1[2])(&stack0xffffffc0);
      FUN_1002e400(iStack_8 + 4);
      iStack_1c = iVar6;
      if (0 < iVar6) {
        do {
          puVar3 = param_4;
          piVar2 = param_3;
          puVar11 = puVar9;
          if (0 < (int)puVar9) {
            do {
              iVar6 = (int)param_3 >> 8;
              if (((iVar6 < 0) || (iStack_28 <= iVar6)) ||
                 (pbVar10 = (byte *)(*(int *)(iStack_4 + 0x2c) * iVar6 +
                                    ((int)param_4 >> 8) * *(int *)(iStack_4 + 0x3c)),
                 unaff_EBP <= pbVar10)) {
                bVar4 = 0;
              }
              else {
                bVar4 = *pbVar10;
              }
              *pbVar8 = bVar4;
              if ((int)param_1[7] < (int)(uint)bVar4) {
                sVar1 = *(short *)(*(int *)(iStack_8 + 0x3c) * ((int)param_4 >> 8) +
                                   *(int *)(iStack_8 + 0x2c) * iVar6 + local_2c);
                uVar5 = sVar1 >> 5;
                pbVar7[2] = (byte)(uVar5 >> 5) & 0x1f;
                pbVar7[1] = (byte)uVar5 & 0x1f;
                *pbVar7 = (byte)sVar1 & 0x1f;
              }
              pbVar7 = pbVar7 + *(int *)(iStack_10 + 0x2c);
              pbVar8 = pbVar8 + *(int *)(iStack_c + 0x2c);
              param_3 = (int *)((int)param_3 + *(int *)(*(int *)(iStack_14 + 4) + 0x854));
              param_4 = (undefined4 *)((int)param_4 + *(int *)(*(int *)(iStack_14 + 4) + 0x858));
              puVar11 = (undefined4 *)((int)puVar11 + -1);
            } while (puVar11 != (undefined4 *)0x0);
          }
          pbVar7 = pbVar7 + *(int *)(iStack_10 + 0x34);
          pbVar8 = pbVar8 + *(int *)(iStack_c + 0x34);
          param_4 = (undefined4 *)((int)puVar3 + *(int *)(*(int *)(iStack_14 + 4) + 0x860));
          param_3 = (int *)(*(int *)(*(int *)(iStack_14 + 4) + 0x85c) + (int)piVar2);
          iStack_1c = iStack_1c + -1;
        } while (iStack_1c != 0);
      }
    }
  }
  return;
}


