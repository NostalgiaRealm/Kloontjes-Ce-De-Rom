
/* ==== FUN_10017780 @ 10017780 ==== 
 * signature: undefined __stdcall FUN_10017780(undefined4 * param_1, int * param_2, int * param_3, int param_4, int param_5)
 * body: 10017780-10017c7e
 */

void FUN_10017780(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined3 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_EBP;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 unaff_EDI;
  void *unaff_retaddr;
  undefined4 uStack_64;
  byte bStack_60;
  byte bStack_5f;
  byte bStack_5e;
  byte bStack_5d;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  char cStack_59;
  int iStack_50;
  byte *pbStack_4c;
  byte *pbStack_48;
  byte *pbStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  byte *pbStack_34;
  int iStack_30;
  int iStack_2c;
  byte *local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_40 = 0;
  uStack_5c = (undefined1)unaff_EDI;
  uStack_5b = (undefined1)((uint)unaff_EDI >> 8);
  uStack_5a = (undefined1)((uint)unaff_EDI >> 0x10);
  cStack_59 = (char)((uint)unaff_EDI >> 0x18);
  bStack_60 = (byte)unaff_EBP;
  bStack_5f = (byte)((uint)unaff_EBP >> 8);
  bStack_5e = (byte)((uint)unaff_EBP >> 0x10);
  bStack_5d = (byte)((uint)unaff_EBP >> 0x18);
  uStack_64 = (int *)0x1001779d;
  iVar5 = FUN_1002e400((int)(param_2 + 1));
  uStack_64 = (int *)0x100177a6;
  local_28 = (byte *)FUN_1002e3f0((int)(param_2 + 1));
  uStack_64 = &local_40;
  puVar1 = (undefined4 *)*param_3;
  iStack_20 = (*(code *)*puVar1)();
  if ((pbStack_44 == (byte *)0x0) &&
     (iStack_38 = (**(code **)*param_1)(&pbStack_44), pbStack_48 == (byte *)0x0)) {
    puVar2 = (undefined4 *)*param_2;
    iStack_30 = (*(code *)*puVar2)(&pbStack_48);
    if ((pbStack_4c == (byte *)0x0) &&
       (((local_28 != (byte *)0x0 && (iStack_3c != 0)) && (iStack_30 != 0)))) {
      iStack_24 = FUN_1002e3f0((int)(param_1 + 1));
      iStack_30 = (*(code *)puVar2[1])(&pbStack_4c);
      iVar6 = FUN_1002e400((int)(param_1 + 1));
      iStack_24 = iVar6 * *(int *)((int)unaff_retaddr + 0x38) + iStack_30;
      (*(code *)puVar1[1])(&iStack_50);
      FUN_1002e400(iStack_8 + 4);
      iStack_18 = iVar5;
      if (0 < iVar5) {
        do {
          iStack_20 = param_4;
          iStack_1c = param_5;
          if (0 < iStack_3c) {
            iStack_24 = iStack_3c;
            do {
              iVar10 = param_4 >> 8;
              iVar5 = *(int *)(iStack_4 + 0x3c);
              iVar6 = *(int *)(iStack_4 + 0x2c);
              cStack_59 = (char)(param_5 >> 0x1f);
              uVar3 = (undefined3)((uint)param_5 >> 8);
              if ((iVar10 < 0) || (iStack_2c + -1 <= iVar10)) {
LAB_1001799f:
                bVar4 = 0;
              }
              else {
                iVar11 = param_5 + CONCAT13(cStack_59,uVar3) * -0x100;
                iVar7 = param_4 + iVar10 * -0x100;
                iVar9 = iVar7 * iVar11 >> 8;
                iVar7 = iVar7 - iVar9;
                pbVar12 = (byte *)(iVar6 * iVar10 + iVar5 * CONCAT13(cStack_59,uVar3) + iStack_38);
                if ((pbVar12 + iVar5 < pbStack_34) || (local_28 <= pbVar12 + iVar6))
                goto LAB_1001799f;
                bVar4 = (byte)((uint)pbVar12[iVar5 + iVar6] * iVar9 +
                               (uint)pbVar12[iVar5] * (iVar11 - iVar9) +
                               (uint)pbVar12[iVar6] * iVar7 +
                               (uint)*pbVar12 * ((0x100 - iVar7) - iVar11) >> 8);
              }
              uVar8 = (uint)bVar4;
              if ((int)param_1[7] < (int)uVar8) {
                iVar5 = *(int *)(iStack_8 + 0x3c);
                iVar6 = *(int *)(iStack_8 + 0x2c);
                local_40 = param_5 + CONCAT13(cStack_59,uVar3) * -0x100;
                iVar7 = param_4 + iVar10 * -0x100;
                iVar9 = iVar7 * local_40 >> 8;
                iStack_50 = local_40 - iVar9;
                iVar7 = iVar7 - iVar9;
                local_40 = (0x100 - iVar7) - local_40;
                pbVar13 = (byte *)(iVar6 * iVar10 + iVar5 * CONCAT13(cStack_59,uVar3) + iStack_30);
                pbStack_4c = pbVar13 + iVar6;
                pbStack_48 = pbVar13 + iVar5;
                pbVar12 = pbVar13 + iVar6 + iVar5;
                bStack_5f = (byte)((uint)*pbStack_4c * iVar7 + (uint)*pbVar12 * iVar9 +
                                   (uint)*pbStack_48 * iStack_50 + (uint)*pbVar13 * local_40 >> 8);
                iVar5 = (uint)pbVar13[1] * local_40;
                uStack_5c = (undefined1)iVar5;
                uStack_5b = (undefined1)((uint)iVar5 >> 8);
                uStack_5a = (undefined1)((uint)iVar5 >> 0x10);
                cStack_59 = (char)((uint)iVar5 >> 0x18);
                bStack_5e = (byte)((uint)pbStack_4c[1] * iVar7 + (uint)pbVar12[1] * iVar9 +
                                   (uint)pbStack_48[1] * iStack_50 + iVar5 >> 8);
                bStack_5d = (byte)((uint)pbStack_4c[2] * iVar7 + (uint)pbVar12[2] * iVar9 +
                                   (uint)pbStack_48[2] * iStack_50 + (uint)pbVar13[2] * local_40 >>
                                  8);
                if (((int)uVar8 < (int)param_1[6]) || (param_2 != (int *)0xff)) {
                  FUN_10032020(unaff_retaddr,*pbStack_44,(undefined1 *)((int)&uStack_64 + 2),
                               (undefined1 *)((int)&uStack_64 + 3),&bStack_60);
                  if (param_2 != (int *)0xff) {
                    uVar8 = (int)((int)param_2 * uVar8) >> 8;
                  }
                  bStack_5d = (char)(((uint)bStack_5d - (uint)uStack_64._2_1_) * uVar8 >> 8) +
                              uStack_64._2_1_;
                  bStack_5e = (char)(((uint)bStack_5e - (uint)uStack_64._3_1_) * uVar8 >> 8) +
                              uStack_64._3_1_;
                  bStack_5f = (char)(((uint)bStack_5f - (uint)bStack_60) * uVar8 >> 8) + bStack_60;
                }
                bVar4 = FUN_10032060(unaff_retaddr,bStack_5d,bStack_5e,bStack_5f);
                *pbStack_44 = bVar4;
              }
              pbStack_44 = pbStack_44 + *(int *)(iStack_c + 0x2c);
              param_4 = param_4 + *(int *)(*(int *)(iStack_10 + 4) + 0x854);
              param_5 = param_5 + *(int *)(*(int *)(iStack_10 + 4) + 0x858);
              iStack_24 = iStack_24 + -1;
            } while (iStack_24 != 0);
          }
          pbStack_44 = pbStack_44 + *(int *)(iStack_c + 0x34);
          param_5 = iStack_1c + *(int *)(*(int *)(iStack_10 + 4) + 0x860);
          param_4 = *(int *)(*(int *)(iStack_10 + 4) + 0x85c) + iStack_20;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


