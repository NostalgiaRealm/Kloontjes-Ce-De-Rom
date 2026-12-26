
/* ==== FUN_1001c8e0 @ 1001c8e0 ==== 
 * signature: undefined __stdcall FUN_1001c8e0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1001c8e0-1001cdcd
 */

/* WARNING: Removing unreachable block (ram,0x1001cc5c) */
/* WARNING: Removing unreachable block (ram,0x1001cc78) */
/* WARNING: Removing unreachable block (ram,0x1001cc94) */

void FUN_1001c8e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint3 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  char cVar11;
  byte bVar12;
  ushort uVar13;
  uint uVar14;
  char cVar15;
  int iVar16;
  int unaff_retaddr;
  int iVar17;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  ushort *puStack_24;
  int iStack_20;
  ulonglong local_1c;
  int local_14;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_1c = local_1c & 0xffffffff00000000;
  iVar7 = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  pcVar8 = (char *)(**(code **)*param_3)(&local_1c);
  if (((((iStack_20 == 0) &&
        (iStack_20 = (**(code **)*param_1)(&iStack_20), puStack_24 == (ushort *)0x0)) &&
       (pbVar9 = (byte *)(**(code **)*param_2)(&puStack_24), iStack_28 == 0)) &&
      ((pcVar8 != (char *)0x0 && (puStack_24 != (ushort *)0x0)))) &&
     ((pbVar9 != (byte *)0x0 && (iStack_10 = iVar7, 0 < iVar7)))) {
    do {
      if (0 < iStack_20) {
        local_14 = iStack_20;
        do {
          if ((int)param_3[7] < (int)(uint)*pbVar9) {
            bVar3 = pcVar8[2] << 3;
            bVar4 = pcVar8[1] << 3;
            bVar5 = *pcVar8 << 3;
            iVar7 = (uint)CONCAT12(bVar5,CONCAT11(bVar4,bVar3)) << 8;
            bVar12 = bVar5;
            if (bVar5 <= bVar4) {
              bVar12 = bVar4;
            }
            if (bVar12 <= bVar3) {
              bVar12 = bVar3;
            }
            uVar10 = (uint)bVar12;
            bVar12 = bVar5;
            if (bVar4 <= bVar5) {
              bVar12 = bVar4;
            }
            if (bVar3 <= bVar12) {
              bVar12 = bVar3;
            }
            iVar16 = uVar10 - bVar12;
            if ((iVar16 == 0) || (uVar10 == 0)) {
              iVar16 = 0;
              uStack_2c = 0;
            }
            else {
              uStack_2c = (iVar16 * 0xff) / (int)uVar10;
              uVar14 = (uint)bVar3;
              if (uVar10 == uVar14) {
                iVar16 = (int)(((uint)bVar4 - (uint)bVar5) * 0x3c) / iVar16;
              }
              else if (uVar10 == bVar4) {
                iVar16 = (int)((bVar5 - uVar14) * 0x3c) / iVar16 + 0x78;
              }
              else {
                iVar16 = (int)((uVar14 - bVar4) * 0x3c) / iVar16 + 0xf0;
              }
              if (iVar16 < 0) {
                iVar16 = iVar16 + 0x168;
              }
            }
            iVar1 = *(int *)(iStack_8 + 4);
            iVar17 = *(int *)(iVar1 + 0x74);
            if (*(int *)(iVar1 + 0x80) == 0xf231) {
              iVar17 = iVar16 + iVar17;
              if (0x167 < iVar17) {
                iVar17 = iVar17 + -0x168;
              }
              if (iVar17 < 0) {
                iVar17 = iVar17 + 0x168;
              }
            }
            uVar14 = *(uint *)(iVar1 + 0x78);
            if (*(int *)(iVar1 + 0x84) == 0xf231) {
              uStack_2c = *(uint *)(iVar1 + 0x78) + uStack_2c;
              if (0xfe < (int)uStack_2c) {
                uStack_2c = 0xff;
              }
              if ((int)uStack_2c < 0) {
                uStack_2c = 0;
              }
              uVar14 = uStack_2c & 0xff;
            }
            uStack_2c = uVar14;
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
              iVar7 = (uint)CONCAT21((short)(CONCAT12((char)uStack_30,
                                                      CONCAT11((char)uStack_30,bVar3)) >> 8),
                                     (char)uStack_30) << 8;
            }
            else {
              local_1c = FUN_100335b0(iVar17,0x3c);
              iVar16 = (int)(local_1c >> 0x20);
              cVar15 = (char)uStack_30 - (char)(uStack_30 * uStack_2c >> 8);
              cVar6 = (char)uStack_30 - (char)((int)(iVar16 * uStack_30 * uStack_2c * 0x44) >> 0x14)
              ;
              cVar11 = (char)uStack_30 -
                       (char)((int)((0x3c - iVar16) * uStack_30 * uStack_2c * 0x44) >> 0x14);
              if (0xfe < (int)uStack_30) {
                uStack_30 = 0xff;
              }
              uStack_34 = uStack_30;
              if ((int)uStack_30 < 0) {
                uStack_34 = 0;
              }
              switch((undefined4)local_1c) {
              case 0:
                iVar7 = (uint)CONCAT12(cVar15,CONCAT11(cVar11,(undefined1)uStack_34)) << 8;
                break;
              case 1:
                iVar7 = (uint)CONCAT12(cVar15,CONCAT11((undefined1)uStack_34,cVar6)) << 8;
                break;
              case 2:
                iVar7 = (uint)CONCAT12(cVar11,CONCAT11((undefined1)uStack_34,cVar15)) << 8;
                break;
              case 3:
                iVar7 = (uint)CONCAT12((undefined1)uStack_34,CONCAT11(cVar6,cVar15)) << 8;
                break;
              case 4:
                iVar7 = (uint)CONCAT12((undefined1)uStack_34,CONCAT11(cVar15,cVar11)) << 8;
                break;
              case 5:
                iVar7 = (uint)CONCAT12(cVar6,CONCAT11(cVar15,(undefined1)uStack_34)) << 8;
              }
            }
            bVar12 = (byte)((uint)iVar7 >> 8) >> 3;
            if (0x1e < bVar12) {
              bVar12 = 0x1f;
            }
            bVar3 = (byte)((uint)iVar7 >> 0x10) >> 3;
            if (0x1e < bVar3) {
              bVar3 = 0x1f;
            }
            bVar4 = (byte)((uint)iVar7 >> 0x1b);
            if (0x1e < bVar4) {
              bVar4 = 0x1f;
            }
            uVar2 = CONCAT12(bVar4,CONCAT11(bVar3,bVar12));
            uVar14 = (uint)uVar2 << 8;
            uVar10 = (uint)*pbVar9;
            if (((int)uVar10 < (int)param_3[6]) || (param_4 != 0xff)) {
              uVar13 = (short)*puStack_24 >> 5;
              bVar3 = (byte)*puStack_24;
              bVar12 = (byte)(uVar13 >> 5);
              bVar5 = (byte)uVar13 & 0x1f;
              if (param_4 != 0xff) {
                uVar10 = (int)(param_4 * uVar10) >> 8;
              }
              uStack_34 = bVar12 & 0xffffff1f;
              iVar7 = (uVar2 & 0xff) - uStack_34;
              uStack_34 = (uint)bVar5;
              uVar13 = CONCAT11((char)(iVar7 * uVar10 >> 8) + (bVar12 & 0x1f),bVar3);
              uVar14 = CONCAT13((char)(((uint)bVar4 - ((uVar13 & 0xff1f) & 0xff)) * uVar10 >> 8) +
                                (bVar3 & 0x1f),
                                CONCAT12((char)(((uVar2 >> 8 & 0xff) - uStack_34) * uVar10 >> 8) +
                                         bVar5,uVar13)) & 0xffffff1f;
            }
            *puStack_24 = (ushort)(byte)(uVar14 >> 0x10) << 5 | (ushort)(byte)(uVar14 >> 8) << 10 |
                          (ushort)(byte)(uVar14 >> 0x18);
          }
          pcVar8 = pcVar8 + *(int *)(unaff_retaddr + 0x2c);
          pbVar9 = pbVar9 + param_1[0xb];
          puStack_24 = (ushort *)((int)puStack_24 + *(int *)(iStack_4 + 0x2c));
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      pcVar8 = pcVar8 + *(int *)(unaff_retaddr + 0x34);
      pbVar9 = pbVar9 + param_1[0xd];
      puStack_24 = (ushort *)((int)puStack_24 + *(int *)(iStack_4 + 0x34));
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


