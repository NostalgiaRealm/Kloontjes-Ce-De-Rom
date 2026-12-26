
/* ==== FUN_10013de0 @ 10013de0 ==== 
 * signature: undefined __stdcall FUN_10013de0(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10013de0-100143c8
 */

void FUN_10013de0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 int param_5,int param_6)

{
  undefined3 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int unaff_EBX;
  undefined4 *puVar8;
  undefined4 unaff_EBP;
  int iVar9;
  undefined4 unaff_EDI;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  int unaff_retaddr;
  undefined4 uStack_7c;
  byte bStack_78;
  byte bStack_77;
  byte bStack_76;
  byte bStack_75;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  char cStack_71;
  byte *pbStack_68;
  byte *pbStack_64;
  int iStack_60;
  undefined4 *local_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  byte *pbStack_30;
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
  
  local_58 = 0;
  uStack_74 = (undefined1)unaff_EDI;
  uStack_73 = (undefined1)((uint)unaff_EDI >> 8);
  uStack_72 = (undefined1)((uint)unaff_EDI >> 0x10);
  cStack_71 = (char)((uint)unaff_EDI >> 0x18);
  bStack_78 = (byte)unaff_EBP;
  bStack_77 = (byte)((uint)unaff_EBP >> 8);
  bStack_76 = (byte)((uint)unaff_EBP >> 0x10);
  bStack_75 = (byte)((uint)unaff_EBP >> 0x18);
  puVar7 = param_4 + 1;
  uStack_7c = (int *)0x10013e00;
  iVar3 = FUN_10006440((int)puVar7);
  uStack_7c = (int *)0x10013e09;
  local_40 = FUN_10006430((int)puVar7);
  uStack_7c = &local_58;
  local_5c = (undefined4 *)*param_2;
  iVar4 = (*(code *)*local_5c)();
  if ((local_5c == (undefined4 *)0x0) &&
     (local_5c = (undefined4 *)(**(code **)*param_4)(&local_5c), iStack_60 == 0)) {
    puStack_4c = (undefined4 *)*param_1;
    iVar5 = (*(code *)*puStack_4c)(&iStack_60);
    if ((pbStack_64 == (byte *)0x0) && (((iVar4 != 0 && (iStack_60 != 0)) && (iVar5 != 0)))) {
      iStack_54 = FUN_10006430(unaff_retaddr + 0x40);
      iStack_54 = iStack_54 >> 1;
      puVar8 = (undefined4 *)(unaff_retaddr + 4);
      iStack_24 = FUN_10006410((int)puVar8);
      iStack_24 = iStack_24 - iStack_54;
      iVar4 = FUN_100063f0(puVar8);
      iStack_54 = iVar4 - iStack_54;
      iStack_2c = (**(code **)(iStack_50 + 4))(&pbStack_64);
      iVar4 = FUN_10006440((int)puVar8);
      iStack_24 = iVar4 * *(int *)(iStack_4 + 0x38) + iStack_2c;
      (**(code **)(unaff_EBX + 4))(&pbStack_68);
      FUN_10006440(iStack_c + 4);
      iStack_24 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
      local_58 = *(int *)(*(int *)(iStack_10 + 4) + 0x6c);
      iVar4 = FUN_100063f0(puVar7);
      iStack_38 = (int)param_2 + (unaff_retaddr - iVar4);
      iVar4 = FUN_10006400((int)puVar7);
      iVar4 = (int)param_1 + (param_3 - iVar4);
      bVar12 = param_3 != 0;
      iStack_48 = *(int *)(*(int *)(iStack_10 + 4) + 0x58);
      local_40 = *(int *)(*(int *)(iStack_10 + 4) + 0x5c);
      param_3 = param_4[0xf];
      if (bVar12) {
        iVar5 = (iVar3 + -1) * param_3;
        param_3 = -param_3;
        pbStack_68 = pbStack_68 + iVar5;
        iVar4 = iVar3 - iVar4;
        local_40 = -local_40;
      }
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)param_4[0xb];
      }
      else {
        param_2 = (undefined4 *)-param_4[0xb];
        pbStack_68 = pbStack_68 + (iStack_54 + -1) * param_4[0xb];
        iStack_38 = iStack_54 - iStack_38;
        iStack_48 = -iStack_48;
      }
      if (0 < iVar3) {
        iStack_3c = -(iVar4 * local_40);
        iStack_18 = iVar3;
        do {
          pbStack_1c = pbStack_68;
          if (0 < iStack_54) {
            iStack_50 = iStack_3c >> 8;
            iStack_20 = iStack_54;
            iStack_44 = -(iStack_38 * iStack_48);
            do {
              iVar3 = *(int *)(iStack_8 + 0x3c);
              iVar4 = *(int *)(iStack_8 + 0x2c);
              cStack_71 = (char)(iStack_44 >> 0x1f);
              uVar1 = (undefined3)((uint)iStack_44 >> 8);
              if ((iStack_44 >> 8 < (int)local_5c) || (iStack_2c + -1 <= CONCAT13(cStack_71,uVar1)))
              {
LAB_10014105:
                bVar2 = 0;
              }
              else {
                iVar10 = iStack_3c + iStack_50 * -0x100;
                iVar9 = iStack_44 + CONCAT13(cStack_71,uVar1) * -0x100;
                iVar5 = iVar10 * iVar9 >> 8;
                iVar9 = iVar9 - iVar5;
                pbVar11 = (byte *)(iVar4 * CONCAT13(cStack_71,uVar1) + iVar3 * iStack_50 + local_58)
                ;
                if ((pbVar11 + iVar3 < pbStack_30) || (pbStack_28 <= pbVar11 + iVar4))
                goto LAB_10014105;
                bVar2 = (byte)((uint)pbVar11[iVar3 + iVar4] * iVar5 +
                               (uint)*pbVar11 * ((0x100 - iVar9) - iVar10) +
                               (uint)pbVar11[iVar4] * iVar9 +
                               (uint)pbVar11[iVar3] * (iVar10 - iVar5) >> 8);
              }
              puStack_4c = (undefined4 *)(uint)bVar2;
              if (*(int *)(param_6 + 0x1c) < (int)puStack_4c) {
                iVar3 = *(int *)(iStack_c + 0x3c);
                iVar4 = *(int *)(iStack_c + 0x2c);
                iStack_60 = iStack_3c + iStack_50 * -0x100;
                iVar5 = iStack_44 + CONCAT13(cStack_71,uVar1) * -0x100;
                iVar9 = iVar5 * iStack_60 >> 8;
                iVar5 = iVar5 - iVar9;
                iStack_34 = iStack_60 - iVar9;
                iStack_60 = (0x100 - iVar5) - iStack_60;
                pbVar6 = (byte *)(iVar3 * iStack_50 + CONCAT13(cStack_71,uVar1) * iVar4 + iStack_24)
                ;
                pbVar11 = pbVar6 + iVar4;
                pbStack_64 = pbVar6 + iVar4 + iVar3;
                bStack_77 = (byte)((uint)*pbVar11 * iVar5 + (uint)*pbStack_64 * iVar9 +
                                   (uint)*pbVar6 * iStack_60 + (uint)pbVar6[iVar3] * iStack_34 >> 8)
                ;
                iVar4 = (uint)pbVar6[iVar3 + 1] * iStack_34;
                uStack_74 = (undefined1)iVar4;
                uStack_73 = (undefined1)((uint)iVar4 >> 8);
                uStack_72 = (undefined1)((uint)iVar4 >> 0x10);
                cStack_71 = (char)((uint)iVar4 >> 0x18);
                bStack_76 = (byte)((uint)pbVar11[1] * iVar5 + (uint)pbStack_64[1] * iVar9 +
                                   (uint)pbVar6[1] * iStack_60 + iVar4 >> 8);
                bStack_75 = (byte)((uint)pbVar11[2] * iVar5 + (uint)pbStack_64[2] * iVar9 +
                                   (uint)pbVar6[2] * iStack_60 + (uint)pbVar6[iVar3 + 2] * iStack_34
                                  >> 8);
                if (((int)puStack_4c < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                  FUN_1001e960(param_4,*pbStack_68,(undefined1 *)((int)&uStack_7c + 2),
                               (undefined1 *)((int)&uStack_7c + 3),&bStack_78);
                  puVar7 = puStack_4c;
                  if (param_5 != 0xff) {
                    puVar7 = (undefined4 *)(param_5 * (int)puStack_4c >> 8);
                  }
                  bStack_75 = (char)(((uint)bStack_75 - (uint)uStack_7c._2_1_) * (int)puVar7 >> 8) +
                              uStack_7c._2_1_;
                  bStack_76 = (char)(((uint)bStack_76 - (uint)uStack_7c._3_1_) * (int)puVar7 >> 8) +
                              uStack_7c._3_1_;
                  bStack_77 = (char)(((uint)bStack_77 - (uint)bStack_78) * (int)puVar7 >> 8) +
                              bStack_78;
                }
                bVar2 = FUN_1001e9a0(param_4,bStack_75,bStack_76,bStack_77);
                *pbStack_68 = bVar2;
              }
              pbStack_68 = pbStack_68 + (int)param_2;
              iStack_44 = iStack_44 + iStack_48;
              iStack_20 = iStack_20 + -1;
            } while (iStack_20 != 0);
          }
          pbStack_68 = pbStack_1c + param_3;
          iStack_3c = iStack_3c + local_40;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


