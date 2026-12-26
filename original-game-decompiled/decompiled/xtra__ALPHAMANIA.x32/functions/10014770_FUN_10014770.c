
/* ==== FUN_10014770 @ 10014770 ==== 
 * signature: undefined __stdcall FUN_10014770(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10014770-10014d44
 */

void FUN_10014770(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 int param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 unaff_EBX;
  int iVar8;
  uint unaff_EBP;
  uint unaff_ESI;
  undefined4 *puVar9;
  uint unaff_EDI;
  int iVar10;
  bool bVar11;
  int unaff_retaddr;
  undefined4 uStack_80;
  byte bVar12;
  byte bStack_70;
  byte bStack_6f;
  byte bStack_6e;
  byte bStack_6d;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  byte *pbStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int local_54;
  int iStack_50;
  undefined4 *local_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  byte *pbStack_34;
  int iStack_30;
  int iStack_2c;
  byte *pbStack_28;
  int iStack_24;
  int iStack_20;
  byte *pbStack_1c;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_54 = 0;
  bStack_70 = (byte)unaff_EBX;
  bStack_6f = (byte)((uint)unaff_EBX >> 8);
  bStack_6e = (byte)((uint)unaff_EBX >> 0x10);
  bStack_6d = (byte)((uint)unaff_EBX >> 0x18);
  uStack_80 = (int *)0x1001478e;
  iVar2 = FUN_10006440((int)(param_4 + 1));
  uStack_80 = (int *)0x10014798;
  local_40 = FUN_10006430((int)(param_4 + 1));
  uStack_80 = &local_54;
  local_4c = (undefined4 *)*param_2;
  iVar3 = (*(code *)*local_4c)();
  if ((iStack_58 == 0) && (iStack_58 = (**(code **)*param_4)(&iStack_58), iStack_5c == 0)) {
    local_4c = (undefined4 *)*param_1;
    iVar4 = (*(code *)*local_4c)(&iStack_5c);
    if ((iStack_60 == 0) && (((iVar3 != 0 && (iStack_5c != 0)) && (iVar4 != 0)))) {
      iVar3 = FUN_10006430(unaff_retaddr + 0x40);
      puVar9 = (undefined4 *)(unaff_retaddr + 4);
      iStack_24 = FUN_10006410((int)puVar9);
      iStack_24 = iStack_24 - (iVar3 >> 1);
      iVar4 = FUN_100063f0(puVar9);
      pbStack_28 = (byte *)(iVar4 - (iVar3 >> 1));
      iStack_30 = (**(code **)(iStack_50 + 4))(&iStack_60);
      iVar3 = FUN_10006440((int)puVar9);
      iStack_24 = iVar3 * *(int *)(iStack_4 + 0x38) + iStack_30;
      (**(code **)(iStack_5c + 4))(&pbStack_64);
      FUN_10006440(iStack_c + 4);
      iStack_24 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
      iStack_58 = *(int *)(*(int *)(iStack_10 + 4) + 0x6c);
      iVar3 = FUN_100063f0(param_4 + 1);
      iStack_3c = (int)param_2 + (unaff_retaddr - iVar3);
      iVar3 = FUN_10006400((int)(param_4 + 1));
      iVar3 = (int)param_1 + (param_3 - iVar3);
      bVar11 = param_3 != 0;
      local_4c = *(undefined4 **)(*(int *)(iStack_10 + 4) + 0x58);
      iStack_44 = *(int *)(*(int *)(iStack_10 + 4) + 0x5c);
      param_3 = param_4[0xf];
      if (bVar11) {
        iVar4 = (iVar2 + -1) * param_3;
        param_3 = -param_3;
        pbStack_64 = pbStack_64 + iVar4;
        iVar3 = iVar2 - iVar3;
        iStack_44 = -iStack_44;
      }
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)param_4[0xb];
      }
      else {
        param_2 = (undefined4 *)-param_4[0xb];
        pbStack_64 = pbStack_64 + (local_54 + -1) * param_4[0xb];
        iStack_3c = local_54 - iStack_3c;
        local_4c = (undefined4 *)-(int)local_4c;
      }
      if (0 < iVar2) {
        local_40 = -(iVar3 * iStack_44);
        iStack_18 = iVar2;
        do {
          pbStack_1c = pbStack_64;
          if (0 < local_54) {
            iStack_50 = local_40 >> 8;
            iStack_20 = local_54;
            iStack_48 = -(iStack_3c * (int)local_4c);
            do {
              iVar2 = *(int *)(iStack_8 + 0x3c);
              iVar3 = iStack_48 >> 8;
              if ((iVar3 < iStack_30) || (iStack_2c + -1 <= iVar3)) {
LAB_10014a92:
                bVar1 = 0;
              }
              else {
                iVar4 = local_40 + iStack_50 * -0x100;
                iVar10 = iStack_48 + iVar3 * -0x100;
                iVar8 = iVar10 * iVar4 >> 8;
                iVar10 = iVar10 - iVar8;
                pbVar5 = (byte *)(iStack_58 + iVar3 * *(int *)(iStack_8 + 0x2c) + iStack_50 * iVar2)
                ;
                if ((pbVar5 + iVar2 < pbStack_34) ||
                   (pbVar7 = pbVar5 + *(int *)(iStack_8 + 0x2c), pbStack_28 <= pbVar7))
                goto LAB_10014a92;
                bVar1 = (byte)((uint)pbVar7[iVar2] * iVar8 +
                               (uint)*pbVar5 * ((0x100 - iVar4) - iVar10) + (uint)*pbVar7 * iVar10 +
                               (uint)pbVar5[iVar2] * (iVar4 - iVar8) >> 8);
              }
              uVar6 = (uint)bVar1;
              if (*(int *)(param_6 + 0x1c) < (int)uVar6) {
                iStack_5c = *(int *)(iStack_c + 0x3c);
                iStack_60 = *(int *)(iStack_c + 0x2c);
                iVar4 = local_40 + iStack_50 * -0x100;
                iVar8 = iStack_48 + iVar3 * -0x100;
                iVar10 = iVar8 * iVar4 >> 8;
                iVar2 = iVar4 - iVar10;
                iVar8 = iVar8 - iVar10;
                uStack_6c = (undefined1)iVar2;
                uStack_6b = (undefined1)((uint)iVar2 >> 8);
                uStack_6a = (undefined1)((uint)iVar2 >> 0x10);
                uStack_69 = (undefined1)((uint)iVar2 >> 0x18);
                iStack_38 = (0x100 - iVar4) - iVar8;
                pbVar5 = (byte *)(iStack_24 + iStack_60 * iVar3 + iStack_5c * iStack_50);
                FUN_1001e960(param_4,*pbVar5,&stack0xffffff84,&stack0xffffff88,&stack0xffffff8c);
                FUN_1001e960(param_4,pbVar5[iStack_5c],(undefined1 *)((int)&uStack_80 + 3),
                             &stack0xffffff87,&stack0xffffff8a);
                pbVar5 = pbVar5 + iStack_60;
                FUN_1001e960(param_4,*pbVar5,&stack0xffffff85,&stack0xffffff89,&stack0xffffff8d);
                FUN_1001e960(param_4,pbVar5[iStack_5c],(undefined1 *)((int)&uStack_80 + 2),
                             &stack0xffffff86,&stack0xffffff8b);
                bStack_6d = (byte)(((uint)uStack_80 >> 0x10 & 0xff) * iVar10 +
                                   ((uint)uStack_80 >> 0x18) *
                                   CONCAT13(uStack_69,
                                            CONCAT12(uStack_6a,CONCAT11(uStack_6b,uStack_6c))) +
                                   (unaff_EBP & 0xff) * iStack_38 + (unaff_EBP >> 8 & 0xff) * iVar8
                                  >> 8);
                bStack_6e = (byte)((unaff_EBP >> 0x10 & 0xff) * iVar10 +
                                   (unaff_EBP >> 0x18) *
                                   CONCAT13(uStack_69,
                                            CONCAT12(uStack_6a,CONCAT11(uStack_6b,uStack_6c))) +
                                   (unaff_EDI & 0xff) * iStack_38 + (unaff_EDI >> 8 & 0xff) * iVar8
                                  >> 8);
                bStack_6f = (byte)((unaff_EDI >> 0x10 & 0xff) *
                                   CONCAT13(uStack_69,
                                            CONCAT12(uStack_6a,CONCAT11(uStack_6b,uStack_6c))) +
                                   (unaff_EDI >> 0x18) * iVar10 + (unaff_ESI & 0xff) * iStack_38 +
                                   (unaff_ESI >> 8 & 0xff) * iVar8 >> 8);
                if (((int)uVar6 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                  FUN_1001e960(param_4,*pbStack_64,&stack0xffffff8e,&stack0xffffff8f,&bStack_70);
                  if (param_5 != 0xff) {
                    uVar6 = (int)(param_5 * uVar6) >> 8;
                  }
                  bVar1 = (byte)(unaff_ESI >> 0x10);
                  bVar12 = (byte)(unaff_ESI >> 0x18);
                  bStack_6d = (char)(((uint)bStack_6d - (uint)bVar1) * uVar6 >> 8) + bVar1;
                  bStack_6e = (char)(((uint)bStack_6e - (uint)bVar12) * uVar6 >> 8) + bVar12;
                  bStack_6f = (char)(((uint)bStack_6f - (uint)bStack_70) * uVar6 >> 8) + bStack_70;
                }
                bVar1 = FUN_1001e9a0(param_4,bStack_6d,bStack_6e,bStack_6f);
                *pbStack_64 = bVar1;
              }
              pbStack_64 = pbStack_64 + (int)param_2;
              iStack_48 = iStack_48 + (int)local_4c;
              iStack_20 = iStack_20 + -1;
            } while (iStack_20 != 0);
          }
          pbStack_64 = pbStack_1c + param_3;
          local_40 = local_40 + iStack_44;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


