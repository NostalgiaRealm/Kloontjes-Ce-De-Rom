
/* ==== FUN_15a8_75ba @ 15a8:75ba ==== 
 * signature: undefined __stdcall16far FUN_15a8_75ba(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:75ba-15a8:7871
 */

void __stdcall16far FUN_15a8_75ba(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint3 uVar11;
  ulong uVar10;
  uint uVar12;
  int iVar13;
  byte bVar14;
  byte bVar15;
  byte *pbVar16;
  undefined2 *puVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  bool bVar22;
  
  uVar4 = DAT_1628_2b04;
  uVar3 = DAT_1628_2b00;
  if (DAT_1628_2c22 != 0) {
    uVar21 = (undefined2)((ulong)param_1 >> 0x10);
    uVar20 = (undefined2)((ulong)param_2 >> 0x10);
    uVar8 = (uint)((ulong)DAT_1628_2b08 >> 0x10);
    if (((CARRY2((uint)(undefined2 *)param_1,DAT_1628_2c22 * 3)) ||
        (CARRY2((uint)(undefined2 *)param_2,DAT_1628_2c22 * 3))) ||
       (CARRY2((uint)(byte *)DAT_1628_2b08,DAT_1628_2c22 + 0xe >> 3))) {
      bVar14 = *DAT_1628_2b08;
      bVar15 = DAT_1628_2c59;
      pbVar16 = (byte *)DAT_1628_2b08;
      uVar12 = DAT_1628_2c22;
LAB_15a8_76dd:
      uVar6 = (uint)((ulong)param_2 >> 0x10);
      puVar18 = (undefined2 *)param_2;
      uVar5 = (uint)((ulong)param_1 >> 0x10);
      puVar19 = (undefined2 *)param_1;
      if ((bVar15 & bVar14) == 0) {
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffd < puVar19);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffd < puVar18);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
      }
      else {
        uVar7 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar19);
        uVar5 = (uVar7 & 0x1fff | (uVar7 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar19 + 1));
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        uVar11 = (uint3)(((ulong)CONCAT11(*(undefined1 *)((int)puVar19 + 1),*(undefined1 *)param_1)
                         << 0x10) >> 8);
        uVar10 = CONCAT31(uVar11,*(undefined1 *)(puVar19 + 1)) << 0x10 | (ulong)(uVar11 >> 8);
        uVar9 = uVar3;
        if ((uVar10 != 0) && (uVar9 = uVar10, uVar10 == 0xffffff)) {
          uVar9 = uVar4;
        }
        *(char *)param_2 = (char)uVar9;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffe < puVar18);
        *(undefined1 *)((int)puVar18 + 1) = (char)(uVar9 >> 8);
        uVar6 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar18 + 1));
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        *(char *)(puVar18 + 1) = (char)(uVar9 >> 0x10);
      }
      uVar12 = uVar12 - 1;
      if (uVar12 != 0) {
        puVar17 = (undefined2 *)((int)puVar19 + 3);
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar19 + 1);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        puVar19 = (undefined2 *)((int)puVar18 + 3);
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffe < puVar18 + 1);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        bVar22 = (bool)(bVar15 & 1);
        bVar15 = bVar15 >> 1 | bVar15 << 7;
        param_1 = (undefined2 *)CONCAT22(uVar5,puVar17);
        param_2 = (undefined2 *)CONCAT22(uVar6,puVar19);
        if (bVar22) {
          while( true ) {
            bVar22 = (byte *)0xfffe < pbVar16;
            pbVar16 = pbVar16 + 1;
            uVar8 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)bVar22;
            uVar8 = uVar8 * 8 | uVar8 >> 0xd;
            bVar14 = *pbVar16;
            param_1 = (undefined2 *)CONCAT22(uVar5,puVar17);
            param_2 = (undefined2 *)CONCAT22(uVar6,puVar19);
            if (uVar12 < 9) break;
            if (bVar14 == 0xff) {
              iVar13 = 8;
              do {
                puVar1 = puVar17 + 1;
                puVar2 = puVar17;
                puVar18 = puVar17 + 1;
                puVar17 = (undefined2 *)((int)puVar17 + 3);
                uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar18);
                uVar5 = uVar5 * 8 | uVar5 >> 0xd;
                uVar10 = (ulong)CONCAT12(*(undefined1 *)puVar1,*puVar2);
                uVar9 = uVar3;
                if ((uVar10 != 0) && (uVar9 = uVar10, uVar10 == 0xffffff)) {
                  uVar9 = uVar4;
                }
                *puVar19 = (int)uVar9;
                puVar18 = puVar19 + 1;
                *(char *)puVar18 = (char)(uVar9 >> 0x10);
                puVar19 = (undefined2 *)((int)puVar19 + 3);
                uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffe < puVar18);
                uVar6 = uVar6 * 8 | uVar6 >> 0xd;
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
              uVar12 = uVar12 - 8;
            }
            else {
              param_1 = (undefined2 *)CONCAT22(uVar5,puVar17);
              param_2 = (undefined2 *)CONCAT22(uVar6,puVar19);
              if (bVar14 != 0) break;
              bVar22 = (undefined2 *)0xffe7 < puVar17;
              puVar17 = puVar17 + 0xc;
              uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar22;
              uVar5 = uVar5 * 8 | uVar5 >> 0xd;
              bVar22 = (undefined2 *)0xffe7 < puVar19;
              puVar19 = puVar19 + 0xc;
              uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar22;
              uVar6 = uVar6 * 8 | uVar6 >> 0xd;
              uVar12 = uVar12 - 8;
            }
          }
        }
        goto LAB_15a8_76dd;
      }
    }
    else {
      bVar14 = *DAT_1628_2b08;
      bVar15 = DAT_1628_2c59;
      pbVar16 = (byte *)DAT_1628_2b08;
      uVar12 = DAT_1628_2c22;
LAB_15a8_7621:
      if ((bVar15 & bVar14) != 0) {
        uVar10 = (ulong)CONCAT12(*(undefined1 *)((undefined2 *)param_1 + 1),*(undefined2 *)param_1);
        uVar9 = uVar3;
        if ((uVar10 != 0) && (uVar9 = uVar10, uVar10 == 0xffffff)) {
          uVar9 = uVar4;
        }
        *(undefined2 *)param_2 = (int)uVar9;
        *(char *)((undefined2 *)param_2 + 1) = (char)(uVar9 >> 0x10);
      }
      uVar12 = uVar12 - 1;
      if (uVar12 != 0) {
        param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 3);
        param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 3);
        bVar22 = (bool)(bVar15 & 1);
        bVar15 = bVar15 >> 1 | bVar15 << 7;
        if (bVar22) {
          while( true ) {
            pbVar16 = pbVar16 + 1;
            bVar14 = *pbVar16;
            if (uVar12 < 9) break;
            if (bVar14 == 0xff) {
              iVar13 = 8;
              do {
                uVar10 = (ulong)CONCAT12(*(undefined1 *)((undefined2 *)param_1 + 1),
                                         *(undefined2 *)param_1);
                param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 3);
                uVar9 = uVar3;
                if ((uVar10 != 0) && (uVar9 = uVar10, uVar10 == 0xffffff)) {
                  uVar9 = uVar4;
                }
                *(undefined2 *)param_2 = (int)uVar9;
                *(char *)((undefined2 *)param_2 + 1) = (char)(uVar9 >> 0x10);
                param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 3);
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
              uVar12 = uVar12 - 8;
            }
            else {
              if (bVar14 != 0) break;
              param_1._0_2_ = (undefined2 *)param_1 + 0xc;
              param_2._0_2_ = (undefined2 *)param_2 + 0xc;
              uVar12 = uVar12 - 8;
            }
          }
        }
        goto LAB_15a8_7621;
      }
    }
  }
  return;
}


