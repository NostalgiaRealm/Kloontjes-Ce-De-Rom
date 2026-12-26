
/* ==== FUN_100116d0 @ 100116d0 ==== 
 * signature: undefined FUN_100116d0(void)
 * body: 100116d0-1001172d
 */

undefined4 FUN_100116d0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uStack_20;
  int iStack_1c;
  ushort *puStack_18;
  short sStack_14;
  uint uStack_8;
  
  puVar1 = *(uint **)(param_1 + 0x184);
  uVar2 = puVar1[2];
  uVar3 = puVar1[0xc];
  uVar4 = *puVar1;
  uVar13 = puVar1[0xd];
  uVar8 = puVar1[0xe];
  uStack_8 = puVar1[0xf];
  pbVar15 = *(byte **)(param_1 + 0x198);
  puVar5 = (ushort *)puVar1[0x13];
  pbVar7 = pbVar15 + *(int *)(param_1 + 0x19c);
joined_r0x10011728:
  if (param_3 < 1) {
    puVar1[0xe] = uVar8;
    puVar1[0xd] = uVar13;
    puVar1[0xf] = uStack_8;
    iVar9 = *(int *)(param_1 + 0x198);
    *(byte **)(param_1 + 0x198) = pbVar15;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + (iVar9 - (int)pbVar15);
    return 1;
  }
  uStack_20 = 0;
  iStack_1c = 0;
  puStack_18 = puVar5;
LAB_10011740:
  do {
    sStack_14 = (short)uVar2;
    uVar12 = uVar8;
    pbVar14 = pbVar15;
    puVar6 = puStack_18;
    if ((int)uVar8 < 0xc) {
      if (pbVar15 < pbVar7) {
        pbVar14 = pbVar15 + 1;
        uVar12 = uVar8 + 8;
        uVar13 = uVar13 | (uint)*(byte *)(*pbVar15 + uVar3) << ((byte)uVar8 & 0x1f);
        if ((int)uVar12 < 0xc) {
          if (pbVar14 < pbVar7) {
            bVar10 = (byte)uVar12;
            uVar12 = uVar8 + 0x10;
            uVar13 = uVar13 | (uint)*(byte *)(*pbVar14 + uVar3) << (bVar10 & 0x1f);
            pbVar14 = pbVar15 + 2;
          }
          else {
            uVar12 = 0xc;
          }
        }
      }
      else {
        if (uVar8 == 0) {
LAB_10011ad7:
          puStack_18 = puVar6;
          FUN_1000dc60("Fax3DecodeRLE");
          if (iStack_1c != 0) {
            *puStack_18 = (ushort)iStack_1c;
            iStack_1c = 0;
            puStack_18 = puStack_18 + 1;
          }
          if (uVar2 != uStack_20) {
            FUN_1000dc20("Fax3DecodeRLE");
            puVar6 = puStack_18;
            while (((int)uVar2 < (int)uStack_20 && (puVar5 < puVar6))) {
              puVar6 = puVar6 + -1;
              uStack_20 = uStack_20 - *puVar6;
            }
            puStack_18 = puVar6;
            if ((int)uStack_20 < (int)uVar2) {
              if ((int)uStack_20 < 0) {
                uStack_20 = 0;
              }
              if (((int)puVar6 - (int)puVar5 & 2U) != 0) {
                puStack_18 = puVar6 + 1;
                *puVar6 = (ushort)iStack_1c;
                iStack_1c._0_2_ = 0;
              }
              *puStack_18 = ((ushort)iStack_1c - (short)uStack_20) + sStack_14;
            }
            else {
              if ((int)uStack_20 <= (int)uVar2) goto LAB_10011be4;
              puStack_18 = puVar6 + 1;
              *puVar6 = sStack_14 + (ushort)iStack_1c;
              *puStack_18 = 0;
            }
            puStack_18 = puStack_18 + 1;
          }
LAB_10011be4:
          (*(code *)puVar1[0x10])(param_2,puVar5,puStack_18,uVar2);
          puVar1[0xe] = 0;
          puVar1[0xd] = uVar13;
          puVar1[0xf] = uStack_8;
          iVar9 = *(int *)(param_1 + 0x198);
          *(byte **)(param_1 + 0x198) = pbVar14;
          *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + (iVar9 - (int)pbVar14);
          return 0xffffffff;
        }
        uVar12 = 0xc;
      }
    }
    pbVar15 = pbVar14;
    uVar8 = uVar13 & 0xfff;
    iVar9 = uVar8 * 4;
    uVar13 = uVar13 >> ((&DAT_10021109)[uVar8 * 4] & 0x1f);
    uVar8 = uVar12 - (byte)(&DAT_10021109)[uVar8 * 4];
    switch((&DAT_10021108)[iVar9]) {
    case 7:
      *puStack_18 = *(short *)(&DAT_1002110a + iVar9) + (ushort)iStack_1c;
      iStack_1c = 0;
      puVar6 = puStack_18 + 1;
      uStack_20 = uStack_20 + *(ushort *)(&DAT_1002110a + iVar9);
      pbVar14 = pbVar15;
      if ((int)uStack_20 < (int)uVar2) {
        do {
          uVar12 = uVar8;
          pbVar15 = pbVar14;
          if ((int)uVar8 < 0xd) {
            if (pbVar14 < pbVar7) {
              pbVar15 = pbVar14 + 1;
              uVar12 = uVar8 + 8;
              uVar13 = uVar13 | (uint)*(byte *)(*pbVar14 + uVar3) << ((byte)uVar8 & 0x1f);
              if ((int)uVar12 < 0xd) {
                if (pbVar15 < pbVar7) {
                  bVar11 = (byte)uVar12;
                  bVar10 = *pbVar15;
                  pbVar15 = pbVar14 + 2;
                  uVar12 = uVar8 + 0x10;
                  uVar13 = uVar13 | (uint)*(byte *)(bVar10 + uVar3) << (bVar11 & 0x1f);
                }
                else {
                  uVar12 = 0xd;
                }
              }
            }
            else {
              if (uVar8 == 0) goto LAB_10011ad7;
              uVar12 = 0xd;
            }
          }
          uVar8 = uVar13 & 0x1fff;
          iVar9 = uVar8 * 4;
          uVar13 = uVar13 >> ((&DAT_10025109)[uVar8 * 4] & 0x1f);
          uVar8 = uVar12 - (byte)(&DAT_10025109)[uVar8 * 4];
          switch((&DAT_10025108)[iVar9]) {
          case 8:
            goto switchD_1001189b_caseD_8;
          default:
            FUN_1000dbc0("Fax3DecodeRLE");
            goto LAB_1001192c;
          case 10:
          case 0xb:
            uStack_20 = uStack_20 + *(ushort *)(&DAT_1002510a + iVar9);
            iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002510a + iVar9);
            pbVar14 = pbVar15;
            break;
          case 0xc:
            goto switchD_100117c5_caseD_c;
          }
        } while( true );
      }
      goto LAB_1001192c;
    default:
      FUN_1000dbc0("Fax3DecodeRLE");
      goto LAB_1001192c;
    case 9:
    case 0xb:
      uStack_20 = uStack_20 + *(ushort *)(&DAT_1002110a + iVar9);
      iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002110a + iVar9);
      break;
    case 0xc:
