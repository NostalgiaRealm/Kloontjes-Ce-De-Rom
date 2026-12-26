
/* ==== FUN_15a8_4463 @ 15a8:4463 ==== 
 * signature: uint __stdcall16far FUN_15a8_4463(byte * param_1, byte * param_2)
 * body: 15a8:4463-15a8:4637
 */

uint __stdcall16far FUN_15a8_4463(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  bool bVar20;
  
  iVar3 = (int)DAT_1628_2afc;
  uVar19 = (undefined2)((ulong)DAT_1628_2af8 >> 0x10);
  iVar6 = (int)DAT_1628_2af8;
  if (DAT_1628_2c22 == 0) {
    return 0;
  }
  uVar18 = (undefined2)((ulong)param_1 >> 0x10);
  uVar17 = (undefined2)((ulong)param_2 >> 0x10);
  uVar10 = (uint)((ulong)DAT_1628_2b08 >> 0x10);
  if (((!CARRY2((uint)(byte *)param_1,DAT_1628_2c22)) &&
      (!CARRY2((uint)(byte *)param_2,DAT_1628_2c22))) &&
     (!CARRY2((uint)(byte *)DAT_1628_2b08,DAT_1628_2c22 + 0xe >> 3))) {
    bVar4 = *DAT_1628_2b08;
    uVar7 = 0;
    bVar13 = DAT_1628_2c59;
    pbVar14 = (byte *)DAT_1628_2b08;
    uVar11 = DAT_1628_2c22;
    do {
      do {
        if ((bVar13 & bVar4) != 0) {
          uVar7 = (uint)*(byte *)param_1;
          if (*(char *)(iVar3 + uVar7) != '\0') {
            bVar5 = ~*(byte *)(ulong)(iVar6 + (uint)*(byte *)param_1);
            uVar7 = (uint)bVar5;
            *(byte *)param_2 = bVar5;
          }
        }
        uVar11 = uVar11 - 1;
        if (uVar11 == 0) {
          return uVar7;
        }
        param_1._0_2_ = (byte *)param_1 + 1;
        param_2._0_2_ = (byte *)param_2 + 1;
        bVar20 = (bool)(bVar13 & 1);
        bVar13 = bVar13 >> 1 | bVar13 << 7;
      } while (!bVar20);
      while( true ) {
        pbVar14 = pbVar14 + 1;
        bVar4 = *pbVar14;
        if (uVar11 < 9) break;
        if (bVar4 == 0xff) {
          iVar12 = 8;
          do {
            pbVar1 = (byte *)param_1;
            param_1._0_2_ = (byte *)param_1 + 1;
            uVar7 = (uint)*pbVar1;
            if (*(char *)(iVar3 + uVar7) != '\0') {
              bVar4 = ~*(byte *)(ulong)(iVar6 + (uint)*pbVar1);
              uVar7 = (uint)bVar4;
              *(byte *)param_2 = bVar4;
            }
            param_2._0_2_ = (byte *)param_2 + 1;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
        else {
          if (bVar4 != 0) break;
          param_1._0_2_ = (byte *)param_1 + 8;
          param_2._0_2_ = (byte *)param_2 + 8;
        }
        uVar11 = uVar11 - 8;
        if (uVar11 == 0) {
          return uVar7;
        }
      }
    } while( true );
  }
  bVar4 = *DAT_1628_2b08;
  uVar7 = 0;
  bVar13 = DAT_1628_2c59;
  pbVar14 = (byte *)DAT_1628_2b08;
  uVar11 = DAT_1628_2c22;
  do {
    do {
      uVar9 = (uint)((ulong)param_2 >> 0x10);
      uVar8 = (uint)((ulong)param_1 >> 0x10);
      if ((bVar13 & bVar4) != 0) {
        uVar7 = (uint)*param_1;
        if (*(char *)(iVar3 + uVar7) != '\0') {
          bVar5 = ~*(byte *)(ulong)(iVar6 + (uint)*param_1);
          uVar7 = (uint)bVar5;
          *param_2 = bVar5;
        }
      }
      uVar11 = uVar11 - 1;
      if (uVar11 == 0) {
        return uVar7;
      }
      pbVar15 = (byte *)param_1 + 1;
      uVar8 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_1);
      uVar8 = uVar8 * 8 | uVar8 >> 0xd;
      pbVar16 = (byte *)param_2 + 1;
      uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
      uVar9 = uVar9 * 8 | uVar9 >> 0xd;
      bVar20 = (bool)(bVar13 & 1);
      bVar13 = bVar13 >> 1 | bVar13 << 7;
      param_1 = (byte *)CONCAT22(uVar8,pbVar15);
      param_2 = (byte *)CONCAT22(uVar9,pbVar16);
    } while (!bVar20);
    while( true ) {
      bVar20 = (byte *)0xfffe < pbVar14;
      pbVar14 = pbVar14 + 1;
      uVar10 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)bVar20;
      uVar10 = uVar10 * 8 | uVar10 >> 0xd;
      bVar4 = *pbVar14;
      param_1 = (byte *)CONCAT22(uVar8,pbVar15);
      param_2 = (byte *)CONCAT22(uVar9,pbVar16);
      if (uVar11 < 9) break;
      if (bVar4 == 0xff) {
        iVar12 = 8;
        do {
          uVar7 = (uint)*pbVar15;
          bVar20 = (byte *)0xfffe < pbVar15;
          pbVar15 = pbVar15 + 1;
          uVar8 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)bVar20;
          uVar8 = uVar8 * 8 | uVar8 >> 0xd;
          if (*(char *)(iVar3 + uVar7) != '\0') {
            uVar2 = iVar6 + uVar7;
            uVar7 = (uint)(byte)~*(byte *)(ulong)uVar2;
            *pbVar16 = ~*(byte *)(ulong)uVar2;
          }
          bVar20 = (byte *)0xfffe < pbVar16;
          pbVar16 = pbVar16 + 1;
          uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)bVar20;
          uVar9 = uVar9 * 8 | uVar9 >> 0xd;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
      else {
        param_1 = (byte *)CONCAT22(uVar8,pbVar15);
        param_2 = (byte *)CONCAT22(uVar9,pbVar16);
        if (bVar4 != 0) break;
        bVar20 = (byte *)0xfff7 < pbVar15;
        pbVar15 = pbVar15 + 8;
        uVar8 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)bVar20;
        uVar8 = uVar8 * 8 | uVar8 >> 0xd;
        bVar20 = (byte *)0xfff7 < pbVar16;
        pbVar16 = pbVar16 + 8;
        uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)bVar20;
        uVar9 = uVar9 * 8 | uVar9 >> 0xd;
      }
      uVar11 = uVar11 - 8;
      if (uVar11 == 0) {
        return uVar7;
      }
    }
  } while( true );
}


