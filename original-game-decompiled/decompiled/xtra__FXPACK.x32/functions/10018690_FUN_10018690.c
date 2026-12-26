
/* ==== FUN_10018690 @ 10018690 ==== 
 * signature: undefined __stdcall FUN_10018690(undefined4 * param_1, int param_2, int * param_3, int * param_4)
 * body: 10018690-10018adb
 */

void FUN_10018690(undefined4 *param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int *piVar6;
  uint uVar7;
  uint unaff_EBP;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  undefined4 *unaff_retaddr;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 *puVar11;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  undefined1 *puStack_44;
  int iStack_40;
  int iStack_3c;
  byte *pbStack_38;
  int iStack_34;
  int iStack_30;
  byte *pbStack_2c;
  int local_28;
  int *piStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_48 = 0;
  uStack_68 = (int *)0x100186ad;
  iVar3 = FUN_1002e400(param_2 + 4);
  uStack_68 = (int *)0x100186b6;
  local_28 = FUN_1002e3f0(param_2 + 4);
  uStack_68 = &local_48;
  puVar1 = (undefined4 *)*param_4;
  uStack_6c = (int *)0x100186cb;
  piStack_20 = (int *)(*(code *)*puVar1)();
  if (iStack_4c == 0) {
    uStack_6c = &iStack_4c;
    local_48 = (**(code **)*param_1)();
    if (iStack_50 == 0) {
      puVar2 = (undefined4 *)*param_3;
      iStack_30 = (*(code *)*puVar2)(&iStack_50);
      if ((((iStack_54 == 0) && (local_28 != 0)) && (iStack_4c != 0)) && (iStack_30 != 0)) {
        iStack_3c = (**(code **)*unaff_retaddr)(&iStack_54);
        if (unaff_EBX == 0) {
          local_28 = FUN_1002e3f0((int)(param_1 + 1));
          iStack_34 = (*(code *)puVar2[1])(&stack0xffffffa8);
          iVar4 = FUN_1002e400((int)(param_1 + 1));
          local_28 = iVar4 * unaff_retaddr[0xe] + iStack_34;
          (*(code *)puVar1[1])(&stack0xffffffa4);
          FUN_1002e400(iStack_8 + 4);
          if (0 < iVar3) {
            puVar11 = (undefined1 *)0x0;
            iStack_1c = iVar3;
            do {
              piStack_24 = param_3;
              piStack_20 = param_4;
              if (0 < iStack_40) {
                local_28 = iStack_40;
                do {
                  local_48 = (int)param_4 >> 8;
                  iVar3 = *(int *)(iStack_4 + 0x3c);
                  iVar4 = *(int *)(iStack_4 + 0x2c);
                  iVar5 = (int)param_3 >> 8;
                  if ((iVar5 < 0) || (iStack_30 + -1 <= iVar5)) {
LAB_100188b0:
                    uVar7 = 0;
                  }
                  else {
                    piVar6 = param_4 + local_48 * -0x40;
                    iVar10 = (int)(param_3 + iVar5 * -0x40) * (int)piVar6 >> 8;
                    iVar9 = (int)(param_3 + iVar5 * -0x40) - iVar10;
                    pbVar8 = (byte *)(iStack_3c + iVar4 * iVar5 + iVar3 * local_48);
                    if ((pbVar8 + iVar3 < pbStack_38) || (pbStack_2c <= pbVar8 + iVar4))
                    goto LAB_100188b0;
                    uVar7 = (uint)pbVar8[iVar3 + iVar4] * iVar10 + (uint)pbVar8[iVar4] * iVar9 +
                            (uint)pbVar8[iVar3] * ((int)piVar6 - iVar10) +
                            (uint)*pbVar8 * ((0x100 - iVar9) - (int)piVar6) >> 8 & 0xff;
                  }
                  *puStack_44 = (char)uVar7;
                  if ((int)param_1[7] < (int)uVar7) {
                    iVar3 = *(int *)(iStack_8 + 0x3c);
                    iStack_4c = *(int *)(iStack_8 + 0x2c);
                    piVar6 = param_4 + local_48 * -0x40;
                    iVar4 = (int)(param_3 + iVar5 * -0x40) * (int)piVar6 >> 8;
                    iStack_50 = (int)piVar6 - iVar4;
                    iVar9 = (int)(param_3 + iVar5 * -0x40) - iVar4;
                    iStack_54 = (0x100 - iVar9) - (int)piVar6;
                    pbVar8 = (byte *)(iStack_34 + iStack_4c * iVar5 + iVar3 * local_48);
                    FUN_10032020(unaff_retaddr,*pbVar8,(undefined1 *)((int)&uStack_6c + 2),
                                 (undefined1 *)((int)&uStack_68 + 1),&stack0xffffff9d);
                    FUN_10032020(unaff_retaddr,pbVar8[iVar3],(undefined1 *)&uStack_6c,
                                 (undefined1 *)((int)&uStack_68 + 3),&stack0xffffff9f);
                    pbVar8 = pbVar8 + iStack_4c;
                    FUN_10032020(unaff_retaddr,*pbVar8,(undefined1 *)((int)&uStack_6c + 3),
                                 (undefined1 *)((int)&uStack_68 + 2),&stack0xffffff9e);
                    FUN_10032020(unaff_retaddr,pbVar8[iVar3],(undefined1 *)((int)&uStack_6c + 1),
                                 (undefined1 *)&uStack_68,&stack0xffffff9c);
                    puVar11[2] = (char)(((uint)uStack_6c & 0xff) * iStack_50 +
                                        ((uint)uStack_6c >> 8 & 0xff) * iVar4 +
                                        ((uint)uStack_6c >> 0x10 & 0xff) * iStack_54 +
                                        ((uint)uStack_6c >> 0x18) * iVar9 >> 8);
                    puVar11[1] = (char)(((uint)uStack_68 & 0xff) * iVar4 +
                                        ((uint)uStack_68 >> 8 & 0xff) * iStack_54 +
                                        ((uint)uStack_68 >> 0x10 & 0xff) * iVar9 +
                                        ((uint)uStack_68 >> 0x18) * iStack_50 >> 8);
                    *puVar11 = (char)((unaff_EBP & 0xff) * iVar4 +
                                      (unaff_EBP >> 8 & 0xff) * iStack_54 +
                                      (unaff_EBP >> 0x10 & 0xff) * iVar9 +
                                      (unaff_EBP >> 0x18) * iStack_50 >> 8);
                  }
                  puVar11 = puVar11 + *(int *)(iStack_10 + 0x2c);
                  puStack_44 = puStack_44 + *(int *)(iStack_c + 0x2c);
                  param_3 = (int *)((int)param_3 + *(int *)(*(int *)(iStack_14 + 4) + 0x854));
                  param_4 = (int *)((int)param_4 + *(int *)(*(int *)(iStack_14 + 4) + 0x858));
                  local_28 = local_28 + -1;
                } while (local_28 != 0);
              }
              puVar11 = puVar11 + *(int *)(iStack_10 + 0x34);
              puStack_44 = puStack_44 + *(int *)(iStack_c + 0x34);
              param_3 = (int *)(*(int *)(*(int *)(iStack_14 + 4) + 0x85c) + (int)piStack_24);
              param_4 = (int *)((int)piStack_20 + *(int *)(*(int *)(iStack_14 + 4) + 0x860));
              iStack_1c = iStack_1c + -1;
            } while (iStack_1c != 0);
          }
        }
      }
    }
  }
  return;
}


