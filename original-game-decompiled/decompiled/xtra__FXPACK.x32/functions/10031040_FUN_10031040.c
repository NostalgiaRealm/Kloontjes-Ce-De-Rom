
/* ==== FUN_10031040 @ 10031040 ==== 
 * signature: undefined __stdcall FUN_10031040(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10031040-10031309
 */

void FUN_10031040(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_EBX;
  undefined4 *puVar9;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  byte bVar10;
  byte bStack_28;
  byte bStack_27;
  byte bStack_26;
  byte bStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 local_c;
  int iStack_8;
  int local_4;
  
  local_c = 0;
  uStack_24 = (undefined1)unaff_EBX;
  uStack_23 = (undefined1)((uint)unaff_EBX >> 8);
  uStack_22 = (undefined1)((uint)unaff_EBX >> 0x10);
  uStack_21 = (undefined1)((uint)unaff_EBX >> 0x18);
  bStack_28 = (byte)unaff_ESI;
  bStack_27 = (byte)((uint)unaff_ESI >> 8);
  bStack_26 = (byte)((uint)unaff_ESI >> 0x10);
  bStack_25 = (byte)((uint)unaff_ESI >> 0x18);
  puVar9 = param_2 + 1;
  FUN_1002e400((int)puVar9);
  local_4 = FUN_1002e3f0((int)puVar9);
  pbVar4 = (byte *)(**(code **)*param_3)(&local_c);
  if (((((iStack_10 == 0) && (pbVar5 = (byte *)(**(code **)*param_1)(&iStack_10), iStack_14 == 0))
       && (pbVar6 = (byte *)(**(code **)*param_2)(&iStack_14), iStack_18 == 0)) &&
      ((pbVar4 != (byte *)0x0 && (pbVar5 != (byte *)0x0)))) && (pbVar6 != (byte *)0x0)) {
    iStack_14 = FUN_1002e3c0((int)puVar9);
    FUN_1002e3e0((int)puVar9);
    iVar8 = *(int *)(iStack_8 + 4);
    iVar1 = *(int *)(iVar8 + 0x54);
    iStack_20 = *(int *)(iVar8 + 0x50);
    iVar8 = (*(int *)(iVar8 + 0x58) + iStack_14) % (iVar1 + iStack_20);
    if (iVar1 < iVar8) {
      uStack_24 = 0;
      uStack_23 = 0;
      uStack_22 = 0;
      uStack_21 = 0;
      iStack_20 = (iStack_20 - iVar8) + iVar1;
    }
    else {
      iVar1 = iVar1 - iVar8;
      uStack_24 = (undefined1)iVar1;
      uStack_23 = (undefined1)((uint)iVar1 >> 8);
      uStack_22 = (undefined1)((uint)iVar1 >> 0x10);
      uStack_21 = (undefined1)((uint)iVar1 >> 0x18);
    }
    iStack_1c = FUN_1002e400((int)puVar9);
    while (iStack_1c != 0) {
      if (iStack_1c < CONCAT13(uStack_21,CONCAT12(uStack_22,CONCAT11(uStack_23,uStack_24)))) {
        uStack_24 = (undefined1)iStack_1c;
        uStack_23 = (undefined1)((uint)iStack_1c >> 8);
        uStack_22 = (undefined1)((uint)iStack_1c >> 0x10);
        uStack_21 = (undefined1)((uint)iStack_1c >> 0x18);
      }
      if (CONCAT13(uStack_21,CONCAT12(uStack_22,CONCAT11(uStack_23,uStack_24))) != 0) {
        iVar1 = CONCAT13(uStack_21,CONCAT12(uStack_22,CONCAT11(uStack_23,uStack_24)));
        pbVar6 = pbVar6 + param_1[0xf] * iVar1;
        pbVar4 = pbVar4 + *(int *)(unaff_retaddr + 0x3c) * iVar1;
        iStack_1c = iStack_1c - iVar1;
        pbVar5 = pbVar5 + *(int *)(local_4 + 0x3c) * iVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iStack_8 + 4) + 0x54);
      uStack_24 = (undefined1)uVar2;
      uStack_23 = (undefined1)((uint)uVar2 >> 8);
      uStack_22 = (undefined1)((uint)uVar2 >> 0x10);
      uStack_21 = (undefined1)((uint)uVar2 >> 0x18);
      if (iStack_1c < iStack_20) {
        iStack_20 = iStack_1c;
      }
      if (iStack_20 != 0) {
        iStack_1c = iStack_1c - iStack_20;
        do {
          if (0 < iStack_10) {
            iStack_14 = iStack_10;
            do {
              if ((int)param_3[7] < (int)(uint)*pbVar6) {
                bStack_25 = pbVar4[2];
                bStack_26 = pbVar4[1];
                bStack_27 = *pbVar4;
                if (((int)(uint)*pbVar6 < (int)param_3[6]) || (param_4 != 0xff)) {
                  FUN_10032020(param_2,*pbVar5,&stack0xffffffd6,&stack0xffffffd7,&bStack_28);
                  if (param_4 == 0xff) {
                    uVar7 = (uint)*pbVar6;
                  }
                  else {
                    uVar7 = (int)((uint)*pbVar6 * param_4) >> 8;
                  }
                  bVar3 = (byte)((uint)unaff_EDI >> 0x10);
                  bVar10 = (byte)((uint)unaff_EDI >> 0x18);
                  bStack_25 = (char)(((uint)bStack_25 - (uint)bVar3) * uVar7 >> 8) + bVar3;
                  bStack_26 = (char)(((uint)bStack_26 - (uint)bVar10) * uVar7 >> 8) + bVar10;
                  bStack_27 = (char)(((uint)bStack_27 - (uint)bStack_28) * uVar7 >> 8) + bStack_28;
                }
                bVar3 = FUN_10032060(param_2,bStack_25,bStack_26,bStack_27);
                *pbVar5 = bVar3;
              }
              pbVar4 = pbVar4 + *(int *)(unaff_retaddr + 0x2c);
              pbVar5 = pbVar5 + *(int *)(local_4 + 0x2c);
              pbVar6 = pbVar6 + param_1[0xb];
              iStack_14 = iStack_14 + -1;
            } while (iStack_14 != 0);
          }
          pbVar4 = pbVar4 + *(int *)(unaff_retaddr + 0x34);
          pbVar5 = pbVar5 + *(int *)(local_4 + 0x34);
          pbVar6 = pbVar6 + param_1[0xd];
          iStack_20 = iStack_20 + -1;
        } while (iStack_20 != 0);
      }
      iStack_20 = *(int *)(*(int *)(iStack_8 + 4) + 0x50);
    }
  }
  return;
}


