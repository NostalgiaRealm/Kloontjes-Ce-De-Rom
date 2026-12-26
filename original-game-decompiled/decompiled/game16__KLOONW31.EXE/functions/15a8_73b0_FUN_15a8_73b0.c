
/* ==== FUN_15a8_73b0 @ 15a8:73b0 ==== 
 * signature: undefined __stdcall16far FUN_15a8_73b0(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:73b0-15a8:75b9
 */

void __stdcall16far FUN_15a8_73b0(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  byte *pbVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  bool bVar18;
  
  if (DAT_1628_2c22 != 0) {
    uVar17 = (undefined2)((ulong)param_1 >> 0x10);
    uVar16 = (undefined2)((ulong)param_2 >> 0x10);
    uVar7 = (uint)((ulong)DAT_1628_2b08 >> 0x10);
    if (((CARRY2((uint)(undefined2 *)param_1,DAT_1628_2c22 * 3)) ||
        (CARRY2((uint)(undefined2 *)param_2,DAT_1628_2c22 * 3))) ||
       (CARRY2((uint)(byte *)DAT_1628_2b08,DAT_1628_2c22 + 0xe >> 3))) {
      bVar10 = *DAT_1628_2b08;
      bVar11 = DAT_1628_2c59;
      pbVar12 = (byte *)DAT_1628_2b08;
      uVar8 = DAT_1628_2c22;
LAB_15a8_746f:
      uVar6 = (uint)((ulong)param_2 >> 0x10);
      puVar14 = (undefined2 *)param_2;
      uVar5 = (uint)((ulong)param_1 >> 0x10);
      puVar15 = (undefined2 *)param_1;
      if ((bVar11 & bVar10) == 0) {
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffd < puVar15);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffd < puVar14);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
      }
      else {
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar15);
        uVar3 = *(undefined1 *)((int)puVar15 + 1);
        uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar15 + 1));
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        uVar4 = *(undefined1 *)(puVar15 + 1);
        *(undefined1 *)param_2 = *(undefined1 *)param_1;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffe < puVar14);
        *(undefined1 *)((int)puVar14 + 1) = uVar3;
        uVar6 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar14 + 1));
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        *(undefined1 *)(puVar14 + 1) = uVar4;
      }
      uVar8 = uVar8 - 1;
      if (uVar8 != 0) {
        puVar13 = (undefined2 *)((int)puVar15 + 3);
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar15 + 1);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        puVar15 = (undefined2 *)((int)puVar14 + 3);
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffe < puVar14 + 1);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        bVar18 = (bool)(bVar11 & 1);
        bVar11 = bVar11 >> 1 | bVar11 << 7;
        param_1 = (undefined2 *)CONCAT22(uVar5,puVar13);
        param_2 = (undefined2 *)CONCAT22(uVar6,puVar15);
        if (bVar18) {
          while( true ) {
            bVar18 = (byte *)0xfffe < pbVar12;
            pbVar12 = pbVar12 + 1;
            uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar18;
            uVar7 = uVar7 * 8 | uVar7 >> 0xd;
            bVar10 = *pbVar12;
            param_1 = (undefined2 *)CONCAT22(uVar5,puVar13);
            param_2 = (undefined2 *)CONCAT22(uVar6,puVar15);
            if (uVar8 < 9) break;
            if (bVar10 == 0xff) {
              iVar9 = 0x18;
              do {
                puVar1 = puVar13;
                bVar18 = (undefined2 *)0xfffe < puVar13;
                puVar13 = (undefined2 *)((int)puVar13 + 1);
                uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar18;
                uVar5 = uVar5 * 8 | uVar5 >> 0xd;
                *(undefined1 *)puVar15 = *(undefined1 *)puVar1;
                bVar18 = (undefined2 *)0xfffe < puVar15;
                puVar15 = (undefined2 *)((int)puVar15 + 1);
                uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar18;
                uVar6 = uVar6 * 8 | uVar6 >> 0xd;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              uVar8 = uVar8 - 8;
            }
            else {
              param_1 = (undefined2 *)CONCAT22(uVar5,puVar13);
              param_2 = (undefined2 *)CONCAT22(uVar6,puVar15);
              if (bVar10 != 0) break;
              bVar18 = (undefined2 *)0xffe7 < puVar13;
              puVar13 = puVar13 + 0xc;
              uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar18;
              uVar5 = uVar5 * 8 | uVar5 >> 0xd;
              bVar18 = (undefined2 *)0xffe7 < puVar15;
              puVar15 = puVar15 + 0xc;
              uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar18;
              uVar6 = uVar6 * 8 | uVar6 >> 0xd;
              uVar8 = uVar8 - 8;
            }
          }
        }
        goto LAB_15a8_746f;
      }
    }
    else {
      bVar10 = *DAT_1628_2b08;
      bVar11 = DAT_1628_2c59;
      pbVar12 = (byte *)DAT_1628_2b08;
      uVar8 = DAT_1628_2c22;
LAB_15a8_7402:
      if ((bVar11 & bVar10) != 0) {
        uVar3 = *(undefined1 *)((undefined2 *)param_1 + 1);
        *(undefined2 *)param_2 = *(undefined2 *)param_1;
        *(undefined1 *)((undefined2 *)param_2 + 1) = uVar3;
      }
      uVar8 = uVar8 - 1;
      if (uVar8 != 0) {
        param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 3);
        param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 3);
        bVar18 = (bool)(bVar11 & 1);
        bVar11 = bVar11 >> 1 | bVar11 << 7;
        if (bVar18) {
          while( true ) {
            pbVar12 = pbVar12 + 1;
            bVar10 = *pbVar12;
            if (uVar8 < 9) break;
            if (bVar10 == 0xff) {
              for (iVar9 = 0x18; iVar9 != 0; iVar9 = iVar9 + -1) {
                puVar2 = (undefined2 *)param_2;
                param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 1);
                puVar1 = (undefined2 *)param_1;
                param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 1);
                *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
              }
              uVar8 = uVar8 - 8;
            }
            else {
              if (bVar10 != 0) break;
              param_1._0_2_ = (undefined2 *)param_1 + 0xc;
              param_2._0_2_ = (undefined2 *)param_2 + 0xc;
              uVar8 = uVar8 - 8;
            }
          }
        }
        goto LAB_15a8_7402;
      }
    }
  }
  return;
}


