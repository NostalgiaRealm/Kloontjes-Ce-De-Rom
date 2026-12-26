
/* ==== FUN_1001d700 @ 1001d700 ==== 
 * signature: undefined __stdcall FUN_1001d700(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1001d700-1001dbfb
 */

/* WARNING: Removing unreachable block (ram,0x1001da97) */
/* WARNING: Removing unreachable block (ram,0x1001dab3) */
/* WARNING: Removing unreachable block (ram,0x1001dacf) */

void FUN_1001d700(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint3 uVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  ushort *puVar8;
  byte *pbVar9;
  uint uVar10;
  char cVar11;
  byte bVar12;
  byte bVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  undefined8 uVar17;
  int unaff_retaddr;
  byte bVar18;
  int iVar19;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  short *psStack_24;
  int iStack_20;
  undefined8 local_1c;
  int local_14;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_1c = local_1c & 0xffffffff00000000;
  iVar6 = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  uVar7 = (**(code **)*param_3)(&local_1c);
  local_1c = CONCAT44(local_1c._4_4_,uVar7);
  if (((((iStack_20 == 0) &&
        (puVar8 = (ushort *)(**(code **)*param_1)(&iStack_20), psStack_24 == (short *)0x0)) &&
       (pbVar9 = (byte *)(**(code **)*param_2)(&psStack_24), iStack_28 == 0)) &&
      ((psStack_24 != (short *)0x0 && (puVar8 != (ushort *)0x0)))) &&
     ((pbVar9 != (byte *)0x0 && (iStack_10 = iVar6, 0 < iVar6)))) {
    do {
      if (0 < iStack_20) {
        local_14 = iStack_20;
        do {
          if ((int)param_3[7] < (int)(uint)*pbVar9) {
            uVar5 = *psStack_24 >> 5;
            uVar10 = CONCAT11((char)*psStack_24 << 3,(char)uVar5) & 0xff1f;
            bVar12 = (char)uVar10 << 3;
            bVar18 = (byte)(uVar10 >> 8);
            bVar3 = (char)(uVar5 >> 5) << 3;
            iVar6 = (uint)CONCAT21(CONCAT11(bVar18,bVar12),bVar3) << 8;
            bVar13 = bVar18;
            if (bVar18 <= bVar12) {
              bVar13 = bVar12;
            }
            if (bVar13 <= bVar3) {
              bVar13 = bVar3;
            }
            uVar10 = (uint)bVar13;
            bVar13 = bVar18;
            if (bVar12 <= bVar18) {
              bVar13 = bVar12;
            }
            if (bVar3 <= bVar13) {
              bVar13 = bVar3;
            }
            iVar16 = uVar10 - bVar13;
            if ((iVar16 == 0) || (uVar10 == 0)) {
              iVar16 = 0;
              uStack_2c = 0;
            }
            else {
              uStack_2c = (iVar16 * 0xff) / (int)uVar10;
              uVar15 = (uint)bVar3;
              if (uVar15 == uVar10) {
                iVar16 = (int)(((uint)bVar12 - (uint)bVar18) * 0x3c) / iVar16;
              }
              else if (bVar12 == uVar10) {
                iVar16 = (int)((bVar18 - uVar15) * 0x3c) / iVar16 + 0x78;
              }
              else {
                iVar16 = (int)((uVar15 - bVar12) * 0x3c) / iVar16 + 0xf0;
              }
              if (iVar16 < 0) {
                iVar16 = iVar16 + 0x168;
              }
            }
            iVar1 = *(int *)(iStack_8 + 4);
            iVar19 = *(int *)(iVar1 + 0x74);
            if (*(int *)(iVar1 + 0x80) == 0xf231) {
              iVar19 = iVar16 + iVar19;
              if (0x167 < iVar19) {
                iVar19 = iVar19 + -0x168;
              }
              if (iVar19 < 0) {
                iVar19 = iVar19 + 0x168;
              }
            }
            uVar15 = *(uint *)(iVar1 + 0x78);
            if (*(int *)(iVar1 + 0x84) == 0xf231) {
              uStack_2c = *(uint *)(iVar1 + 0x78) + uStack_2c;
              if (0xfe < (int)uStack_2c) {
                uStack_2c = 0xff;
              }
              if ((int)uStack_2c < 0) {
                uStack_2c = 0;
              }
              uVar15 = uStack_2c & 0xff;
            }
            uStack_2c = uVar15;
            uStack_30 = *(uint *)(iVar1 + 0x7c);
            if (*(int *)(iVar1 + 0x88) == 0xf231) {
              uStack_30 = uStack_30 + uVar10;
              if (0xfe < (int)uStack_30) {
                uStack_30 = 0xff;
              }
              if ((int)uStack_30 < 0) {
                uStack_30 = 0;
              }
              uStack_30 = uStack_30 & 0xff;
            }
            if (uStack_2c == 0) {
              iVar6 = (uint)CONCAT21((short)(CONCAT12((char)uStack_30,
                                                      CONCAT11((char)uStack_30,bVar3)) >> 8),
                                     (char)uStack_30) << 8;
              uVar17 = local_1c;
            }
            else {
              uVar17 = FUN_100335b0(iVar19,0x3c);
              local_1c._4_4_ = (int)((ulonglong)uVar17 >> 0x20);
              cVar14 = (char)uStack_30 - (char)(uStack_30 * uStack_2c >> 8);
              cVar4 = (char)uStack_30 -
                      (char)((int)(uStack_30 * uStack_2c * local_1c._4_4_ * 0x44) >> 0x14);
              cVar11 = (char)uStack_30 -
                       (char)((int)((0x3c - local_1c._4_4_) * uStack_30 * uStack_2c * 0x44) >> 0x14)
              ;
              if (0xfe < (int)uStack_30) {
                uStack_30 = 0xff;
              }
              uStack_34 = uStack_30;
              if ((int)uStack_30 < 0) {
                uStack_34 = 0;
              }
              local_1c._0_4_ = (undefined4)uVar17;
              switch((undefined4)local_1c) {
              case 0:
                iVar6 = (uint)CONCAT12(cVar14,CONCAT11(cVar11,(undefined1)uStack_34)) << 8;
                break;
              case 1:
                iVar6 = (uint)CONCAT12(cVar14,CONCAT11((undefined1)uStack_34,cVar4)) << 8;
                break;
              case 2:
                iVar6 = (uint)CONCAT12(cVar11,CONCAT11((undefined1)uStack_34,cVar14)) << 8;
                break;
              case 3:
                iVar6 = (uint)CONCAT12((undefined1)uStack_34,CONCAT11(cVar4,cVar14)) << 8;
                break;
              case 4:
                iVar6 = (uint)CONCAT12((undefined1)uStack_34,CONCAT11(cVar14,cVar11)) << 8;
                break;
              case 5:
                iVar6 = (uint)CONCAT12(cVar4,CONCAT11(cVar14,(undefined1)uStack_34)) << 8;
              }
            }
            local_1c = uVar17;
            bVar12 = (byte)((uint)iVar6 >> 8) >> 3;
            if (0x1e < bVar12) {
              bVar12 = 0x1f;
            }
            bVar13 = (byte)((uint)iVar6 >> 0x10) >> 3;
            if (0x1e < bVar13) {
              bVar13 = 0x1f;
            }
            bVar3 = (byte)((uint)iVar6 >> 0x1b);
            if (0x1e < bVar3) {
              bVar3 = 0x1f;
            }
            uVar2 = CONCAT12(bVar3,CONCAT11(bVar13,bVar12));
            uVar15 = (uint)uVar2 << 8;
            uVar10 = (uint)*pbVar9;
            if (((int)uVar10 < (int)param_3[6]) || (param_4 != 0xff)) {
              uVar5 = (short)*puVar8 >> 5;
              bVar13 = (byte)*puVar8;
              bVar12 = (byte)(uVar5 >> 5);
              bVar18 = (byte)uVar5 & 0x1f;
              if (param_4 != 0xff) {
                uVar10 = (int)(uVar10 * param_4) >> 8;
              }
              uStack_34 = bVar12 & 0xffffff1f;
              iVar6 = (uVar2 & 0xff) - uStack_34;
              uStack_34 = (uint)bVar18;
              uVar5 = CONCAT11((char)(iVar6 * uVar10 >> 8) + (bVar12 & 0x1f),bVar13);
              uVar15 = CONCAT13((char)(((uint)bVar3 - ((uVar5 & 0xff1f) & 0xff)) * uVar10 >> 8) +
                                (bVar13 & 0x1f),
                                CONCAT12((char)(((uVar2 >> 8 & 0xff) - uStack_34) * uVar10 >> 8) +
                                         bVar18,uVar5)) & 0xffffff1f;
            }
            *puVar8 = (ushort)(byte)(uVar15 >> 0x10) << 5 | (ushort)(byte)(uVar15 >> 8) << 10 |
                      (ushort)(byte)(uVar15 >> 0x18);
          }
          puVar8 = (ushort *)((int)puVar8 + *(int *)(iStack_4 + 0x2c));
          psStack_24 = (short *)((int)psStack_24 + *(int *)(unaff_retaddr + 0x2c));
          pbVar9 = pbVar9 + param_1[0xb];
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      puVar8 = (ushort *)((int)puVar8 + *(int *)(iStack_4 + 0x34));
      psStack_24 = (short *)((int)psStack_24 + *(int *)(unaff_retaddr + 0x34));
      pbVar9 = pbVar9 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


