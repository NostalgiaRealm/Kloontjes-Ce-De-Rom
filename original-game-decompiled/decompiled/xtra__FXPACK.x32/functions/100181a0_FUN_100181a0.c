
/* ==== FUN_100181a0 @ 100181a0 ==== 
 * signature: undefined __stdcall FUN_100181a0(undefined4 * param_1, int * param_2, int * param_3, int param_4, int param_5)
 * body: 100181a0-1001868b
 */

void FUN_100181a0(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 unaff_EBX;
  int iVar8;
  uint unaff_EBP;
  uint unaff_ESI;
  int iVar9;
  byte *pbVar10;
  uint unaff_EDI;
  int iVar11;
  void *unaff_retaddr;
  undefined4 uStack_6c;
  byte bVar12;
  byte bStack_5c;
  byte bStack_5b;
  byte bStack_5a;
  byte bStack_59;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined1 uStack_55;
  int iStack_50;
  byte *pbStack_4c;
  int iStack_48;
  int iStack_44;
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
  bStack_5c = (byte)unaff_EBX;
  bStack_5b = (byte)((uint)unaff_EBX >> 8);
  bStack_5a = (byte)((uint)unaff_EBX >> 0x10);
  bStack_59 = (byte)((uint)unaff_EBX >> 0x18);
  uStack_6c = (int *)0x100181bd;
  iVar4 = FUN_1002e400((int)(param_2 + 1));
  uStack_6c = (int *)0x100181c6;
  local_28 = (byte *)FUN_1002e3f0((int)(param_2 + 1));
  uStack_6c = &local_40;
  puVar1 = (undefined4 *)*param_3;
  iStack_20 = (*(code *)*puVar1)();
  if ((iStack_44 == 0) && (local_40 = (**(code **)*param_1)(&iStack_44), iStack_48 == 0)) {
    puVar2 = (undefined4 *)*param_2;
    iStack_30 = (*(code *)*puVar2)(&iStack_48);
    if ((pbStack_4c == (byte *)0x0) &&
       (((local_28 != (byte *)0x0 && (iStack_44 != 0)) && (iStack_30 != 0)))) {
      iStack_24 = FUN_1002e3f0((int)(param_1 + 1));
      iStack_30 = (*(code *)puVar2[1])(&pbStack_4c);
      iVar5 = FUN_1002e400((int)(param_1 + 1));
      iStack_24 = iVar5 * *(int *)((int)unaff_retaddr + 0x38) + iStack_30;
      (*(code *)puVar1[1])(&iStack_50);
      FUN_1002e400(iStack_8 + 4);
      iStack_18 = iVar4;
      if (0 < iVar4) {
        do {
          iStack_20 = param_4;
          iStack_1c = param_5;
          if (0 < iStack_3c) {
            iStack_24 = iStack_3c;
            do {
              iVar4 = *(int *)(iStack_4 + 0x3c);
              iVar5 = param_4 >> 8;
              iStack_44 = param_5 >> 8;
              if ((iVar5 < 0) || (iStack_2c + -1 <= iVar5)) {
LAB_1001839e:
                bVar3 = 0;
              }
              else {
                iVar9 = param_5 + iStack_44 * -0x100;
                iVar11 = param_4 + iVar5 * -0x100;
                iVar8 = iVar11 * iVar9 >> 8;
                iVar11 = iVar11 - iVar8;
                pbVar10 = (byte *)(*(int *)(iStack_4 + 0x2c) * iVar5 + iVar4 * iStack_44 + iStack_38
                                  );
                if ((pbVar10 + iVar4 < pbStack_34) ||
                   (pbVar6 = pbVar10 + *(int *)(iStack_4 + 0x2c), local_28 <= pbVar6))
                goto LAB_1001839e;
                bVar3 = (byte)((uint)pbVar6[iVar4] * iVar8 +
                               (uint)*pbVar10 * ((0x100 - iVar9) - iVar11) + (uint)*pbVar6 * iVar11
                               + (uint)pbVar10[iVar4] * (iVar9 - iVar8) >> 8);
              }
              uVar7 = (uint)bVar3;
              if ((int)param_1[7] < (int)uVar7) {
                iStack_50 = *(int *)(iStack_8 + 0x3c);
                iStack_48 = *(int *)(iStack_8 + 0x2c);
                iVar4 = param_5 + iStack_44 * -0x100;
                iVar8 = param_4 + iVar5 * -0x100;
                iVar9 = iVar8 * iVar4 >> 8;
                local_40 = iVar4 - iVar9;
                iVar8 = iVar8 - iVar9;
                iVar4 = (0x100 - iVar8) - iVar4;
                uStack_58 = (undefined1)iVar4;
                uStack_57 = (undefined1)((uint)iVar4 >> 8);
                uStack_56 = (undefined1)((uint)iVar4 >> 0x10);
                uStack_55 = (undefined1)((uint)iVar4 >> 0x18);
                pbVar10 = (byte *)(iStack_30 + iStack_48 * iVar5 + iStack_50 * iStack_44);
                FUN_10032020(unaff_retaddr,*pbVar10,(undefined1 *)((int)&uStack_6c + 2),
                             &stack0xffffff9a,&stack0xffffff9e);
                FUN_10032020(unaff_retaddr,pbVar10[iStack_50],(undefined1 *)((int)&uStack_6c + 3),
                             &stack0xffffff9d,&stack0xffffffa1);
                pbVar10 = pbVar10 + iStack_48;
                FUN_10032020(unaff_retaddr,*pbVar10,&stack0xffffff99,&stack0xffffff9c,
                             &stack0xffffffa0);
                FUN_10032020(unaff_retaddr,pbVar10[iStack_50],&stack0xffffff98,&stack0xffffff9b,
                             &stack0xffffff9f);
                bStack_59 = (byte)(((uint)uStack_6c >> 0x10 & 0xff) *
                                   CONCAT13(uStack_55,
                                            CONCAT12(uStack_56,CONCAT11(uStack_57,uStack_58))) +
                                   ((uint)uStack_6c >> 0x18) * local_40 + (unaff_EBP & 0xff) * iVar9
                                   + (unaff_EBP >> 8 & 0xff) * iVar8 >> 8);
                bStack_5a = (byte)((unaff_EBP >> 0x10 & 0xff) *
                                   CONCAT13(uStack_55,
                                            CONCAT12(uStack_56,CONCAT11(uStack_57,uStack_58))) +
                                   (unaff_EBP >> 0x18) * iVar9 + (unaff_EDI & 0xff) * iVar8 +
                                   (unaff_EDI >> 8 & 0xff) * local_40 >> 8);
                bStack_5b = (byte)((unaff_EDI >> 0x10 & 0xff) *
                                   CONCAT13(uStack_55,
                                            CONCAT12(uStack_56,CONCAT11(uStack_57,uStack_58))) +
                                   (unaff_EDI >> 0x18) * iVar9 + (unaff_ESI & 0xff) * iVar8 +
                                   (unaff_ESI >> 8 & 0xff) * local_40 >> 8);
                if (((int)uVar7 < (int)param_1[6]) || (param_2 != (int *)0xff)) {
                  FUN_10032020(unaff_retaddr,*pbStack_4c,&stack0xffffffa2,&stack0xffffffa3,
                               &bStack_5c);
                  if (param_2 != (int *)0xff) {
                    uVar7 = (int)((int)param_2 * uVar7) >> 8;
                  }
                  bVar3 = (byte)(unaff_ESI >> 0x10);
                  bVar12 = (byte)(unaff_ESI >> 0x18);
                  bStack_59 = (char)(((uint)bStack_59 - (uint)bVar3) * uVar7 >> 8) + bVar3;
                  bStack_5a = (char)(((uint)bStack_5a - (uint)bVar12) * uVar7 >> 8) + bVar12;
                  bStack_5b = (char)(((uint)bStack_5b - (uint)bStack_5c) * uVar7 >> 8) + bStack_5c;
                }
                bVar3 = FUN_10032060(unaff_retaddr,bStack_59,bStack_5a,bStack_5b);
                *pbStack_4c = bVar3;
              }
              pbStack_4c = pbStack_4c + *(int *)(iStack_c + 0x2c);
              param_4 = param_4 + *(int *)(*(int *)(iStack_10 + 4) + 0x854);
              param_5 = param_5 + *(int *)(*(int *)(iStack_10 + 4) + 0x858);
              iStack_24 = iStack_24 + -1;
            } while (iStack_24 != 0);
          }
          pbStack_4c = pbStack_4c + *(int *)(iStack_c + 0x34);
          param_4 = *(int *)(*(int *)(iStack_10 + 4) + 0x85c) + iStack_20;
          param_5 = iStack_1c + *(int *)(*(int *)(iStack_10 + 4) + 0x860);
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


