
/* ==== FUN_15a8_53f1 @ 15a8:53f1 ==== 
 * signature: undefined __stdcall16far FUN_15a8_53f1(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:53f1-15a8:55ae
 */

void __stdcall16far FUN_15a8_53f1(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  bool bVar17;
  
  if (DAT_1628_2c22 != 0) {
    uVar16 = (undefined2)((ulong)param_1 >> 0x10);
    uVar15 = (undefined2)((ulong)param_2 >> 0x10);
    uVar6 = (uint)((ulong)DAT_1628_2b08 >> 0x10);
    if (((CARRY2((uint)(undefined2 *)param_1,DAT_1628_2c22 << 1)) ||
        (CARRY2((uint)(undefined2 *)param_2,DAT_1628_2c22 << 1))) ||
       (CARRY2((uint)(byte *)DAT_1628_2b08,DAT_1628_2c22 + 0xe >> 3))) {
      bVar9 = *DAT_1628_2b08;
      bVar10 = DAT_1628_2c59;
      pbVar11 = (byte *)DAT_1628_2b08;
      uVar7 = DAT_1628_2c22;
LAB_15a8_5499:
      uVar5 = (uint)((ulong)param_2 >> 0x10);
      puVar13 = (undefined2 *)param_2;
      uVar4 = (uint)((ulong)param_1 >> 0x10);
      puVar14 = (undefined2 *)param_1;
      if ((bVar10 & bVar9) == 0) {
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined2 *)0xfffe < puVar14);
        uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        uVar3 = *(undefined1 *)((int)puVar14 + 1);
        *(undefined1 *)param_2 = *(undefined1 *)param_1;
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar13);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        *(undefined1 *)((int)puVar13 + 1) = uVar3;
      }
      else {
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined2 *)0xfffe < puVar14);
        uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar13);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      }
      uVar7 = uVar7 - 1;
      if (uVar7 != 0) {
        puVar12 = puVar14 + 1;
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar14 + 1));
        uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        puVar14 = puVar13 + 1;
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar13 + 1));
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        bVar17 = (bool)(bVar10 & 1);
        bVar10 = bVar10 >> 1 | bVar10 << 7;
        param_1 = (undefined2 *)CONCAT22(uVar4,puVar12);
        param_2 = (undefined2 *)CONCAT22(uVar5,puVar14);
        if (bVar17) {
          while( true ) {
            bVar17 = (byte *)0xfffe < pbVar11;
            pbVar11 = pbVar11 + 1;
            uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar17;
            uVar6 = uVar6 * 8 | uVar6 >> 0xd;
            bVar9 = *pbVar11;
            param_1 = (undefined2 *)CONCAT22(uVar4,puVar12);
            param_2 = (undefined2 *)CONCAT22(uVar5,puVar14);
            if (uVar7 < 9) break;
            if (bVar9 == 0) {
              iVar8 = 0x10;
              do {
                puVar1 = puVar12;
                bVar17 = (undefined2 *)0xfffe < puVar12;
                puVar12 = (undefined2 *)((int)puVar12 + 1);
                uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar17;
                uVar4 = uVar4 * 8 | uVar4 >> 0xd;
                *(undefined1 *)puVar14 = *(undefined1 *)puVar1;
                bVar17 = (undefined2 *)0xfffe < puVar14;
                puVar14 = (undefined2 *)((int)puVar14 + 1);
                uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar17;
                uVar5 = uVar5 * 8 | uVar5 >> 0xd;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
              uVar7 = uVar7 - 8;
            }
            else {
              param_1 = (undefined2 *)CONCAT22(uVar4,puVar12);
              param_2 = (undefined2 *)CONCAT22(uVar5,puVar14);
              if (bVar9 != 0xff) break;
              bVar17 = (undefined2 *)0xffef < puVar12;
              puVar12 = puVar12 + 8;
              uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar17;
              uVar4 = uVar4 * 8 | uVar4 >> 0xd;
              bVar17 = (undefined2 *)0xffef < puVar14;
              puVar14 = puVar14 + 8;
              uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar17;
              uVar5 = uVar5 * 8 | uVar5 >> 0xd;
              uVar7 = uVar7 - 8;
            }
          }
        }
        goto LAB_15a8_5499;
      }
    }
    else {
      bVar9 = *DAT_1628_2b08;
      bVar10 = DAT_1628_2c59;
      pbVar11 = (byte *)DAT_1628_2b08;
      uVar7 = DAT_1628_2c22;
LAB_15a8_543e:
      if ((bVar10 & bVar9) == 0) {
        *(undefined2 *)param_2 = *(undefined2 *)param_1;
      }
      uVar7 = uVar7 - 1;
      if (uVar7 != 0) {
        param_1._0_2_ = (undefined2 *)param_1 + 1;
        param_2._0_2_ = (undefined2 *)param_2 + 1;
        bVar17 = (bool)(bVar10 & 1);
        bVar10 = bVar10 >> 1 | bVar10 << 7;
        if (bVar17) {
          while( true ) {
            pbVar11 = pbVar11 + 1;
            bVar9 = *pbVar11;
            if (uVar7 < 9) break;
            if (bVar9 == 0) {
              for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
                puVar2 = (undefined2 *)param_2;
                param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 1);
                puVar1 = (undefined2 *)param_1;
                param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 1);
                *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
              }
              uVar7 = uVar7 - 8;
            }
            else {
              if (bVar9 != 0xff) break;
              param_1._0_2_ = (undefined2 *)param_1 + 8;
              param_2._0_2_ = (undefined2 *)param_2 + 8;
              uVar7 = uVar7 - 8;
            }
          }
        }
        goto LAB_15a8_543e;
      }
    }
  }
  return;
}