switchD_100117c5_caseD_c:
      puStack_18 = puVar6;
      uStack_8 = 1;
      puVar6 = puStack_18;
      goto LAB_1001192c;
    }
  } while( true );
switchD_1001189b_caseD_8:
  *puVar6 = *(short *)(&DAT_1002510a + iVar9) + (ushort)iStack_1c;
  iStack_1c = 0;
  puStack_18 = puStack_18 + 2;
  uStack_20 = uStack_20 + *(ushort *)(&DAT_1002510a + iVar9);
  puVar6 = puStack_18;
  if ((int)uVar2 <= (int)uStack_20) goto LAB_1001192c;
  goto LAB_10011740;
LAB_1001192c:
  puStack_18 = puVar6;
  if (iStack_1c != 0) {
    *puStack_18 = (ushort)iStack_1c;
    iStack_1c = 0;
    puStack_18 = puStack_18 + 1;
  }
  if (uVar2 != uStack_20) {
    FUN_1000dc20("Fax3DecodeRLE");
    puVar6 = puStack_18;
    while (((int)uVar2 < (int)uStack_20 && (puVar5 < puVar6))) {
      puVar6 = puVar6 + -1;
      uStack_20 = uStack_20 - *puVar6;
    }
    puStack_18 = puVar6;
    if ((int)uStack_20 < (int)uVar2) {
      if ((int)uStack_20 < 0) {
        uStack_20 = 0;
      }
      if (((int)puVar6 - (int)puVar5 & 2U) != 0) {
        puStack_18 = puVar6 + 1;
        *puVar6 = (ushort)iStack_1c;
        iStack_1c._0_2_ = 0;
      }
      *puStack_18 = ((ushort)iStack_1c - (short)uStack_20) + sStack_14;
    }
    else {
      if ((int)uStack_20 <= (int)uVar2) goto LAB_10011a26;
      puStack_18 = puVar6 + 1;
      *puVar6 = sStack_14 + (ushort)iStack_1c;
      *puStack_18 = 0;
    }
    puStack_18 = puStack_18 + 1;
  }
LAB_10011a26:
  (*(code *)puVar1[0x10])(param_2,puVar5,puStack_18,uVar2);
  if ((uVar4 & 4) == 0) {
    if ((uVar4 & 8) != 0) {
      iVar9 = uVar8 - (uVar8 & 0xfffffff0);
      uVar13 = uVar13 >> ((byte)iVar9 & 0x1f);
      uVar8 = uVar8 - iVar9;
      if ((uVar8 == 0) && (((uint)pbVar15 & 1) != 0)) {
        pbVar15 = pbVar15 + 1;
      }
    }
  }
  else {
    iVar9 = uVar8 - (uVar8 & 0xfffffff8);
    uVar13 = uVar13 >> ((byte)iVar9 & 0x1f);
    uVar8 = uVar8 - iVar9;
  }
  param_2 = param_2 + puVar1[1];
  param_3 = param_3 - puVar1[1];
  if (param_3 != 0) {
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
  }
  goto joined_r0x10011728;
}


