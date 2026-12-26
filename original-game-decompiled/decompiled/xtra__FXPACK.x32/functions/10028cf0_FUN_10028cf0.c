
/* ==== FUN_10028cf0 @ 10028cf0 ==== 
 * signature: undefined __stdcall FUN_10028cf0(int * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10028cf0-10029216
 */

void FUN_10028cf0(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_EBX;
  uint unaff_EBP;
  byte *pbVar7;
  uint unaff_ESI;
  uint unaff_EDI;
  bool bVar8;
  int unaff_retaddr;
  undefined4 uStack_78;
  byte bVar9;
  byte bStack_68;
  byte bStack_67;
  byte bStack_66;
  byte bStack_65;
  byte *pbStack_60;
  byte *pbStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  undefined4 *local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  
  local_50 = 0;
  bStack_68 = (byte)unaff_EBX;
  bStack_67 = (byte)((uint)unaff_EBX >> 8);
  bStack_66 = (byte)((uint)unaff_EBX >> 0x10);
  bStack_65 = (byte)((uint)unaff_EBX >> 0x18);
  uStack_78 = (int *)0x10028d0b;
  iVar3 = FUN_1002e400((int)(param_4 + 1));
  uStack_78 = (int *)0x10028d15;
  local_44 = FUN_1002e3f0((int)(param_4 + 1));
  uStack_78 = &local_50;
  local_40 = (undefined4 *)*param_2;
  iVar4 = (*(code *)*local_40)();
  if (((((iStack_54 == 0) && (iStack_54 = (**(code **)*param_4)(&iStack_54), iStack_58 == 0)) &&
       (iStack_54 = (**(code **)*param_1)(&iStack_58), pbStack_5c == (byte *)0x0)) &&
      ((iVar4 != 0 && (iStack_58 != 0)))) && (iStack_54 != 0)) {
    piVar1 = param_1 + 1;
    FUN_1002e3f0((int)(param_1 + 0x10));
    FUN_1002e3d0((int)piVar1);
    FUN_1002e3b0(piVar1);
    (**(code **)(*param_1 + 4))(&pbStack_5c);
    FUN_1002e400((int)piVar1);
    (**(code **)(local_50 + 4))(&pbStack_60);
    FUN_1002e400(iStack_c + 4);
    iStack_54 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
    iVar4 = FUN_1002e3b0(param_4 + 1);
    iStack_48 = (int)param_2 + (unaff_retaddr - iVar4);
    iVar4 = FUN_1002e3c0((int)(param_4 + 1));
    iVar4 = (int)param_1 + (param_3 - iVar4);
    local_50 = *(int *)(*(int *)(iStack_10 + 4) + 0x78);
    iStack_4c = *(int *)(*(int *)(iStack_10 + 4) + 0x7c);
    if (param_3 == 0) {
      iStack_28 = param_1[0xf];
    }
    else {
      iStack_28 = -param_1[0xf];
      pbStack_5c = pbStack_5c + (iVar3 + -1) * param_1[0xf];
    }
    iStack_2c = param_1[0xb];
    if (param_2 != (undefined4 *)0x0) {
      iVar6 = (iStack_58 + -1) * iStack_2c;
      iStack_2c = -iStack_2c;
      pbStack_5c = pbStack_5c + iVar6;
    }
    iVar6 = param_4[0xf];
    bVar8 = param_3 != 0;
    param_3 = iVar6;
    if (bVar8) {
      pbStack_60 = pbStack_60 + (iVar3 + -1) * iVar6;
      iVar4 = iVar3 - iVar4;
      iStack_4c = -iStack_4c;
      param_3 = -iVar6;
    }
    if (param_2 == (undefined4 *)0x0) {
      param_2 = (undefined4 *)param_4[0xb];
    }
    else {
      param_2 = (undefined4 *)-param_4[0xb];
      pbStack_60 = pbStack_60 + (iStack_58 + -1) * param_4[0xb];
      iStack_48 = iStack_58 - iStack_48;
      local_50 = -local_50;
    }
    if (0 < iVar3) {
      iStack_34 = -(iVar4 * iStack_4c);
      iStack_18 = iVar3;
      do {
        pbStack_20 = pbStack_60;
        pbStack_1c = pbStack_5c;
        if (0 < iStack_58) {
          iStack_38 = -(local_50 * iStack_48);
          iStack_24 = iStack_58;
          do {
            uVar5 = (uint)*pbStack_5c;
            if (*(int *)(param_6 + 0x1c) < (int)uVar5) {
              local_44 = *(int *)(iStack_c + 0x3c);
              iStack_30 = *(int *)(iStack_c + 0x2c);
              iStack_3c = iStack_34 + (iStack_34 >> 8) * -0x100;
              iVar3 = iStack_38 + (iStack_38 >> 8) * -0x100;
              iVar4 = iVar3 * iStack_3c >> 8;
              local_40 = (undefined4 *)(iStack_3c - iVar4);
              iVar3 = iVar3 - iVar4;
              iStack_3c = (0x100 - iVar3) - iStack_3c;
              pbVar7 = (byte *)(iStack_54 +
                               (iStack_34 >> 8) * local_44 + iStack_30 * (iStack_38 >> 8));
              FUN_10032020(param_4,*pbVar7,(undefined1 *)((int)&uStack_78 + 3),&stack0xffffff91,
                           &stack0xffffff95);
              FUN_10032020(param_4,pbVar7[local_44],&stack0xffffff8c,&stack0xffffff8e,
                           &stack0xffffff92);
              pbVar7 = pbVar7 + iStack_30;
              FUN_10032020(param_4,*pbVar7,(undefined1 *)((int)&uStack_78 + 2),&stack0xffffff8f,
                           &stack0xffffff93);
              FUN_10032020(param_4,pbVar7[local_44],&stack0xffffff8d,&stack0xffffff90,
                           &stack0xffffff94);
              bStack_65 = (byte)(((uint)uStack_78 >> 0x10 & 0xff) * iVar3 +
                                 ((uint)uStack_78 >> 0x18) * iStack_3c +
                                 (unaff_EBP & 0xff) * (int)local_40 +
                                 (unaff_EBP >> 8 & 0xff) * iVar4 >> 8);
              bStack_66 = (byte)((unaff_EBP >> 0x10 & 0xff) * (int)local_40 +
                                 (unaff_EBP >> 0x18) * iVar3 + (unaff_EDI & 0xff) * iVar4 +
                                 (unaff_EDI >> 8 & 0xff) * iStack_3c >> 8);
              bStack_67 = (byte)((unaff_EDI >> 0x10 & 0xff) * (int)local_40 +
                                 (unaff_EDI >> 0x18) * iVar3 + (unaff_ESI & 0xff) * iVar4 +
                                 (unaff_ESI >> 8 & 0xff) * iStack_3c >> 8);
              if (((int)uVar5 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                FUN_10032020(param_4,*pbStack_60,&stack0xffffff96,&stack0xffffff97,&bStack_68);
                if (param_5 != 0xff) {
                  uVar5 = (int)(param_5 * uVar5) >> 8;
                }
                bVar2 = (byte)(unaff_ESI >> 0x10);
                bVar9 = (byte)(unaff_ESI >> 0x18);
                bStack_65 = (char)(((uint)bStack_65 - (uint)bVar2) * uVar5 >> 8) + bVar2;
                bStack_66 = (char)(((uint)bStack_66 - (uint)bVar9) * uVar5 >> 8) + bVar9;
                bStack_67 = (char)(((uint)bStack_67 - (uint)bStack_68) * uVar5 >> 8) + bStack_68;
              }
              bVar2 = FUN_10032060(param_4,bStack_65,bStack_66,bStack_67);
              *pbStack_60 = bVar2;
            }
            pbStack_60 = pbStack_60 + (int)param_2;
            pbStack_5c = pbStack_5c + iStack_2c;
            iStack_38 = iStack_38 + local_50;
            iStack_24 = iStack_24 + -1;
          } while (iStack_24 != 0);
        }
        pbStack_60 = pbStack_20 + param_3;
        pbStack_5c = pbStack_1c + iStack_28;
        iStack_34 = iStack_34 + iStack_4c;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return;
}


