
/* ==== FUN_10013a50 @ 10013a50 ==== 
 * signature: undefined __stdcall FUN_10013a50(int * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10013a50-10013ddd
 */

void FUN_10013a50(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar8;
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
  int local_44;
  int local_40;
  byte *local_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  byte *pbStack_24;
  int iStack_20;
  byte *pbStack_1c;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  
  local_44 = 0;
  uStack_58 = (undefined1)unaff_EDI;
  uStack_57 = (undefined1)((uint)unaff_EDI >> 8);
  uStack_56 = (undefined1)((uint)unaff_EDI >> 0x10);
  uStack_55 = (undefined1)((uint)unaff_EDI >> 0x18);
  bStack_5c = (byte)unaff_EBP;
  bStack_5b = (byte)((uint)unaff_EBP >> 8);
  bStack_5a = (byte)((uint)unaff_EBP >> 0x10);
  bStack_59 = (byte)((uint)unaff_EBP >> 0x18);
  uStack_60 = (int *)0x10013a6b;
  local_40 = FUN_10006440((int)(param_4 + 1));
  uStack_60 = (int *)0x10013a77;
  local_38 = FUN_10006430((int)(param_4 + 1));
  uStack_60 = &local_44;
  local_3c = (byte *)*param_2;
  iVar2 = (**(code **)local_3c)();
  if (((((iStack_48 == 0) && (pbVar3 = (byte *)(**(code **)*param_4)(&iStack_48), iStack_4c == 0))
       && (iVar4 = (**(code **)*param_1)(&iStack_4c), unaff_EBX == 0)) &&
      ((iVar2 != 0 && (pbVar3 != (byte *)0x0)))) && (iVar4 != 0)) {
    iVar2 = FUN_10006430((int)(param_1 + 0x10));
    iStack_20 = FUN_10006410((int)(param_1 + 1));
    iStack_20 = iStack_20 - (iVar2 >> 1);
    iVar4 = FUN_100063f0(param_1 + 1);
    pbStack_24 = (byte *)(iVar4 - (iVar2 >> 1));
    local_38 = (**(code **)(*param_1 + 4))(&stack0xffffffb0);
    iVar2 = FUN_10006440((int)(param_1 + 1));
    iStack_20 = iVar2 * param_1[0xe] + local_38;
    (**(code **)(iStack_4c + 4))(&stack0xffffffac);
    FUN_10006440(iStack_c + 4);
    iStack_20 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
    iVar2 = *(int *)(*(int *)(iStack_10 + 4) + 0x6c);
    iVar4 = FUN_100063f0(param_4 + 1);
    local_40 = (int)param_2 + (unaff_retaddr - iVar4);
    iVar4 = FUN_10006400((int)(param_4 + 1));
    iVar4 = (int)param_1 + (param_3 - iVar4);
    bVar8 = param_3 != 0;
    iStack_48 = *(int *)(*(int *)(iStack_10 + 4) + 0x58);
    local_44 = *(int *)(*(int *)(iStack_10 + 4) + 0x5c);
    param_3 = param_4[0xf];
    if (bVar8) {
      iVar5 = (unaff_ESI + -1) * param_3;
      param_3 = -param_3;
      pbVar3 = pbVar3 + iVar5;
      iVar4 = unaff_ESI - iVar4;
      local_44 = -local_44;
    }
    if (param_2 == (undefined4 *)0x0) {
      param_2 = (undefined4 *)param_4[0xb];
    }
    else {
      param_2 = (undefined4 *)-param_4[0xb];
      pbVar3 = pbVar3 + (iStack_4c + -1) * param_4[0xb];
      local_40 = iStack_4c - local_40;
      iStack_48 = -iStack_48;
    }
    if (0 < unaff_ESI) {
      iStack_30 = -(iVar4 * local_44);
      iStack_18 = unaff_ESI;
      do {
        pbStack_1c = pbVar3;
        if (0 < iStack_4c) {
          local_38 = iStack_30 >> 8;
          iStack_34 = -(local_40 * iStack_48);
          iVar4 = iStack_4c;
          do {
            iVar5 = iStack_34 >> 8;
            if (((iVar5 < iStack_2c) || (iStack_28 <= iVar5)) ||
               ((pbVar6 = (byte *)(iVar2 + param_1[0xb] * iVar5 + param_1[0xf] * local_38),
                pbVar6 < local_3c || (pbStack_24 <= pbVar6)))) {
              bVar1 = 0;
            }
            else {
              bVar1 = *pbVar6;
            }
            uVar7 = (uint)bVar1;
            if (*(int *)(param_6 + 0x1c) < (int)uVar7) {
              pbVar6 = (byte *)(*(int *)(iStack_c + 0x3c) * local_38 +
                                *(int *)(iStack_c + 0x2c) * iVar5 + iStack_20);
              bStack_5b = *pbVar6;
              bStack_5a = pbVar6[1];
              bStack_59 = pbVar6[2];
              if (((int)uVar7 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                FUN_1001e960(param_4,*pbVar3,(undefined1 *)((int)&uStack_60 + 2),
                             (undefined1 *)((int)&uStack_60 + 3),&bStack_5c);
                if (param_5 != 0xff) {
                  uVar7 = (int)(param_5 * uVar7) >> 8;
                }
                bStack_59 = (char)(((uint)bStack_59 - (uint)uStack_60._2_1_) * uVar7 >> 8) +
                            uStack_60._2_1_;
                bStack_5a = (char)(((uint)bStack_5a - (uint)uStack_60._3_1_) * uVar7 >> 8) +
                            uStack_60._3_1_;
                bStack_5b = (char)(((uint)bStack_5b - (uint)bStack_5c) * uVar7 >> 8) + bStack_5c;
              }
              bVar1 = FUN_1001e9a0(param_4,bStack_59,bStack_5a,bStack_5b);
              *pbVar3 = bVar1;
            }
            pbVar3 = pbVar3 + (int)param_2;
            iStack_34 = iStack_34 + iStack_48;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        pbVar3 = pbStack_1c + param_3;
        iStack_30 = iStack_30 + local_44;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return;
}


