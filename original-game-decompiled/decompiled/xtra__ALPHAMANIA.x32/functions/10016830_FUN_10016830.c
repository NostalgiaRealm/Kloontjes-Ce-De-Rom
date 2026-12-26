
/* ==== FUN_10016830 @ 10016830 ==== 
 * signature: undefined __stdcall FUN_10016830(int * param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 10016830-10016cd3
 */

void FUN_10016830(int *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  undefined1 *unaff_EBX;
  undefined4 *puVar6;
  uint unaff_EBP;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  int unaff_retaddr;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int local_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  byte *local_40;
  int iStack_3c;
  byte *pbStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  byte *pbStack_20;
  int local_1c;
  undefined4 local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  puVar8 = (undefined4 *)(param_4 + 4);
  local_54 = 0;
  uStack_78 = (int *)0x1001684b;
  local_18 = FUN_10006440((int)puVar8);
  uStack_78 = (int *)0x10016856;
  local_1c = FUN_10006430((int)puVar8);
  uStack_78 = &local_54;
  local_40 = (byte *)*param_2;
  uStack_7c = (int *)0x1001686b;
  iVar2 = (**(code **)local_40)();
  if (iStack_58 == 0) {
    uStack_7c = &iStack_58;
    iStack_58 = (**(code **)*param_3)();
    if (iStack_5c == 0) {
      puVar1 = (undefined4 *)*param_1;
      iVar3 = (*(code *)*puVar1)(&iStack_5c);
      if ((((iStack_60 == 0) && (iVar2 != 0)) && (iStack_5c != 0)) && (iVar3 != 0)) {
        pbStack_38 = (byte *)(**(code **)*param_2)(&iStack_60);
        if (iStack_64 == 0) {
          local_54 = FUN_10006430(iStack_4 + 0x40);
          local_54 = local_54 >> 1;
          puVar6 = (undefined4 *)(iStack_4 + 4);
          iVar2 = FUN_10006410((int)puVar6);
          pbStack_20 = (byte *)(iVar2 - local_54);
          iStack_24 = FUN_100063f0(puVar6);
          iStack_24 = iStack_24 - local_54;
          iStack_34 = (*(code *)puVar1[1])(&iStack_64);
          iVar2 = FUN_10006440((int)puVar6);
          local_1c = iVar2 * *(int *)(iStack_8 + 0x38) + iStack_34;
          (**(code **)(local_54 + 4))(&stack0xffffff98);
          FUN_10006440(iStack_10 + 4);
          local_1c = *(int *)(*(int *)(iStack_14 + 4) + 0x68);
          iStack_24 = *(int *)(*(int *)(iStack_14 + 4) + 0x6c);
          iStack_58 = FUN_100063f0(puVar8);
          iStack_58 = unaff_retaddr - iStack_58;
          iStack_5c = FUN_10006400((int)puVar8);
          iStack_5c = (int)param_1 - iStack_5c;
          iStack_3c = 0;
          if (0 < iStack_30) {
            do {
              iStack_44 = 0;
              iStack_48 = (iStack_3c - iStack_5c) * *(int *)(*(int *)(iStack_14 + 4) + 0x5c);
              if (0 < iStack_34) {
                iStack_50 = iStack_48 >> 8;
                do {
                  iVar10 = (iStack_44 - iStack_58) * *(int *)(*(int *)(iStack_14 + 4) + 0x58);
                  iVar3 = iVar10 >> 8;
                  iVar2 = *(int *)(iStack_c + 0x3c);
                  local_54 = *(int *)(iStack_c + 0x2c);
                  if ((iVar3 < iStack_2c) || (iStack_28 + -1 <= iVar3)) {
LAB_10016ae0:
                    bVar4 = 0;
                  }
                  else {
                    iVar5 = iStack_48 + iStack_50 * -0x100;
                    iVar7 = iVar10 + iVar3 * -0x100;
                    iStack_4c = iVar7 * iVar5 >> 8;
                    iVar7 = iVar7 - iStack_4c;
                    pbVar9 = (byte *)(iStack_24 + local_54 * iVar3 + iVar2 * iStack_50);
                    if ((pbVar9 + iVar2 < pbStack_38) || (pbStack_20 <= pbVar9 + local_54))
                    goto LAB_10016ae0;
                    bVar4 = (byte)((uint)pbVar9[local_54 + iVar2] * iStack_4c +
                                   (uint)pbVar9[local_54] * iVar7 +
                                   (uint)pbVar9[iVar2] * (iVar5 - iStack_4c) +
                                   (uint)*pbVar9 * ((0x100 - iVar7) - iVar5) >> 8);
                  }
                  *local_40 = bVar4;
                  if (*(int *)(param_4 + 0x1c) < (int)(uint)bVar4) {
                    iStack_64 = *(int *)(iStack_10 + 0x3c);
                    iVar2 = *(int *)(iStack_10 + 0x2c);
                    iStack_60 = iStack_48 + iStack_50 * -0x100;
                    iVar10 = iVar10 + iVar3 * -0x100;
                    iVar7 = iVar10 * iStack_60 >> 8;
                    iVar5 = iStack_60 - iVar7;
                    iVar10 = iVar10 - iVar7;
                    iStack_60 = (0x100 - iVar10) - iStack_60;
                    pbVar9 = (byte *)(local_1c + iVar2 * iVar3 + iStack_64 * iStack_50);
                    FUN_1001e960(param_2,*pbVar9,(undefined1 *)((int)&uStack_7c + 3),
                                 (undefined1 *)((int)&uStack_78 + 3),&stack0xffffff8f);
                    FUN_1001e960(param_2,pbVar9[iStack_64],(undefined1 *)&uStack_7c,
                                 (undefined1 *)&uStack_78,&stack0xffffff8c);
                    FUN_1001e960(param_2,pbVar9[iVar2],(undefined1 *)((int)&uStack_7c + 2),
                                 (undefined1 *)((int)&uStack_78 + 1),&stack0xffffff8d);
                    FUN_1001e960(param_2,(pbVar9 + iVar2)[iStack_64],
                                 (undefined1 *)((int)&uStack_7c + 1),
                                 (undefined1 *)((int)&uStack_78 + 2),&stack0xffffff8e);
                    unaff_EBX[2] = (char)(((uint)uStack_7c & 0xff) * iVar5 +
                                          ((uint)uStack_7c >> 8 & 0xff) * iVar7 +
                                          ((uint)uStack_7c >> 0x10 & 0xff) * iVar10 +
                                          ((uint)uStack_7c >> 0x18) * iStack_60 >> 8);
                    unaff_EBX[1] = (char)(((uint)uStack_78 & 0xff) * iVar5 +
                                          ((uint)uStack_78 >> 8 & 0xff) * iVar10 +
                                          ((uint)uStack_78 >> 0x10 & 0xff) * iVar7 +
                                          ((uint)uStack_78 >> 0x18) * iStack_60 >> 8);
                    *unaff_EBX = (char)((unaff_EBP & 0xff) * iVar5 +
                                        (unaff_EBP >> 8 & 0xff) * iVar10 +
                                        (unaff_EBP >> 0x10 & 0xff) * iVar7 +
                                        (unaff_EBP >> 0x18) * iStack_60 >> 8);
                  }
                  iStack_44 = iStack_44 + 1;
                  unaff_EBX = unaff_EBX + *(int *)(iStack_8 + 0x2c);
                  local_40 = local_40 + *(int *)(iStack_4 + 0x2c);
                } while (iStack_44 < iStack_34);
              }
              iStack_3c = iStack_3c + 1;
              unaff_EBX = unaff_EBX + *(int *)(iStack_8 + 0x34);
              local_40 = local_40 + *(int *)(iStack_4 + 0x34);
            } while (iStack_3c < iStack_30);
          }
        }
      }
    }
  }
  return;
}


