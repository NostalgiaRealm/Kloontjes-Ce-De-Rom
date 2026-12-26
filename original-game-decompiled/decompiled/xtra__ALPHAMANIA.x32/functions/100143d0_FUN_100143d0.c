
/* ==== FUN_100143d0 @ 100143d0 ==== 
 * signature: undefined __stdcall FUN_100143d0(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 100143d0-1001476d
 */

void FUN_100143d0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 int param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int unaff_EBX;
  uint uVar7;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar8;
  int unaff_retaddr;
  undefined4 uStack_60;
  byte bStack_5c;
  byte bStack_5b;
  byte bStack_5a;
  byte bStack_59;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined1 uStack_55;
  int iStack_4c;
  int iStack_48;
  undefined4 *local_44;
  int iStack_40;
  int iStack_3c;
  byte *local_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  byte *pbStack_24;
  int iStack_20;
  byte *pbStack_1c;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_44 = (undefined4 *)0x0;
  uStack_58 = (undefined1)unaff_EDI;
  uStack_57 = (undefined1)((uint)unaff_EDI >> 8);
  uStack_56 = (undefined1)((uint)unaff_EDI >> 0x10);
  uStack_55 = (undefined1)((uint)unaff_EDI >> 0x18);
  bStack_5c = (byte)unaff_EBP;
  bStack_5b = (byte)((uint)unaff_EBP >> 8);
  bStack_5a = (byte)((uint)unaff_EBP >> 0x10);
  bStack_59 = (byte)((uint)unaff_EBP >> 0x18);
  uStack_60 = (undefined4 **)0x100143eb;
  iVar2 = FUN_10006440((int)(param_4 + 1));
  uStack_60 = (undefined4 **)0x100143f5;
  local_34 = FUN_10006430((int)(param_4 + 1));
  uStack_60 = &local_44;
  local_38 = (byte *)*param_2;
  iVar3 = (**(code **)local_38)();
  if (iStack_48 == 0) {
    pbVar4 = (byte *)(**(code **)*param_4)(&iStack_48);
    if (iStack_4c == 0) {
      local_44 = (undefined4 *)*param_1;
      iVar5 = (*(code *)*local_44)(&iStack_4c);
      if ((((unaff_EBX == 0) && (iVar3 != 0)) && (pbVar4 != (byte *)0x0)) && (iVar5 != 0)) {
        iStack_4c = FUN_10006430(unaff_retaddr + 0x40);
        iStack_4c = iStack_4c >> 1;
        puVar8 = (undefined4 *)(unaff_retaddr + 4);
        iStack_20 = FUN_10006410((int)puVar8);
        iStack_20 = iStack_20 - iStack_4c;
        iVar3 = FUN_100063f0(puVar8);
        iStack_4c = iVar3 - iStack_4c;
        local_34 = (**(code **)(iStack_48 + 4))(&stack0xffffffb0);
        iVar3 = FUN_10006440((int)puVar8);
        iStack_20 = iVar3 * *(int *)(iStack_4 + 0x38) + local_34;
        (**(code **)(iStack_48 + 4))(&stack0xffffffac);
        FUN_10006440(iStack_c + 4);
        iStack_4c = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
        iVar3 = *(int *)(*(int *)(iStack_10 + 4) + 0x6c);
        iVar5 = FUN_100063f0(param_4 + 1);
        iStack_3c = (int)param_2 + (unaff_retaddr - iVar5);
        iVar5 = FUN_10006400((int)(param_4 + 1));
        iVar5 = (int)param_1 + (param_3 - iVar5);
        local_44 = *(undefined4 **)(*(int *)(iStack_10 + 4) + 0x58);
        iStack_40 = *(int *)(*(int *)(iStack_10 + 4) + 0x5c);
        if (param_3 == 0) {
          param_3 = param_4[0xf];
        }
        else {
          param_3 = -param_4[0xf];
          pbVar4 = pbVar4 + (iVar2 + -1) * param_4[0xf];
          iVar5 = iVar2 - iVar5;
          iStack_40 = -iStack_40;
        }
        if (param_2 == (undefined4 *)0x0) {
          param_2 = (undefined4 *)param_4[0xb];
        }
        else {
          param_2 = (undefined4 *)-param_4[0xb];
          pbVar4 = pbVar4 + (iStack_48 + -1) * param_4[0xb];
          iStack_3c = iStack_48 - iStack_3c;
          local_44 = (undefined4 *)-(int)local_44;
        }
        if (0 < iVar2) {
          iStack_2c = -(iVar5 * iStack_40);
          iStack_18 = iVar2;
          do {
            pbStack_1c = pbVar4;
            if (0 < iStack_48) {
              local_34 = iStack_2c >> 8;
              iStack_20 = iStack_48;
              iStack_30 = -(iStack_3c * (int)local_44);
              do {
                iVar2 = iStack_30 >> 8;
                if (((iVar2 < unaff_ESI) || (iStack_28 <= iVar2)) ||
                   ((pbVar6 = (byte *)(iVar3 + local_34 * *(int *)(iStack_8 + 0x3c) +
                                               iVar2 * *(int *)(iStack_8 + 0x2c)), pbVar6 < local_38
                    || (pbStack_24 <= pbVar6)))) {
                  bVar1 = 0;
                }
                else {
                  bVar1 = *pbVar6;
                }
                uVar7 = (uint)bVar1;
                if (*(int *)(param_6 + 0x1c) < (int)uVar7) {
                  FUN_1001e960(param_4,*(byte *)(*(int *)(iStack_c + 0x3c) * local_34 +
                                                 *(int *)(iStack_c + 0x2c) * iVar2 + iStack_4c),
                               &bStack_59,&bStack_5a,&bStack_5b);
                  if (((int)uVar7 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                    FUN_1001e960(param_4,*pbVar4,(undefined1 *)((int)&uStack_60 + 2),
                                 (undefined1 *)((int)&uStack_60 + 3),&bStack_5c);
                    if (param_5 != 0xff) {
                      uVar7 = (int)(uVar7 * param_5) >> 8;
                    }
                    bStack_59 = (char)(((uint)bStack_59 - (uint)uStack_60._2_1_) * uVar7 >> 8) +
                                uStack_60._2_1_;
                    bStack_5a = (char)(((uint)bStack_5a - (uint)uStack_60._3_1_) * uVar7 >> 8) +
                                uStack_60._3_1_;
                    bStack_5b = (char)(((uint)bStack_5b - (uint)bStack_5c) * uVar7 >> 8) + bStack_5c
                    ;
                  }
                  bVar1 = FUN_1001e9a0(param_4,bStack_59,bStack_5a,bStack_5b);
                  *pbVar4 = bVar1;
                }
                pbVar4 = pbVar4 + (int)param_2;
                iStack_30 = iStack_30 + (int)local_44;
                iStack_20 = iStack_20 + -1;
              } while (iStack_20 != 0);
            }
            pbVar4 = pbStack_1c + param_3;
            iStack_2c = iStack_2c + iStack_40;
            iStack_18 = iStack_18 + -1;
          } while (iStack_18 != 0);
        }
      }
    }
  }
  return;
}


