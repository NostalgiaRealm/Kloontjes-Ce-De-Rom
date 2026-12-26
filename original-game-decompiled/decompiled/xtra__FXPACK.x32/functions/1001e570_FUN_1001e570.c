
/* ==== FUN_1001e570 @ 1001e570 ==== 
 * signature: undefined __stdcall FUN_1001e570(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1001e570-1001e9a1
 */

/* WARNING: Removing unreachable block (ram,0x1001e908) */
/* WARNING: Removing unreachable block (ram,0x1001e924) */
/* WARNING: Removing unreachable block (ram,0x1001e940) */

void FUN_1001e570(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  short sVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  int unaff_retaddr;
  int iVar18;
  uint uStack_30;
  int iStack_2c;
  short *psStack_28;
  uint uStack_24;
  int local_20;
  undefined8 uStack_1c;
  int local_14;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_20 = 0;
  iVar5 = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  local_20 = (**(code **)*param_3)(&local_20);
  if (((((uStack_24 == 0) &&
        (pbVar6 = (byte *)(**(code **)*param_1)(&uStack_24), psStack_28 == (short *)0x0)) &&
       (pbVar7 = (byte *)(**(code **)*param_2)(&psStack_28), iStack_2c == 0)) &&
      ((psStack_28 != (short *)0x0 && (pbVar6 != (byte *)0x0)))) &&
     ((pbVar7 != (byte *)0x0 && (iStack_10 = iVar5, 0 < iVar5)))) {
    do {
      if (0 < local_20) {
        local_14 = local_20;
        do {
          if ((int)param_3[7] < (int)(uint)*pbVar7) {
            sVar1 = *psStack_28;
            bVar3 = (char)(sVar1 >> 10) << 3;
            uVar16 = (uint)CONCAT11((char)(sVar1 >> 5),(char)sVar1 << 3);
            uVar12 = uVar16 & 0x1fff;
            bVar9 = (char)(uVar12 >> 8) << 3;
            iVar5 = (uint)CONCAT21((short)(CONCAT13(bVar9,(int3)(uVar12 << 0x10)) >> 0x10),bVar3) <<
                    8;
            bVar11 = (byte)uVar12;
            bVar10 = bVar11;
            if (bVar11 <= bVar9) {
              bVar10 = bVar9;
            }
            if (bVar10 <= bVar3) {
              bVar10 = bVar3;
            }
            uVar12 = (uint)bVar10;
            if (bVar9 <= bVar11) {
              bVar11 = bVar9;
            }
            if (bVar3 <= bVar11) {
              bVar11 = bVar3;
            }
            iVar15 = uVar12 - bVar11;
            if ((iVar15 == 0) || (uVar12 == 0)) {
              iVar15 = 0;
              uStack_30 = 0;
            }
            else {
              uStack_30 = (iVar15 * 0xff) / (int)uVar12;
              uVar14 = (uint)bVar3;
              if (uVar12 == uVar14) {
                iVar15 = (int)(((uint)bVar9 - (uVar16 & 0xff)) * 0x3c) / iVar15;
              }
              else if (uVar12 == bVar9) {
                iVar15 = (int)(((uVar16 & 0xff) - uVar14) * 0x3c) / iVar15 + 0x78;
              }
              else {
                iVar15 = (int)((uVar14 - bVar9) * 0x3c) / iVar15 + 0xf0;
              }
              if (iVar15 < 0) {
                iVar15 = iVar15 + 0x168;
              }
            }
            iVar2 = *(int *)(iStack_8 + 4);
            iVar18 = *(int *)(iVar2 + 0x74);
            if (*(int *)(iVar2 + 0x80) == 0xf231) {
              iVar18 = iVar15 + iVar18;
              if (0x167 < iVar18) {
                iVar18 = iVar18 + -0x168;
              }
              if (iVar18 < 0) {
                iVar18 = iVar18 + 0x168;
              }
            }
            uVar16 = *(uint *)(iVar2 + 0x78);
            if (*(int *)(iVar2 + 0x84) == 0xf231) {
              uStack_30 = *(uint *)(iVar2 + 0x78) + uStack_30;
              if (0xfe < (int)uStack_30) {
                uStack_30 = 0xff;
              }
              if ((int)uStack_30 < 0) {
                uStack_30 = 0;
              }
              uVar16 = uStack_30 & 0xff;
            }
            uStack_30 = uVar16;
            uVar16 = *(uint *)(iVar2 + 0x7c);
            if (*(int *)(iVar2 + 0x88) == 0xf231) {
              uVar16 = uVar16 + uVar12;
              if (0xfe < (int)uVar16) {
                uVar16 = 0xff;
              }
              if ((int)uVar16 < 0) {
                uVar16 = 0;
              }
              uVar16 = uVar16 & 0xff;
            }
            cVar13 = (char)uVar16;
            if (uStack_30 == 0) {
              iVar5 = (uint)CONCAT21((short)(CONCAT12(cVar13,CONCAT11(cVar13,bVar3)) >> 8),cVar13)
                      << 8;
              uVar17 = uStack_1c;
            }
            else {
              uVar17 = FUN_100335b0(iVar18,0x3c);
              uStack_1c._4_4_ = (int)((ulonglong)uVar17 >> 0x20);
              cVar4 = cVar13 - (char)(uVar16 * uStack_30 >> 8);
              cVar8 = cVar13 - (char)((int)(uStack_1c._4_4_ * uVar16 * uStack_30 * 0x44) >> 0x14);
              cVar13 = cVar13 - (char)((int)((0x3c - uStack_1c._4_4_) * uVar16 * uStack_30 * 0x44)
                                      >> 0x14);
              if (0xfe < (int)uVar16) {
                uVar16 = 0xff;
              }
              uStack_24 = uVar16;
              if ((int)uVar16 < 0) {
                uStack_24 = 0;
              }
              uStack_1c._0_4_ = (undefined4)uVar17;
              switch((undefined4)uStack_1c) {
              case 0:
                iVar5 = (uint)CONCAT12(cVar13,CONCAT11(cVar4,(undefined1)uStack_24)) << 8;
                break;
              case 1:
                iVar5 = (uint)CONCAT12((undefined1)uStack_24,CONCAT11(cVar4,cVar8)) << 8;
                break;
              case 2:
                iVar5 = (uint)CONCAT12((undefined1)uStack_24,CONCAT11(cVar13,cVar4)) << 8;
                break;
              case 3:
                iVar5 = (uint)CONCAT12(cVar8,CONCAT11((undefined1)uStack_24,cVar4)) << 8;
                break;
              case 4:
                iVar5 = (uint)CONCAT12(cVar4,CONCAT11((undefined1)uStack_24,cVar13)) << 8;
                break;
              case 5:
                iVar5 = (uint)CONCAT12(cVar4,CONCAT11(cVar8,(undefined1)uStack_24)) << 8;
              }
            }
            uStack_1c = uVar17;
            bVar9 = (byte)((uint)iVar5 >> 8) >> 3;
            if (0x1e < bVar9) {
              bVar9 = 0x1f;
            }
            bVar10 = (byte)((uint)iVar5 >> 0x1b);
            if (0x1e < bVar10) {
              bVar10 = 0x1f;
            }
            bVar11 = (byte)((uint)iVar5 >> 0x10) >> 3;
            if (0x1e < bVar11) {
              bVar11 = 0x1f;
            }
            pbVar6[2] = bVar9;
            pbVar6[1] = bVar10;
            *pbVar6 = bVar11;
          }
          pbVar6 = pbVar6 + *(int *)(iStack_4 + 0x2c);
          psStack_28 = (short *)((int)psStack_28 + *(int *)(unaff_retaddr + 0x2c));
          pbVar7 = pbVar7 + param_1[0xb];
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      pbVar6 = pbVar6 + *(int *)(iStack_4 + 0x34);
      psStack_28 = (short *)((int)psStack_28 + *(int *)(unaff_retaddr + 0x34));
      pbVar7 = pbVar7 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


