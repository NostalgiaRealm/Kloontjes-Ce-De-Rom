
/* ==== FUN_10020370 @ 10020370 ==== 
 * signature: undefined __stdcall FUN_10020370(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10020370-1002073f
 */

void FUN_10020370(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  int unaff_EDI;
  int unaff_retaddr;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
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
  iVar4 = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  local_20 = (**(code **)*param_3)(&local_20);
  if (((((uStack_24 == 0) &&
        (puVar5 = (undefined1 *)(**(code **)*param_1)(&uStack_24), pbStack_28 == (byte *)0x0)) &&
       (pbVar6 = (byte *)(**(code **)*param_2)(&pbStack_28), iStack_2c == 0)) &&
      ((pbStack_28 != (byte *)0x0 && (puVar5 != (undefined1 *)0x0)))) &&
     ((pbVar6 != (byte *)0x0 && (iStack_10 = iVar4, 0 < iVar4)))) {
    do {
      if (0 < local_20) {
        local_14 = local_20;
        do {
          if ((int)param_3[7] < (int)(uint)*pbVar6) {
            FUN_10032020(param_2,*pbStack_28,&stack0xffffffc5,&stack0xffffffc6,&stack0xffffffc7);
            bVar13 = (byte)((uint)unaff_EDI >> 0x18);
            bVar12 = (byte)((uint)unaff_EDI >> 0x10);
            bVar2 = bVar13;
            if (bVar13 <= bVar12) {
              bVar2 = bVar12;
            }
            bVar11 = (byte)((uint)unaff_EDI >> 8);
            if (bVar2 <= bVar11) {
              bVar2 = bVar11;
            }
            uVar8 = (uint)bVar2;
            bVar2 = bVar13;
            if (bVar12 <= bVar13) {
              bVar2 = bVar12;
            }
            if (bVar11 <= bVar2) {
              bVar2 = bVar11;
            }
            iVar4 = uVar8 - bVar2;
            if ((iVar4 == 0) || (uVar8 == 0)) {
              iVar4 = 0;
              uStack_30 = 0;
            }
            else {
              uStack_30 = (iVar4 * 0xff) / (int)uVar8;
              uVar9 = (uint)bVar11;
              if (uVar8 == uVar9) {
                iVar4 = (int)(((uint)bVar12 - (uint)bVar13) * 0x3c) / iVar4;
              }
              else if (uVar8 == bVar12) {
                iVar4 = (int)((bVar13 - uVar9) * 0x3c) / iVar4 + 0x78;
              }
              else {
                iVar4 = (int)((uVar9 - bVar12) * 0x3c) / iVar4 + 0xf0;
              }
              if (iVar4 < 0) {
                iVar4 = iVar4 + 0x168;
              }
            }
            iVar1 = *(int *)(iStack_8 + 4);
            iVar14 = *(int *)(iVar1 + 0x74);
            if (*(int *)(iVar1 + 0x80) == 0xf231) {
              iVar14 = iVar4 + iVar14;
              if (0x167 < iVar14) {
                iVar14 = iVar14 + -0x168;
              }
              if (iVar14 < 0) {
                iVar14 = iVar14 + 0x168;
              }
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
            uVar9 = *(uint *)(iVar1 + 0x7c);
            if (*(int *)(iVar1 + 0x88) == 0xf231) {
              uVar9 = uVar9 + uVar8;
              if (0xfe < (int)uVar9) {
                uVar9 = 0xff;
              }
              if ((int)uVar9 < 0) {
                uVar9 = 0;
              }
              uVar9 = uVar9 & 0xff;
            }
            cVar7 = (char)uVar9;
            if (uStack_30 == 0) {
              unaff_EDI = (uint)CONCAT21(CONCAT11(cVar7,cVar7),cVar7) << 8;
            }
            else {
              uStack_1c = FUN_100335b0(iVar14,0x3c);
              iVar4 = (int)((ulonglong)uStack_1c >> 0x20);
              cVar10 = cVar7 - (char)(uStack_30 * uVar9 >> 8);
              cVar3 = cVar7 - (char)((int)(iVar4 * uStack_30 * uVar9 * 0x44) >> 0x14);
              cVar7 = cVar7 - (char)((int)((0x3c - iVar4) * uStack_30 * uVar9 * 0x44) >> 0x14);
              if (0xfe < (int)uVar9) {
                uVar9 = 0xff;
              }
              uStack_24 = uVar9;
              if ((int)uVar9 < 0) {
                uStack_24 = 0;
              }
              switch((undefined4)uStack_1c) {
              case 0:
                unaff_EDI = (uint)CONCAT12(cVar10,CONCAT11(cVar7,(undefined1)uStack_24)) << 8;
                break;
              case 1:
                unaff_EDI = (uint)CONCAT12(cVar10,CONCAT11((undefined1)uStack_24,cVar3)) << 8;
                break;
              case 2:
                unaff_EDI = (uint)CONCAT12(cVar7,CONCAT11((undefined1)uStack_24,cVar10)) << 8;
                break;
              case 3:
                unaff_EDI = (uint)CONCAT12((undefined1)uStack_24,CONCAT11(cVar3,cVar10)) << 8;
                break;
              case 4:
                unaff_EDI = (uint)CONCAT12((undefined1)uStack_24,CONCAT11(cVar10,cVar7)) << 8;
                break;
              case 5:
                unaff_EDI = (uint)CONCAT12(cVar3,CONCAT11(cVar10,(undefined1)uStack_24)) << 8;
              }
            }
            puVar5[2] = (char)((uint)unaff_EDI >> 8);
            puVar5[1] = (char)((uint)unaff_EDI >> 0x10);
            *puVar5 = (char)((uint)unaff_EDI >> 0x18);
          }
          puVar5 = puVar5 + *(int *)(iStack_4 + 0x2c);
          pbStack_28 = pbStack_28 + *(int *)(unaff_retaddr + 0x2c);
          pbVar6 = pbVar6 + param_1[0xb];
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      puVar5 = puVar5 + *(int *)(iStack_4 + 0x34);
      pbStack_28 = pbStack_28 + *(int *)(unaff_retaddr + 0x34);
      pbVar6 = pbVar6 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


