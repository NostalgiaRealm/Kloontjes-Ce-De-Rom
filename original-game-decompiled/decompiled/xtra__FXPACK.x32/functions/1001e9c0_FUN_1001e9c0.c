
/* ==== FUN_1001e9c0 @ 1001e9c0 ==== 
 * signature: undefined __stdcall FUN_1001e9c0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1001e9c0-1001ee30
 */

void FUN_1001e9c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  byte bStack_3c;
  byte bStack_3b;
  byte bStack_3a;
  byte bStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  char cStack_35;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  byte *pbStack_28;
  uint uStack_24;
  int local_20;
  undefined8 uStack_1c;
  int local_14;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_20 = 0;
  uStack_38 = (undefined1)unaff_EBX;
  uStack_37 = (undefined1)((uint)unaff_EBX >> 8);
  uStack_36 = (undefined1)((uint)unaff_EBX >> 0x10);
  cStack_35 = (char)((uint)unaff_EBX >> 0x18);
  bStack_3c = (byte)unaff_ESI;
  bStack_3b = (byte)((uint)unaff_ESI >> 8);
  bStack_3a = (byte)((uint)unaff_ESI >> 0x10);
  bStack_39 = (byte)((uint)unaff_ESI >> 0x18);
  iVar4 = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  pbVar5 = (byte *)(**(code **)*param_3)(&local_20);
  if (((((uStack_24 == 0) &&
        (uStack_24 = (**(code **)*param_1)(&uStack_24), pbStack_28 == (byte *)0x0)) &&
       (pbVar6 = (byte *)(**(code **)*param_2)(&pbStack_28), iStack_2c == 0)) &&
      ((pbVar5 != (byte *)0x0 && (pbStack_28 != (byte *)0x0)))) &&
     ((pbVar6 != (byte *)0x0 && (iStack_10 = iVar4, 0 < iVar4)))) {
    do {
      if (0 < local_20) {
        local_14 = local_20;
        do {
          if ((int)param_3[7] < (int)(uint)*pbVar6) {
            bStack_3b = pbVar5[2];
            bStack_3a = pbVar5[1];
            bStack_39 = *pbVar5;
            bVar3 = bStack_39;
            if (bStack_39 <= bStack_3a) {
              bVar3 = bStack_3a;
            }
            if (bVar3 <= bStack_3b) {
              bVar3 = bStack_3b;
            }
            uVar8 = (uint)bVar3;
            bVar3 = bStack_39;
            if (bStack_3a <= bStack_39) {
              bVar3 = bStack_3a;
            }
            if (bStack_3b <= bVar3) {
              bVar3 = bStack_3b;
            }
            iVar4 = uVar8 - bVar3;
            if ((iVar4 == 0) || (uVar8 == 0)) {
              uStack_38 = 0;
              uStack_37 = 0;
              uStack_36 = 0;
              cStack_35 = 0;
              uStack_30 = 0;
            }
            else {
              uStack_30 = (iVar4 * 0xff) / (int)uVar8;
              uVar9 = (uint)bStack_3b;
              if (uVar8 == uVar9) {
                iVar4 = (int)(((uint)bStack_3a - (uint)bStack_39) * 0x3c) / iVar4;
              }
              else if (uVar8 == bStack_3a) {
                iVar4 = (int)((bStack_39 - uVar9) * 0x3c) / iVar4 + 0x78;
              }
              else {
                iVar4 = (int)((uVar9 - bStack_3a) * 0x3c) / iVar4 + 0xf0;
              }
              uStack_38 = (undefined1)iVar4;
              uStack_37 = (undefined1)((uint)iVar4 >> 8);
              uStack_36 = (undefined1)((uint)iVar4 >> 0x10);
              cStack_35 = (char)((uint)iVar4 >> 0x18);
              if (iVar4 < 0) {
                iVar4 = iVar4 + 0x168;
                uStack_38 = (undefined1)iVar4;
                uStack_37 = (undefined1)((uint)iVar4 >> 8);
                uStack_36 = (undefined1)((uint)iVar4 >> 0x10);
                cStack_35 = (char)((uint)iVar4 >> 0x18);
              }
            }
            iVar1 = *(int *)(iStack_8 + 4);
            iVar4 = *(int *)(iVar1 + 0x74);
            if (*(int *)(iVar1 + 0x80) == 0xf231) {
              iVar4 = CONCAT13(cStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,uStack_38))) + iVar4;
              uStack_38 = (undefined1)iVar4;
              uStack_37 = (undefined1)((uint)iVar4 >> 8);
              uStack_36 = (undefined1)((uint)iVar4 >> 0x10);
              cStack_35 = (char)((uint)iVar4 >> 0x18);
              if (0x167 < iVar4) {
                iVar4 = iVar4 + -0x168;
                uStack_38 = (undefined1)iVar4;
                uStack_37 = (undefined1)((uint)iVar4 >> 8);
                uStack_36 = (undefined1)((uint)iVar4 >> 0x10);
                cStack_35 = (char)((uint)iVar4 >> 0x18);
              }
              if (cStack_35 < '\0') {
                iVar4 = CONCAT13(cStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,uStack_38))) +
                        0x168;
                uStack_38 = (undefined1)iVar4;
                uStack_37 = (undefined1)((uint)iVar4 >> 8);
                uStack_36 = (undefined1)((uint)iVar4 >> 0x10);
                cStack_35 = (char)((uint)iVar4 >> 0x18);
              }
            }
            else {
              uStack_38 = (undefined1)iVar4;
              uStack_37 = (undefined1)((uint)iVar4 >> 8);
              uStack_36 = (undefined1)((uint)iVar4 >> 0x10);
              cStack_35 = (char)((uint)iVar4 >> 0x18);
            }
            uVar9 = *(uint *)(iVar1 + 0x78);
            if (*(int *)(iVar1 + 0x84) == 0xf231) {
              uStack_30 = *(uint *)(iVar1 + 0x78) + uStack_30;
              if (0xfe < (int)uStack_30) {
                uStack_30 = 0xff;
              }
              if ((int)uStack_30 < 0) {
                uStack_30 = 0;
              }
              uVar9 = uStack_30 & 0xff;
            }
            uStack_30 = uVar9;
            uStack_34 = *(uint *)(iVar1 + 0x7c);
            if (*(int *)(iVar1 + 0x88) == 0xf231) {
              uStack_34 = uStack_34 + uVar8;
              if (0xfe < (int)uStack_34) {
                uStack_34 = 0xff;
              }
              if ((int)uStack_34 < 0) {
                uStack_34 = 0;
              }
              uStack_34 = uStack_34 & 0xff;
            }
            if (uStack_30 == 0) {
              bStack_39 = (byte)uStack_34;
              bStack_3a = (byte)uStack_34;
              bStack_3b = (byte)uStack_34;
            }
            else {
              uStack_1c = FUN_100335b0(CONCAT13(cStack_35,
                                                CONCAT12(uStack_36,CONCAT11(uStack_37,uStack_38))),
                                       0x3c);
              iVar4 = (int)((ulonglong)uStack_1c >> 0x20);
              cVar2 = (char)uStack_34;
              bVar10 = cVar2 - (char)(uStack_34 * uStack_30 >> 8);
              bVar3 = cVar2 - (char)((int)(iVar4 * uStack_34 * uStack_30 * 0x44) >> 0x14);
              bVar7 = cVar2 - (char)((int)((0x3c - iVar4) * uStack_34 * uStack_30 * 0x44) >> 0x14);
              uStack_24 = uStack_34;
              if (0xfe < (int)uStack_34) {
                uStack_24 = 0xff;
              }
              if ((int)uStack_24 < 0) {
                uStack_24 = 0;
              }
              switch((undefined4)uStack_1c) {
              case 0:
                bStack_3b = (byte)uStack_24;
                bStack_3a = bVar7;
                bStack_39 = bVar10;
                break;
              case 1:
                bStack_3a = (byte)uStack_24;
                bStack_3b = bVar3;
                bStack_39 = bVar10;
                break;
              case 2:
                bStack_3a = (byte)uStack_24;
                bStack_3b = bVar10;
                bStack_39 = bVar7;
                break;
              case 3:
                bStack_39 = (byte)uStack_24;
                bStack_3b = bVar10;
                bStack_3a = bVar3;
                break;
              case 4:
                bStack_39 = (byte)uStack_24;
                bStack_3b = bVar7;
                bStack_3a = bVar10;
                break;
              case 5:
                bStack_3b = (byte)uStack_24;
                bStack_3a = bVar10;
                bStack_39 = bVar3;
              }
            }
            if (((int)(uint)*pbVar6 < (int)param_3[6]) || (param_4 != 0xff)) {
              FUN_10032020(param_2,*pbStack_28,&stack0xffffffc2,&stack0xffffffc3,&bStack_3c);
              if (param_4 == 0xff) {
                uVar8 = (uint)*pbVar6;
              }
              else {
                uVar8 = (int)((uint)*pbVar6 * param_4) >> 8;
              }
              bVar3 = (byte)((uint)unaff_EDI >> 0x10);
              bVar7 = (byte)((uint)unaff_EDI >> 0x18);
              bStack_3b = (char)(((uint)bStack_3b - (uint)bVar3) * uVar8 >> 8) + bVar3;
              bStack_3a = (char)(((uint)bStack_3a - (uint)bVar7) * uVar8 >> 8) + bVar7;
              bStack_39 = (char)(((uint)bStack_39 - (uint)bStack_3c) * uVar8 >> 8) + bStack_3c;
            }
            bVar3 = FUN_10032060(param_2,bStack_3b,bStack_3a,bStack_39);
            *pbStack_28 = bVar3;
          }
          pbVar5 = pbVar5 + *(int *)(unaff_retaddr + 0x2c);
          pbStack_28 = pbStack_28 + *(int *)(iStack_4 + 0x2c);
          pbVar6 = pbVar6 + param_1[0xb];
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      pbVar5 = pbVar5 + *(int *)(unaff_retaddr + 0x34);
      pbStack_28 = pbStack_28 + *(int *)(iStack_4 + 0x34);
      pbVar6 = pbVar6 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


