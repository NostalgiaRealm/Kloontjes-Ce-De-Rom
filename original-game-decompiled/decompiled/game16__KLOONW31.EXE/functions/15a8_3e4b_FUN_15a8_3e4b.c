
/* ==== FUN_15a8_3e4b @ 15a8:3e4b ==== 
 * signature: undefined __stdcall16far FUN_15a8_3e4b(byte * param_1, byte * param_2)
 * body: 15a8:3e4b-15a8:3fb9
 */

void __stdcall16far FUN_15a8_3e4b(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  bool bVar15;
  
  if (DAT_1628_2c22 == 0) {
    return;
  }
  uVar14 = (undefined2)((ulong)param_1 >> 0x10);
  uVar13 = (undefined2)((ulong)param_2 >> 0x10);
  uVar5 = (uint)((ulong)DAT_1628_2b08 >> 0x10);
  if (((!CARRY2((uint)(byte *)param_1,DAT_1628_2c22)) &&
      (!CARRY2((uint)(byte *)param_2,DAT_1628_2c22))) &&
     (!CARRY2((uint)(byte *)DAT_1628_2b08,DAT_1628_2c22 + 0xe >> 3))) {
    bVar8 = *DAT_1628_2b08;
    bVar9 = DAT_1628_2c59;
    pbVar10 = (byte *)DAT_1628_2b08;
    uVar6 = DAT_1628_2c22;
    do {
      do {
        if ((bVar9 & bVar8) == 0) {
          *(byte *)param_2 = ~*(byte *)param_1;
        }
        uVar6 = uVar6 - 1;
        if (uVar6 == 0) {
          return;
        }
        param_1._0_2_ = (byte *)param_1 + 1;
        param_2._0_2_ = (byte *)param_2 + 1;
        bVar15 = (bool)(bVar9 & 1);
        bVar9 = bVar9 >> 1 | bVar9 << 7;
      } while (!bVar15);
      while( true ) {
        pbVar10 = pbVar10 + 1;
        bVar8 = *pbVar10;
        if (uVar6 < 9) break;
        if (bVar8 == 0) {
          iVar7 = 8;
          do {
            pbVar1 = (byte *)param_1;
            param_1._0_2_ = (byte *)param_1 + 1;
            pbVar2 = (byte *)param_2;
            param_2._0_2_ = (byte *)param_2 + 1;
            *pbVar2 = ~*pbVar1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        else {
          if (bVar8 != 0xff) break;
          param_1._0_2_ = (byte *)param_1 + 8;
          param_2._0_2_ = (byte *)param_2 + 8;
        }
        uVar6 = uVar6 - 8;
        if (uVar6 == 0) {
          return;
        }
      }
    } while( true );
  }
  bVar8 = *DAT_1628_2b08;
  bVar9 = DAT_1628_2c59;
  pbVar10 = (byte *)DAT_1628_2b08;
  uVar6 = DAT_1628_2c22;
  do {
    do {
      uVar4 = (uint)((ulong)param_2 >> 0x10);
      uVar3 = (uint)((ulong)param_1 >> 0x10);
      if ((bVar9 & bVar8) == 0) {
        *param_2 = ~*param_1;
      }
      uVar6 = uVar6 - 1;
      if (uVar6 == 0) {
        return;
      }
      pbVar11 = (byte *)param_1 + 1;
      uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_1);
      uVar3 = uVar3 * 8 | uVar3 >> 0xd;
      pbVar12 = (byte *)param_2 + 1;
      uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
      uVar4 = uVar4 * 8 | uVar4 >> 0xd;
      bVar15 = (bool)(bVar9 & 1);
      bVar9 = bVar9 >> 1 | bVar9 << 7;
      param_1 = (byte *)CONCAT22(uVar3,pbVar11);
      param_2 = (byte *)CONCAT22(uVar4,pbVar12);
    } while (!bVar15);
    while( true ) {
      bVar15 = (byte *)0xfffe < pbVar10;
      pbVar10 = pbVar10 + 1;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar15;
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      bVar8 = *pbVar10;
      param_1 = (byte *)CONCAT22(uVar3,pbVar11);
      param_2 = (byte *)CONCAT22(uVar4,pbVar12);
      if (uVar6 < 9) break;
      if (bVar8 == 0) {
        iVar7 = 8;
        do {
          *pbVar12 = ~*pbVar11;
          bVar15 = (byte *)0xfffe < pbVar11;
          pbVar11 = pbVar11 + 1;
          uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar15;
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
          bVar15 = (byte *)0xfffe < pbVar12;
          pbVar12 = pbVar12 + 1;
          uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar15;
          uVar4 = uVar4 * 8 | uVar4 >> 0xd;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      else {
        param_1 = (byte *)CONCAT22(uVar3,pbVar11);
        param_2 = (byte *)CONCAT22(uVar4,pbVar12);
        if (bVar8 != 0xff) break;
        bVar15 = (byte *)0xfff7 < pbVar11;
        pbVar11 = pbVar11 + 8;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar15;
        uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        bVar15 = (byte *)0xfff7 < pbVar12;
        pbVar12 = pbVar12 + 8;
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar15;
        uVar4 = uVar4 * 8 | uVar4 >> 0xd;
      }
      uVar6 = uVar6 - 8;
      if (uVar6 == 0) {
        return;
      }
    }
  } while( true );
}


