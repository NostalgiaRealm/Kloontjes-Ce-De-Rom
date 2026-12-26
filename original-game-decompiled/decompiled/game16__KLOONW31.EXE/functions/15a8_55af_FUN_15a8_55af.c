
/* ==== FUN_15a8_55af @ 15a8:55af ==== 
 * signature: undefined __stdcall16far FUN_15a8_55af(uint * param_1, uint * param_2)
 * body: 15a8:55af-15a8:57f7
 */

void __stdcall16far FUN_15a8_55af(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  byte bVar13;
  byte *pbVar14;
  uint *puVar15;
  uint *puVar16;
  undefined1 *puVar17;
  uint *puVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  bool bVar21;
  uint uVar3;
  
  if (DAT_1628_2c22 != 0) {
    uVar20 = (undefined2)((ulong)param_1 >> 0x10);
    uVar19 = (undefined2)((ulong)param_2 >> 0x10);
    uVar9 = (uint)((ulong)DAT_1628_2b08 >> 0x10);
    uVar2 = (uint)DAT_1628_2b00;
    uVar3 = (uint)DAT_1628_2b04;
    if (((CARRY2((uint)(uint *)param_1,DAT_1628_2c22 << 1)) ||
        (CARRY2((uint)(uint *)param_2,DAT_1628_2c22 << 1))) ||
       (CARRY2((uint)(byte *)DAT_1628_2b08,DAT_1628_2c22 + 0xe >> 3))) {
      bVar12 = *DAT_1628_2b08;
      bVar13 = DAT_1628_2c59;
      pbVar14 = (byte *)DAT_1628_2b08;
      uVar10 = DAT_1628_2c22;
LAB_15a8_56aa:
      uVar6 = (uint)((ulong)param_2 >> 0x10);
      puVar18 = (uint *)param_2;
      uVar4 = (uint)((ulong)param_1 >> 0x10);
      puVar15 = (uint *)param_1;
      if ((bVar13 & bVar12) == 0) {
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((uint *)0xfffe < puVar15);
        uVar5 = uVar4 * 8 | uVar4 >> 0xd;
        uVar7 = CONCAT11(*(undefined1 *)((int)puVar15 + 1),(char)*param_1);
        uVar8 = uVar7 & 0x7fff;
        uVar4 = uVar2;
        if (((uVar7 & 0x7fff) != 0) && (uVar4 = uVar8, uVar8 == 0x7fff)) {
          uVar4 = uVar3;
        }
        *(char *)param_2 = (char)uVar4;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((uint *)0xfffe < puVar18);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        *(undefined1 *)((int)puVar18 + 1) = (char)(uVar4 >> 8);
      }
      else {
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((uint *)0xfffe < puVar15);
        uVar5 = uVar4 * 8 | uVar4 >> 0xd;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((uint *)0xfffe < puVar18);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
      }
      uVar10 = uVar10 - 1;
      if (uVar10 != 0) {
        puVar16 = puVar15 + 1;
        uVar4 = (uVar5 >> 3 | uVar5 << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar15 + 1));
        uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        puVar15 = puVar18 + 1;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar18 + 1));
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        bVar21 = (bool)(bVar13 & 1);
        bVar13 = bVar13 >> 1 | bVar13 << 7;
        param_1 = (uint *)CONCAT22(uVar4,puVar16);
        param_2 = (uint *)CONCAT22(uVar6,puVar15);
        if (bVar21) {
          while( true ) {
            bVar21 = (byte *)0xfffe < pbVar14;
            pbVar14 = pbVar14 + 1;
            uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)bVar21;
            uVar9 = uVar9 * 8 | uVar9 >> 0xd;
            bVar12 = *pbVar14;
            param_1 = (uint *)CONCAT22(uVar4,puVar16);
            param_2 = (uint *)CONCAT22(uVar6,puVar15);
            if (uVar10 < 9) break;
            if (bVar12 == 0) {
              iVar11 = 8;
              do {
                puVar1 = puVar16;
                puVar17 = (undefined1 *)((int)puVar16 + 1);
                puVar16 = puVar16 + 1;
                uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined1 *)0xfffe < puVar17);
                uVar4 = uVar4 * 8 | uVar4 >> 0xd;
                uVar7 = *puVar1 & 0x7fff;
                uVar5 = uVar2;
                if (((*puVar1 & 0x7fff) != 0) && (uVar5 = uVar7, uVar7 == 0x7fff)) {
                  uVar5 = uVar3;
                }
                *puVar15 = uVar5;
                puVar17 = (undefined1 *)((int)puVar15 + 1);
                puVar15 = puVar15 + 1;
                uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined1 *)0xfffe < puVar17);
                uVar6 = uVar6 * 8 | uVar6 >> 0xd;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
              uVar10 = uVar10 - 8;
            }
            else {
              param_1 = (uint *)CONCAT22(uVar4,puVar16);
              param_2 = (uint *)CONCAT22(uVar6,puVar15);
              if (bVar12 != 0xff) break;
              bVar21 = (uint *)0xffef < puVar16;
              puVar16 = puVar16 + 8;
              uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar21;
              uVar4 = uVar4 * 8 | uVar4 >> 0xd;
              bVar21 = (uint *)0xffef < puVar15;
              puVar15 = puVar15 + 8;
              uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar21;
              uVar6 = uVar6 * 8 | uVar6 >> 0xd;
              uVar10 = uVar10 - 8;
            }
          }
        }
        goto LAB_15a8_56aa;
      }
    }
    else {
      bVar12 = *DAT_1628_2b08;
      bVar13 = DAT_1628_2c59;
      pbVar14 = (byte *)DAT_1628_2b08;
      uVar10 = DAT_1628_2c22;
LAB_15a8_5612:
      if ((bVar13 & bVar12) == 0) {
        uVar4 = *(uint *)param_1 & 0x7fff;
        uVar6 = uVar2;
        if (((*(uint *)param_1 & 0x7fff) != 0) && (uVar6 = uVar4, uVar4 == 0x7fff)) {
          uVar6 = uVar3;
        }
        *(uint *)param_2 = uVar6;
      }
      uVar10 = uVar10 - 1;
      if (uVar10 != 0) {
        param_1._0_2_ = (uint *)param_1 + 1;
        param_2._0_2_ = (uint *)param_2 + 1;
        bVar21 = (bool)(bVar13 & 1);
        bVar13 = bVar13 >> 1 | bVar13 << 7;
        if (bVar21) {
          while( true ) {
            pbVar14 = pbVar14 + 1;
            bVar12 = *pbVar14;
            if (uVar10 < 9) break;
            if (bVar12 == 0) {
              iVar11 = 8;
              do {
                puVar1 = (uint *)param_1;
                param_1._0_2_ = (uint *)param_1 + 1;
                uVar4 = *puVar1 & 0x7fff;
                uVar6 = uVar2;
                if (((*puVar1 & 0x7fff) != 0) && (uVar6 = uVar4, uVar4 == 0x7fff)) {
                  uVar6 = uVar3;
                }
                *(uint *)param_2 = uVar6;
                param_2._0_2_ = (uint *)param_2 + 1;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
              uVar10 = uVar10 - 8;
            }
            else {
              if (bVar12 != 0xff) break;
              param_1._0_2_ = (uint *)param_1 + 8;
              param_2._0_2_ = (uint *)param_2 + 8;
              uVar10 = uVar10 - 8;
            }
          }
        }
        goto LAB_15a8_5612;
      }
    }
  }
  return;
}


