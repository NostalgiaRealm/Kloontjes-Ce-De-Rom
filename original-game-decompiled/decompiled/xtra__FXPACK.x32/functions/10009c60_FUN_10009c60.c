
/* ==== FUN_10009c60 @ 10009c60 ==== 
 * signature: undefined __stdcall FUN_10009c60(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, ushort * param_5)
 * body: 10009c60-1000a00b
 */

void FUN_10009c60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 ushort *param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_EBX;
  ushort *puVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  byte bVar9;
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
  uint local_18;
  int iStack_14;
  undefined4 local_10;
  int local_8;
  int iStack_4;
  
  local_8 = 0;
  local_18 = 0;
  uStack_24 = (undefined1)unaff_EBX;
  uStack_23 = (undefined1)((uint)unaff_EBX >> 8);
  uStack_22 = (undefined1)((uint)unaff_EBX >> 0x10);
  uStack_21 = (undefined1)((uint)unaff_EBX >> 0x18);
  bStack_28 = (byte)unaff_ESI;
  bStack_27 = (byte)((uint)unaff_ESI >> 8);
  bStack_26 = (byte)((uint)unaff_ESI >> 0x10);
  bStack_25 = (byte)((uint)unaff_ESI >> 0x18);
  local_10 = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  pbVar2 = (byte *)(**(code **)*param_3)(&local_18);
  if ((((iStack_1c == 0) && (pbVar3 = (byte *)(**(code **)*param_1)(&iStack_1c), iStack_20 == 0)) &&
      (pbVar4 = (byte *)(**(code **)*param_2)(&iStack_20),
      CONCAT13(uStack_21,CONCAT12(uStack_22,CONCAT11(uStack_23,uStack_24))) == 0)) &&
     (((pbVar2 != (byte *)0x0 && (pbVar3 != (byte *)0x0)) &&
      ((pbVar4 != (byte *)0x0 && (0 < iStack_1c)))))) {
    do {
      do {
        local_18 = (uint)(*param_5 == 0);
        uVar7 = (uint)*param_5;
        pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x2c) * uVar7;
        pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c) * uVar7;
        pbVar4 = pbVar4 + param_1[0xb] * uVar7;
        puVar8 = param_5 + 1;
        while( true ) {
          if (*puVar8 == 0) {
            local_18 = local_18 + 1;
          }
          else {
            iStack_20 = 0;
            if (*puVar8 != 0) {
              do {
                FUN_10032020(param_3,*pbVar2,&bStack_25,&bStack_26,&bStack_27);
                iVar6 = *(int *)(local_8 + 4);
                iVar5 = (uint)bStack_25 + *(int *)(iVar6 + 0x74);
                if (0xfe < iVar5) {
                  iVar5 = 0xff;
                }
                if (iVar5 < 0) {
                  iVar5 = 0;
                }
                bStack_25 = (byte)iVar5;
                iVar5 = (uint)bStack_26 + *(int *)(iVar6 + 0x78);
                if (0xfe < iVar5) {
                  iVar5 = 0xff;
                }
                if (iVar5 < 0) {
                  iVar5 = 0;
                }
                bStack_26 = (byte)iVar5;
                iVar6 = (uint)bStack_27 + *(int *)(iVar6 + 0x7c);
                if (0xfe < iVar6) {
                  iVar6 = 0xff;
                }
                if (iVar6 < 0) {
                  iVar6 = 0;
                }
                bStack_27 = (byte)iVar6;
                FUN_10032020(param_3,*pbVar3,&stack0xffffffd6,&stack0xffffffd7,&bStack_28);
                if (param_4 == 0xff) {
                  uVar7 = (uint)*pbVar4;
                }
                else {
                  uVar7 = (int)((uint)*pbVar4 * param_4) >> 8;
                }
                bVar1 = (byte)((uint)unaff_EDI >> 0x10);
                bVar9 = (byte)((uint)unaff_EDI >> 0x18);
                bStack_25 = (char)(((uint)bStack_25 - (uint)bVar1) * uVar7 >> 8) + bVar1;
                bStack_26 = (char)(((uint)bStack_26 - (uint)bVar9) * uVar7 >> 8) + bVar9;
                bStack_27 = (char)(((uint)bStack_27 - (uint)bStack_28) * uVar7 >> 8) + bStack_28;
                bVar1 = FUN_10032060(param_3,bStack_25,bStack_26,bStack_27);
                *pbVar3 = bVar1;
                iStack_20 = iStack_20 + 1;
                pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x2c);
                pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c);
                pbVar4 = pbVar4 + param_1[0xb];
              } while (iStack_20 < (int)(uint)*puVar8);
            }
          }
          param_5 = puVar8 + 1;
          if (0xfe < param_4) {
            if (*param_5 == 0) {
              local_18 = local_18 + 1;
            }
            else {
              iStack_20 = 0;
              if (*param_5 != 0) {
                do {
                  FUN_10032020(param_3,*pbVar2,&bStack_25,&bStack_26,&bStack_27);
                  iVar6 = *(int *)(local_8 + 4);
                  iVar5 = (uint)bStack_25 + *(int *)(iVar6 + 0x74);
                  if (0xfe < iVar5) {
                    iVar5 = 0xff;
                  }
                  if (iVar5 < 0) {
                    iVar5 = 0;
                  }
                  bStack_25 = (byte)iVar5;
                  iVar5 = (uint)bStack_26 + *(int *)(iVar6 + 0x78);
                  if (0xfe < iVar5) {
                    iVar5 = 0xff;
                  }
                  if (iVar5 < 0) {
                    iVar5 = 0;
                  }
                  bStack_26 = (byte)iVar5;
                  iVar6 = (uint)bStack_27 + *(int *)(iVar6 + 0x7c);
                  if (0xfe < iVar6) {
                    iVar6 = 0xff;
                  }
                  if (iVar6 < 0) {
                    iVar6 = 0;
                  }
                  bStack_27 = (byte)iVar6;
                  bVar1 = FUN_10032060(param_3,bStack_25,bStack_26,bStack_27);
                  *pbVar3 = bVar1;
                  iStack_20 = iStack_20 + 1;
                  pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x2c);
                  pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c);
                  pbVar4 = pbVar4 + param_1[0xb];
                } while (iStack_20 < (int)(uint)*param_5);
              }
            }
            param_5 = puVar8 + 2;
            goto LAB_10009fd8;
          }
          if (iStack_14 != 0) break;
          iStack_14 = 1;
          puVar8 = param_5;
        }
        iStack_14 = 0;
LAB_10009fd8:
      } while ((int)local_18 < 3);
      pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x34);
      pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x34);
      pbVar4 = pbVar4 + param_1[0xd];
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  return;
}


