
/* ==== FUN_1001c500 @ 1001c500 ==== 
 * signature: undefined __stdcall FUN_1001c500(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1001c500-1001c8c0
 */

void FUN_1001c500(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
  char cVar13;
  int iVar14;
  undefined8 uVar15;
  int unaff_retaddr;
  int iVar16;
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
  iVar7 = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  pbVar8 = (byte *)(**(code **)*param_3)(&local_20);
  if (((((uStack_24 == 0) &&
        (puVar9 = (undefined1 *)(**(code **)*param_1)(&uStack_24), pbStack_28 == (byte *)0x0)) &&
       (pbStack_28 = (byte *)(**(code **)*param_2)(&pbStack_28), iStack_2c == 0)) &&
      ((pbVar8 != (byte *)0x0 && (puVar9 != (undefined1 *)0x0)))) &&
     ((pbStack_28 != (byte *)0x0 && (iStack_10 = iVar7, 0 < iVar7)))) {
    do {
      if (0 < local_20) {
        local_14 = local_20;
        do {
          if ((int)param_3[7] < (int)(uint)*pbStack_28) {
            bVar1 = pbVar8[2];
            bVar2 = pbVar8[1];
            bVar3 = *pbVar8;
            iVar7 = (uint)CONCAT12(bVar3,CONCAT11(bVar2,bVar1)) << 8;
            bVar5 = bVar3;
            if (bVar3 <= bVar2) {
              bVar5 = bVar2;
            }
            if (bVar5 <= bVar1) {
              bVar5 = bVar1;
            }
            uVar10 = (uint)bVar5;
            bVar5 = bVar3;
            if (bVar2 <= bVar3) {
              bVar5 = bVar2;
            }
            if (bVar1 <= bVar5) {
              bVar5 = bVar1;
            }
            iVar14 = uVar10 - bVar5;
            if ((iVar14 == 0) || (uVar10 == 0)) {
              iVar14 = 0;
              uStack_30 = 0;
            }
            else {
              uStack_30 = (iVar14 * 0xff) / (int)uVar10;
              uVar11 = (uint)bVar1;
              if (uVar10 == uVar11) {
                iVar14 = (int)(((uint)bVar2 - (uint)bVar3) * 0x3c) / iVar14;
              }
              else if (uVar10 == bVar2) {
                iVar14 = (int)((bVar3 - uVar11) * 0x3c) / iVar14 + 0x78;
              }
              else {
                iVar14 = (int)((uVar11 - bVar2) * 0x3c) / iVar14 + 0xf0;
              }
              if (iVar14 < 0) {
                iVar14 = iVar14 + 0x168;
              }
            }
            iVar4 = *(int *)(iStack_8 + 4);
            iVar16 = *(int *)(iVar4 + 0x74);
            if (*(int *)(iVar4 + 0x80) == 0xf231) {
              iVar16 = iVar14 + iVar16;
              if (0x167 < iVar16) {
                iVar16 = iVar16 + -0x168;
              }
              if (iVar16 < 0) {
                iVar16 = iVar16 + 0x168;
              }
            }
            uVar11 = *(uint *)(iVar4 + 0x78);
            if (*(int *)(iVar4 + 0x84) == 0xf231) {
              uStack_30 = *(uint *)(iVar4 + 0x78) + uStack_30;
              if (0xfe < (int)uStack_30) {
                uStack_30 = 0xff;
              }
              if ((int)uStack_30 < 0) {
                uStack_30 = 0;
              }
              uVar11 = uStack_30 & 0xff;
            }
            uStack_30 = uVar11;
            uVar11 = *(uint *)(iVar4 + 0x7c);
            if (*(int *)(iVar4 + 0x88) == 0xf231) {
              uVar11 = uVar11 + uVar10;
              if (0xfe < (int)uVar11) {
                uVar11 = 0xff;
              }
              if ((int)uVar11 < 0) {
                uVar11 = 0;
              }
              uVar11 = uVar11 & 0xff;
            }
            cVar6 = (char)uVar11;
            if (uStack_30 == 0) {
              iVar7 = (uint)CONCAT21((short)(CONCAT12(cVar6,CONCAT11(cVar6,bVar1)) >> 8),cVar6) << 8
              ;
              uVar15 = uStack_1c;
            }
            else {
              uVar15 = FUN_100335b0(iVar16,0x3c);
              cVar12 = cVar6 - (char)(uVar11 * uStack_30 >> 8);
              uStack_1c._4_4_ = (int)((ulonglong)uVar15 >> 0x20);
              cVar13 = cVar6 - (char)((int)(uStack_1c._4_4_ * uVar11 * uStack_30 * 0x44) >> 0x14);
              cVar6 = cVar6 - (char)((int)((0x3c - uStack_1c._4_4_) * uVar11 * uStack_30 * 0x44) >>
                                    0x14);
              if (0xfe < (int)uVar11) {
                uVar11 = 0xff;
              }
              uStack_24 = uVar11;
              if ((int)uVar11 < 0) {
                uStack_24 = 0;
              }
              uStack_1c._0_4_ = (undefined4)uVar15;
              switch((undefined4)uStack_1c) {
              case 0:
                iVar7 = (uint)CONCAT12(cVar12,CONCAT11(cVar6,(undefined1)uStack_24)) << 8;
                break;
              case 1:
                iVar7 = (uint)CONCAT12(cVar12,CONCAT11((undefined1)uStack_24,cVar13)) << 8;
                break;
              case 2:
                iVar7 = (uint)CONCAT12(cVar6,CONCAT11((undefined1)uStack_24,cVar12)) << 8;
                break;
              case 3:
                iVar7 = (uint)CONCAT12((undefined1)uStack_24,CONCAT11(cVar13,cVar12)) << 8;
                break;
              case 4:
                iVar7 = (uint)CONCAT12((undefined1)uStack_24,CONCAT11(cVar12,cVar6)) << 8;
                break;
              case 5:
                iVar7 = (uint)CONCAT12(cVar13,CONCAT11(cVar12,(undefined1)uStack_24)) << 8;
              }
            }
            uStack_1c = uVar15;
            puVar9[2] = (char)((uint)iVar7 >> 8);
            puVar9[1] = (char)((uint)iVar7 >> 0x10);
            *puVar9 = (char)((uint)iVar7 >> 0x18);
          }
          pbVar8 = pbVar8 + *(int *)(unaff_retaddr + 0x2c);
          puVar9 = puVar9 + *(int *)(iStack_4 + 0x2c);
          pbStack_28 = pbStack_28 + param_1[0xb];
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      pbVar8 = pbVar8 + *(int *)(unaff_retaddr + 0x34);
      puVar9 = puVar9 + *(int *)(iStack_4 + 0x34);
      pbStack_28 = pbStack_28 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


