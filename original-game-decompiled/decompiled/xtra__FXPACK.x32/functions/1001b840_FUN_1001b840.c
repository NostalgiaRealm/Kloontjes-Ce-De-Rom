
/* ==== FUN_1001b840 @ 1001b840 ==== 
 * signature: undefined __stdcall FUN_1001b840(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1001b840-1001bcab
 */

void FUN_1001b840(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  char cVar13;
  int unaff_retaddr;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  byte *pbStack_24;
  int iStack_20;
  ulonglong local_1c;
  int local_14;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_1c = local_1c & 0xffffffff00000000;
  iVar7 = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  pbVar8 = (byte *)(**(code **)*param_3)(&local_1c);
  if (((((iStack_20 == 0) &&
        (pcVar9 = (char *)(**(code **)*param_1)(&iStack_20), pbStack_24 == (byte *)0x0)) &&
       (pbStack_24 = (byte *)(**(code **)*param_2)(&pbStack_24), iStack_28 == 0)) &&
      ((pbVar8 != (byte *)0x0 && (pcVar9 != (char *)0x0)))) &&
     ((pbStack_24 != (byte *)0x0 && (iStack_10 = iVar7, 0 < iVar7)))) {
    do {
      if (0 < iStack_20) {
        local_14 = iStack_20;
        do {
          if ((int)param_3[7] < (int)(uint)*pbStack_24) {
            bVar1 = pbVar8[2];
            bVar2 = pbVar8[1];
            bVar3 = *pbVar8;
            uVar15 = (uint)CONCAT12(bVar3,CONCAT11(bVar2,bVar1)) << 8;
            bVar5 = bVar3;
            if (bVar3 <= bVar2) {
              bVar5 = bVar2;
            }
            if (bVar5 <= bVar1) {
              bVar5 = bVar1;
            }
            uVar12 = (uint)bVar5;
            bVar5 = bVar3;
            if (bVar2 <= bVar3) {
              bVar5 = bVar2;
            }
            if (bVar1 <= bVar5) {
              bVar5 = bVar1;
            }
            iVar7 = uVar12 - bVar5;
            if ((iVar7 == 0) || (uVar12 == 0)) {
              iVar7 = 0;
              uStack_2c = 0;
            }
            else {
              uStack_2c = (iVar7 * 0xff) / (int)uVar12;
              uVar10 = (uint)bVar1;
              if (uVar12 == uVar10) {
                iVar7 = (int)(((uint)bVar2 - (uint)bVar3) * 0x3c) / iVar7;
              }
              else if (uVar12 == bVar2) {
                iVar7 = (int)((bVar3 - uVar10) * 0x3c) / iVar7 + 0x78;
              }
              else {
                iVar7 = (int)((uVar10 - bVar2) * 0x3c) / iVar7 + 0xf0;
              }
              if (iVar7 < 0) {
                iVar7 = iVar7 + 0x168;
              }
            }
            iVar4 = *(int *)(iStack_8 + 4);
            iVar16 = *(int *)(iVar4 + 0x74);
            if (*(int *)(iVar4 + 0x80) == 0xf231) {
              iVar16 = iVar7 + iVar16;
              if (0x167 < iVar16) {
                iVar16 = iVar16 + -0x168;
              }
              if (iVar16 < 0) {
                iVar16 = iVar16 + 0x168;
              }
            }
            uVar10 = *(uint *)(iVar4 + 0x78);
            if (*(int *)(iVar4 + 0x84) == 0xf231) {
              uStack_2c = *(uint *)(iVar4 + 0x78) + uStack_2c;
              if (0xfe < (int)uStack_2c) {
                uStack_2c = 0xff;
              }
              if ((int)uStack_2c < 0) {
                uStack_2c = 0;
              }
              uVar10 = uStack_2c & 0xff;
            }
            uStack_2c = uVar10;
            uStack_30 = *(uint *)(iVar4 + 0x7c);
            if (*(int *)(iVar4 + 0x88) == 0xf231) {
              uStack_30 = uStack_30 + uVar12;
              if (0xfe < (int)uStack_30) {
                uStack_30 = 0xff;
              }
              if ((int)uStack_30 < 0) {
                uStack_30 = 0;
              }
              uStack_30 = uStack_30 & 0xff;
            }
            if (uStack_2c == 0) {
              uVar15 = (uint)CONCAT21((short)(CONCAT12((char)uStack_30,
                                                       CONCAT11((char)uStack_30,bVar1)) >> 8),
                                      (char)uStack_30) << 8;
            }
            else {
              local_1c = FUN_100335b0(iVar16,0x3c);
              iVar7 = (int)(local_1c >> 0x20);
              cVar6 = (char)uStack_30 - (char)(uStack_2c * uStack_30 >> 8);
              cVar11 = (char)uStack_30 - (char)((int)(iVar7 * uStack_2c * uStack_30 * 0x44) >> 0x14)
              ;
              cVar13 = (char)uStack_30 -
                       (char)((int)((0x3c - iVar7) * uStack_2c * uStack_30 * 0x44) >> 0x14);
              if (0xfe < (int)uStack_30) {
                uStack_30 = 0xff;
              }
              uStack_34 = uStack_30;
              if ((int)uStack_30 < 0) {
                uStack_34 = 0;
              }
              switch((undefined4)local_1c) {
              case 0:
                uVar15 = (uint)CONCAT12(cVar6,CONCAT11(cVar13,(undefined1)uStack_34)) << 8;
                break;
              case 1:
                uVar15 = (uint)CONCAT12(cVar6,CONCAT11((undefined1)uStack_34,cVar11)) << 8;
                break;
              case 2:
                uVar15 = (uint)CONCAT12(cVar13,CONCAT11((undefined1)uStack_34,cVar6)) << 8;
                break;
              case 3:
                uVar15 = (uint)CONCAT12((undefined1)uStack_34,CONCAT11(cVar11,cVar6)) << 8;
                break;
              case 4:
                uVar15 = (uint)CONCAT12((undefined1)uStack_34,CONCAT11(cVar6,cVar13)) << 8;
                break;
              case 5:
                uVar15 = (uint)CONCAT12(cVar11,CONCAT11(cVar6,(undefined1)uStack_34)) << 8;
              }
            }
            uVar12 = (uint)*pbStack_24;
            if (((int)uVar12 < (int)param_3[6]) || (param_4 != 0xff)) {
              if (param_4 != 0xff) {
                uVar12 = (int)(param_4 * uVar12) >> 8;
              }
              uStack_34 = (uint)(byte)pcVar9[2];
              iVar7 = (uVar15 >> 8 & 0xff) - uStack_34;
              uStack_34 = (uint)(byte)pcVar9[1];
              uVar14 = CONCAT11((char)(iVar7 * uVar12 >> 8) + pcVar9[2],*pcVar9);
              uVar15 = CONCAT13((char)(((uVar15 >> 0x18) - (uVar14 & 0xff)) * uVar12 >> 8) + *pcVar9
                                ,CONCAT12((char)(((uVar15 >> 0x10 & 0xff) - uStack_34) * uVar12 >> 8
                                                ) + pcVar9[1],uVar14));
            }
            pcVar9[2] = (char)(uVar15 >> 8);
            pcVar9[1] = (char)(uVar15 >> 0x10);
            *pcVar9 = (char)(uVar15 >> 0x18);
          }
          pbVar8 = pbVar8 + *(int *)(unaff_retaddr + 0x2c);
          pcVar9 = pcVar9 + *(int *)(iStack_4 + 0x2c);
          pbStack_24 = pbStack_24 + param_1[0xb];
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      pbVar8 = pbVar8 + *(int *)(unaff_retaddr + 0x34);
      pcVar9 = pcVar9 + *(int *)(iStack_4 + 0x34);
      pbStack_24 = pbStack_24 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


