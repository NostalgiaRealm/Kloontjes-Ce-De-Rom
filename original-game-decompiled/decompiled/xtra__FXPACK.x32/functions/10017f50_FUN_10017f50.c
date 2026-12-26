
/* ==== FUN_10017f50 @ 10017f50 ==== 
 * signature: undefined __stdcall FUN_10017f50(undefined4 * param_1, int param_2, int * param_3, undefined4 * param_4)
 * body: 10017f50-1001819a
 */

void FUN_10017f50(undefined4 *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int unaff_EBX;
  byte *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *unaff_retaddr;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 *puVar7;
  byte *pbStack_30;
  int local_2c;
  int iStack_28;
  int *local_24;
  undefined4 *local_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_2c = 0;
  piStack_44 = (int *)0x10017f6d;
  iVar2 = FUN_1002e400(param_2 + 4);
  piStack_44 = (int *)0x10017f76;
  local_20 = (undefined4 *)FUN_1002e3f0(param_2 + 4);
  piStack_44 = &local_2c;
  local_24 = (int *)*param_4;
  uStack_48 = (byte **)0x10017f93;
  uStack_18 = (*(code *)*local_24)();
  if (pbStack_30 == (byte *)0x0) {
    uStack_48 = &pbStack_30;
    puVar3 = (undefined1 *)(**(code **)*param_1)();
    if (unaff_EBX == 0) {
      puVar7 = (undefined4 *)*param_3;
      iStack_28 = (*(code *)*puVar7)(&stack0xffffffcc);
      if ((((unaff_ESI == 0) && (local_20 != (undefined4 *)0x0)) && (puVar3 != (undefined1 *)0x0))
         && ((iStack_28 != 0 &&
             (pbVar4 = (byte *)(**(code **)*unaff_retaddr)(&stack0xffffffc8), unaff_EDI == 0)))) {
        puVar5 = param_1 + 1;
        local_20 = (undefined4 *)FUN_1002e3f0((int)puVar5);
        local_2c = (*(code *)puVar7[1])(&stack0xffffffc4);
        FUN_1002e400(0);
        (*(code *)param_1[2])(&stack0xffffffc0);
        FUN_1002e400(iStack_8 + 4);
        iStack_1c = iVar2;
        if (0 < iVar2) {
          do {
            local_20 = param_4;
            puVar7 = puVar5;
            local_24 = param_3;
            if (0 < (int)puVar5) {
              do {
                iVar2 = (int)param_3 >> 8;
                if (((iVar2 < 0) || (iStack_28 <= iVar2)) ||
                   ((pbVar6 = (byte *)(*(int *)(iStack_4 + 0x2c) * iVar2 +
                                      *(int *)(iStack_4 + 0x3c) * ((int)param_4 >> 8)),
                    pbVar6 < pbStack_30 || (unaff_EBP <= pbVar6)))) {
                  bVar1 = 0;
                }
                else {
                  bVar1 = *pbVar6;
                }
                *pbVar4 = bVar1;
                if ((int)param_1[7] < (int)(uint)bVar1) {
                  FUN_10032020(unaff_retaddr,
                               *(byte *)(*(int *)(iStack_8 + 0x3c) * ((int)param_4 >> 8) +
                                         *(int *)(iStack_8 + 0x2c) * iVar2 + local_2c),
                               (undefined1 *)((int)&uStack_48 + 1),
                               (undefined1 *)((int)&uStack_48 + 2),
                               (undefined1 *)((int)&uStack_48 + 3));
                  puVar3[2] = uStack_48._1_1_;
                  puVar3[1] = uStack_48._2_1_;
                  *puVar3 = uStack_48._3_1_;
                }
                puVar3 = puVar3 + *(int *)(iStack_10 + 0x2c);
                pbVar4 = pbVar4 + *(int *)(iStack_c + 0x2c);
                param_3 = (int *)((int)param_3 + *(int *)(*(int *)(iStack_14 + 4) + 0x854));
                param_4 = (undefined4 *)((int)param_4 + *(int *)(*(int *)(iStack_14 + 4) + 0x858));
                puVar7 = (undefined4 *)((int)puVar7 + -1);
              } while (puVar7 != (undefined4 *)0x0);
            }
            puVar3 = puVar3 + *(int *)(iStack_10 + 0x34);
            pbVar4 = pbVar4 + *(int *)(iStack_c + 0x34);
            param_4 = (undefined4 *)((int)local_20 + *(int *)(*(int *)(iStack_14 + 4) + 0x860));
            param_3 = (int *)(*(int *)(*(int *)(iStack_14 + 4) + 0x85c) + (int)local_24);
            iStack_1c = iStack_1c + -1;
          } while (iStack_1c != 0);
        }
      }
    }
  }
  return;
}


