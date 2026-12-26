
/* ==== FUN_1000_0034 @ 1000:0034 ==== 
 * signature: undefined __cdecl16near FUN_1000_0034(void)
 * body: 1000:0034-1000:003c;1000:003e-1000:00b0;1000:00b2-1000:0156
 */

void __cdecl16near FUN_1000_0034(void)

{
  uint *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  char cVar8;
  int iVar7;
  int iVar9;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  int extraout_DX_04;
  uint in_BX;
  char cVar10;
  uint uVar11;
  uint *unaff_SI;
  uint *puVar12;
  byte *pbVar13;
  byte *unaff_DI;
  undefined2 unaff_ES;
  bool bVar14;
  
  puVar12 = unaff_SI + 1;
  uVar11 = *unaff_SI;
  iVar9 = 0x10;
  do {
    while( true ) {
      iVar7 = 0;
      cVar10 = (char)(in_BX >> 8);
      bVar14 = CARRY2(uVar11,uVar11);
      uVar11 = uVar11 * 2;
      iVar9 = iVar9 + -1;
      if (iVar9 != 0) break;
      uVar11 = *puVar12;
      iVar9 = 0x10;
      puVar12 = puVar12 + 1;
      if (!bVar14) goto LAB_1000_006d;
LAB_1000_0065:
      pbVar2 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      puVar1 = puVar12;
      puVar12 = (uint *)((int)puVar12 + 1);
      *pbVar2 = (byte)*puVar1;
    }
    if (bVar14) goto LAB_1000_0065;
LAB_1000_006d:
    bVar14 = CARRY2(uVar11,uVar11);
    uVar11 = uVar11 * 2;
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      uVar11 = *puVar12;
      iVar9 = 0x10;
      puVar12 = puVar12 + 1;
    }
    if (bVar14) {
      iVar7 = 1;
      bVar14 = CARRY2(uVar11,uVar11);
      uVar11 = uVar11 * 2;
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) {
        puVar1 = puVar12;
        puVar12 = puVar12 + 1;
        uVar11 = *puVar1;
        iVar9 = 0x10;
      }
      if (!bVar14) goto LAB_1000_0076;
      iVar7 = 2;
      bVar14 = CARRY2(uVar11,uVar11);
      uVar11 = uVar11 * 2;
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) {
        puVar1 = puVar12;
        puVar12 = puVar12 + 1;
        uVar11 = *puVar1;
        iVar9 = 0x10;
      }
      if (!bVar14) goto LAB_1000_0076;
      FUN_1000_0158();
      in_BX = 0x802;
      iVar9 = extraout_DX;
      if (!bVar14) {
LAB_1000_013c:
        iVar7 = 0;
        do {
          bVar14 = CARRY2(uVar11,uVar11);
          uVar11 = uVar11 * 2;
          iVar9 = iVar9 + -1;
          if (iVar9 == 0) {
            uVar11 = *puVar12;
            iVar9 = 0x10;
            puVar12 = puVar12 + 1;
          }
          iVar7 = iVar7 * 2 + (uint)bVar14;
          cVar5 = (char)(in_BX >> 8);
          cVar10 = (char)in_BX + -1;
          in_BX = CONCAT11(cVar5,cVar10);
        } while (cVar10 != '\0');
        uVar6 = CONCAT11((char)((uint)iVar7 >> 8),(char)iVar7 + cVar5);
        goto LAB_1000_0083;
      }
      FUN_1000_0158();
      in_BX = 0xc03;
      iVar9 = extraout_DX_00;
      if (!bVar14) goto LAB_1000_013c;
      bVar4 = (byte)*puVar12;
      puVar12 = (uint *)((int)puVar12 + 1);
      uVar6 = (uint)bVar4;
      if (bVar4 < 0x81) goto LAB_1000_0083;
      if (bVar4 != 0x81) {
        return;
      }
    }
    else {
      cVar10 = '\0';
LAB_1000_0076:
      bVar14 = CARRY2(uVar11,uVar11);
      uVar11 = uVar11 * 2;
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) {
        uVar11 = *puVar12;
        iVar9 = 0x10;
        puVar12 = puVar12 + 1;
      }
      uVar6 = (iVar7 + 1) * 2 + (uint)bVar14;
      if (uVar6 != 2) {
LAB_1000_0083:
        cVar10 = '\0';
        bVar14 = CARRY2(uVar11,uVar11);
        uVar11 = uVar11 * 2;
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) {
          puVar1 = puVar12;
          puVar12 = puVar12 + 1;
          uVar11 = *puVar1;
          iVar9 = 0x10;
        }
        if (bVar14) {
          FUN_1000_0158();
          if (bVar14) {
            FUN_1000_0158();
            cVar5 = '\x04';
            cVar8 = '\x10';
            iVar9 = extraout_DX_02;
            if (bVar14) {
              FUN_1000_0158();
              cVar5 = '\x04';
              cVar8 = ' ';
              iVar9 = extraout_DX_03;
              if (bVar14) {
                FUN_1000_0158();
                cVar5 = '\x04';
                cVar8 = '0';
                iVar9 = extraout_DX_04;
                if (bVar14) {
                  cVar5 = '\x06';
                  cVar8 = '@';
                }
              }
            }
          }
          else {
            FUN_1000_0158();
            cVar5 = '\x02';
            cVar8 = '\x04';
            iVar9 = extraout_DX_01;
            if (bVar14) {
              cVar5 = '\x03';
              cVar8 = '\b';
            }
          }
LAB_1000_00be:
          cVar10 = '\0';
          do {
            bVar14 = CARRY2(uVar11,uVar11);
            uVar11 = uVar11 * 2;
            iVar9 = iVar9 + -1;
            if (iVar9 == 0) {
              puVar1 = puVar12;
              puVar12 = puVar12 + 1;
              uVar11 = *puVar1;
              iVar9 = 0x10;
            }
            cVar10 = cVar10 * '\x02' + bVar14;
            cVar5 = cVar5 + -1;
          } while (cVar5 != '\0');
          cVar10 = cVar10 + cVar8;
        }
        else {
          bVar14 = CARRY2(uVar11,uVar11);
          uVar11 = uVar11 * 2;
          iVar9 = iVar9 + -1;
          if (iVar9 == 0) {
            puVar1 = puVar12;
            puVar12 = puVar12 + 1;
            uVar11 = *puVar1;
            iVar9 = 0x10;
          }
          if (bVar14) {
            cVar10 = '\x01';
            bVar14 = CARRY2(uVar11,uVar11);
            uVar11 = uVar11 * 2;
            iVar9 = iVar9 + -1;
            if (iVar9 == 0) {
              puVar1 = puVar12;
              puVar12 = puVar12 + 1;
              uVar11 = *puVar1;
              iVar9 = 0x10;
            }
            if (bVar14) {
              cVar5 = '\x01';
              cVar8 = '\x02';
              goto LAB_1000_00be;
            }
          }
        }
      }
      puVar1 = puVar12;
      puVar12 = (uint *)((int)puVar12 + 1);
      in_BX = ~CONCAT11(cVar10,(byte)*puVar1);
      pbVar13 = unaff_DI + in_BX;
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        pbVar3 = unaff_DI;
        unaff_DI = unaff_DI + 1;
        pbVar2 = pbVar13;
        pbVar13 = pbVar13 + 1;
        *pbVar3 = *pbVar2;
      }
    }
  } while( true );
}


