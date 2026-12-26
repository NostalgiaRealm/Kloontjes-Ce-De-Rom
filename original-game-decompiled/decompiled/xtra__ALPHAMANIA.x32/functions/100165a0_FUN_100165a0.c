
/* ==== FUN_100165a0 @ 100165a0 ==== 
 * signature: undefined __stdcall FUN_100165a0(int * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 100165a0-10016828
 */

void FUN_100165a0(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  int iVar9;
  int unaff_EDI;
  int unaff_retaddr;
  undefined4 uStack_50;
  int *piStack_4c;
  int iVar10;
  byte *pbStack_38;
  int local_34;
  int local_30;
  int iStack_2c;
  undefined4 *local_28;
  int iStack_24;
  byte *pbStack_20;
  int local_1c;
  undefined4 local_18;
  int iStack_14;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_30 = param_4 + 4;
  local_34 = 0;
  piStack_4c = (int *)0x100165c1;
  local_18 = FUN_10006440(local_30);
  piStack_4c = (int *)0x100165ce;
  local_1c = FUN_10006430(local_30);
  piStack_4c = &local_34;
  local_28 = (undefined4 *)*param_2;
  uStack_50 = (byte **)0x100165e7;
  iVar2 = (*(code *)*local_28)();
  if (pbStack_38 == (byte *)0x0) {
    uStack_50 = &pbStack_38;
    puVar3 = (undefined1 *)(**(code **)*param_3)();
    if (unaff_EBX == 0) {
      iVar4 = (**(code **)*param_1)(&stack0xffffffc4);
      if ((((unaff_ESI == 0) && (iVar2 != 0)) && (puVar3 != (undefined1 *)0x0)) && (iVar4 != 0)) {
        pbVar5 = (byte *)(**(code **)*param_2)(&stack0xffffffc0);
        if (unaff_EDI == 0) {
          iVar2 = FUN_10006430((int)(param_1 + 0x10));
          iVar2 = iVar2 >> 1;
          iVar4 = FUN_10006410((int)(param_1 + 1));
          pbStack_20 = (byte *)(iVar4 - iVar2);
          iStack_24 = FUN_100063f0(param_1 + 1);
          iStack_24 = iStack_24 - iVar2;
          local_34 = (**(code **)(*param_1 + 4))(&stack0xffffffbc);
          iVar4 = FUN_10006440((int)(param_1 + 1));
          local_1c = iVar4 * param_1[0xe] + local_34;
          (**(code **)(iVar2 + 4))(&stack0xffffffb8);
          FUN_10006440(iStack_10 + 4);
          local_1c = *(int *)(*(int *)(iStack_14 + 4) + 0x68);
          iStack_24 = *(int *)(*(int *)(iStack_14 + 4) + 0x6c);
          iVar4 = FUN_100063f0(unaff_EBP);
          iVar6 = FUN_10006400((int)unaff_EBP);
          iVar2 = 0;
          if (0 < local_30) {
            do {
              iVar10 = 0;
              if (0 < local_34) {
                iVar9 = (iVar2 - ((int)param_1 - iVar6)) * *(int *)(*(int *)(iStack_14 + 4) + 0x5c)
                        >> 8;
                do {
                  iVar8 = (iVar10 - (unaff_retaddr - iVar4)) *
                          *(int *)(*(int *)(iStack_14 + 4) + 0x58) >> 8;
                  if (((iVar8 < iStack_2c) || ((int)local_28 <= iVar8)) ||
                     ((pbVar7 = (byte *)(iStack_24 + param_1[0xb] * iVar8 + param_1[0xf] * iVar9),
                      pbVar7 < pbStack_38 || (pbStack_20 <= pbVar7)))) {
                    bVar1 = 0;
                  }
                  else {
                    bVar1 = *pbVar7;
                  }
                  *pbVar5 = bVar1;
                  if (*(int *)(param_4 + 0x1c) < (int)(uint)bVar1) {
                    FUN_1001e960(param_2,*(byte *)(*(int *)(iStack_10 + 0x3c) * iVar9 +
                                                   *(int *)(iStack_10 + 0x2c) * iVar8 + local_1c),
                                 (undefined1 *)((int)&uStack_50 + 1),
                                 (undefined1 *)((int)&uStack_50 + 2),
                                 (undefined1 *)((int)&uStack_50 + 3));
                    puVar3[2] = uStack_50._1_1_;
                    puVar3[1] = uStack_50._2_1_;
                    *puVar3 = uStack_50._3_1_;
                  }
                  iVar10 = iVar10 + 1;
                  puVar3 = puVar3 + *(int *)(iStack_8 + 0x2c);
                  pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
                } while (iVar10 < local_34);
              }
              iVar2 = iVar2 + 1;
              puVar3 = puVar3 + *(int *)(iStack_8 + 0x34);
              pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x34);
            } while (iVar2 < local_30);
          }
        }
      }
    }
  }
  return;
}


