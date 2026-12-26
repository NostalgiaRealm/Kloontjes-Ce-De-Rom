
/* ==== FUN_15a8_8955 @ 15a8:8955 ==== 
 * signature: undefined __stdcall16far FUN_15a8_8955(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:8955-15a8:8b8f
 */

void __stdcall16far FUN_15a8_8955(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  byte *pbVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  bool bVar19;
  
  if (DAT_1628_2c22 == 0) {
    return;
  }
  uVar18 = (undefined2)((ulong)param_1 >> 0x10);
  uVar17 = (undefined2)((ulong)param_2 >> 0x10);
  uVar7 = (uint)((ulong)DAT_1628_2b08 >> 0x10);
  if (((!CARRY2((uint)(undefined2 *)param_1,DAT_1628_2c22 << 2)) &&
      (!CARRY2((uint)(undefined2 *)param_2,DAT_1628_2c22 << 2))) &&
     (uVar9 = DAT_1628_2c22 + 0xe >> 3, uVar8 = (ulong)uVar9,
     !CARRY2((uint)(byte *)DAT_1628_2b08,uVar9))) {
    bVar11 = *DAT_1628_2b08;
    bVar12 = DAT_1628_2c59;
    pbVar13 = (byte *)DAT_1628_2b08;
    uVar9 = DAT_1628_2c22;
    do {
      do {
        if ((bVar12 & bVar11) != 0) {
          uVar8 = CONCAT31((int3)(uVar8 >> 8),*(undefined1 *)((undefined2 *)param_1 + 1));
          *(undefined2 *)param_2 = *(undefined2 *)param_1;
          ((undefined2 *)param_2)[1] = (int)uVar8;
        }
        uVar9 = uVar9 - 1;
        if (uVar9 == 0) {
          return;
        }
        param_1._0_2_ = (undefined2 *)param_1 + 2;
        param_2._0_2_ = (undefined2 *)param_2 + 2;
        bVar19 = (bool)(bVar12 & 1);
        bVar12 = bVar12 >> 1 | bVar12 << 7;
      } while (!bVar19);
      while( true ) {
        pbVar13 = pbVar13 + 1;
        bVar11 = *pbVar13;
        if (uVar9 < 9) break;
        if (bVar11 == 0xff) {
          for (iVar10 = 0x20; iVar10 != 0; iVar10 = iVar10 + -1) {
            puVar2 = (undefined2 *)param_2;
            param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 1);
            puVar1 = (undefined2 *)param_1;
            param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 1);
            *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
          }
        }
        else {
          if (bVar11 != 0) break;
          param_1._0_2_ = (undefined2 *)param_1 + 0x10;
          param_2._0_2_ = (undefined2 *)param_2 + 0x10;
        }
        uVar9 = uVar9 - 8;
        if (uVar9 == 0) {
          return;
        }
      }
    } while( true );
  }
  bVar11 = *DAT_1628_2b08;
  bVar12 = DAT_1628_2c59;
  pbVar13 = (byte *)DAT_1628_2b08;
  uVar9 = DAT_1628_2c22;
  do {
    do {
      uVar6 = (uint)((ulong)param_2 >> 0x10);
      puVar15 = (undefined2 *)param_2;
      uVar5 = (uint)((ulong)param_1 >> 0x10);
      puVar16 = (undefined2 *)param_1;
      if ((bVar12 & bVar11) == 0) {
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffc < puVar16);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffc < puVar15);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
      }
      else {
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar16);
        uVar3 = *(undefined1 *)((int)puVar16 + 1);
        uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar16 + 1));
        uVar4 = *(undefined1 *)(puVar16 + 1);
        uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) +
                (uint)((undefined2 *)0xfffe < puVar16 + 1);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        *(undefined1 *)param_2 = *(undefined1 *)param_1;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffe < puVar15);
        *(undefined1 *)((int)puVar15 + 1) = uVar3;
        uVar6 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar15 + 1));
        *(undefined1 *)(puVar15 + 1) = uVar4;
        uVar6 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) +
                (uint)((undefined2 *)0xfffe < puVar15 + 1);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        *(undefined1 *)((int)puVar15 + 3) = 0;
      }
      uVar9 = uVar9 - 1;
      if (uVar9 == 0) {
        return;
      }
      puVar14 = puVar16 + 2;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) +
              (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar16 + 3));
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      puVar16 = puVar15 + 2;
      uVar6 = (uVar6 >> 3 | uVar6 << 0xd) +
              (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar15 + 3));
      uVar6 = uVar6 * 8 | uVar6 >> 0xd;
      bVar19 = (bool)(bVar12 & 1);
      bVar12 = bVar12 >> 1 | bVar12 << 7;
      param_1 = (undefined2 *)CONCAT22(uVar5,puVar14);
      param_2 = (undefined2 *)CONCAT22(uVar6,puVar16);
    } while (!bVar19);
    while( true ) {
      bVar19 = (byte *)0xfffe < pbVar13;
      pbVar13 = pbVar13 + 1;
      uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar19;
      uVar7 = uVar7 * 8 | uVar7 >> 0xd;
      bVar11 = *pbVar13;
      param_1 = (undefined2 *)CONCAT22(uVar5,puVar14);
      param_2 = (undefined2 *)CONCAT22(uVar6,puVar16);
      if (uVar9 < 9) break;
      if (bVar11 == 0xff) {
        iVar10 = 0x20;
        do {
          *(undefined1 *)puVar16 = *(undefined1 *)puVar14;
          bVar19 = (undefined2 *)0xfffe < puVar14;
          puVar14 = (undefined2 *)((int)puVar14 + 1);
          uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar19;
          uVar5 = uVar5 * 8 | uVar5 >> 0xd;
          bVar19 = (undefined2 *)0xfffe < puVar16;
          puVar16 = (undefined2 *)((int)puVar16 + 1);
          uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar19;
          uVar6 = uVar6 * 8 | uVar6 >> 0xd;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      else {
        param_1 = (undefined2 *)CONCAT22(uVar5,puVar14);
        param_2 = (undefined2 *)CONCAT22(uVar6,puVar16);
        if (bVar11 != 0) break;
        bVar19 = (undefined2 *)0xffdf < puVar14;
        puVar14 = puVar14 + 0x10;
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar19;
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        bVar19 = (undefined2 *)0xffdf < puVar16;
        puVar16 = puVar16 + 0x10;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar19;
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
      }
      uVar9 = uVar9 - 8;
      if (uVar9 == 0) {
        return;
      }
    }
  } while( true );
}


