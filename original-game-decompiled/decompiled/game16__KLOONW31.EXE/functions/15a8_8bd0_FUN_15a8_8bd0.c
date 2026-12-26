
/* ==== FUN_15a8_8bd0 @ 15a8:8bd0 ==== 
 * signature: undefined __stdcall16far FUN_15a8_8bd0(undefined2 param_1, undefined1 * param_2, undefined2 * param_3)
 * body: 15a8:8bd0-15a8:8d6f
 */

void __stdcall16far FUN_15a8_8bd0(undefined2 param_1,undefined1 *param_2,undefined2 *param_3)

{
  byte bVar1;
  uint3 uVar2;
  uint3 uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined2 *puVar17;
  undefined2 uVar18;
  bool bVar19;
  
  uVar4 = DAT_1628_2af4;
  puVar17 = (undefined2 *)param_3;
  uVar18 = (undefined2)((ulong)param_3 >> 0x10);
  puVar14 = (undefined1 *)param_2;
  uVar5 = (uint)((ulong)param_2 >> 0x10);
  if (DAT_1628_2c1e < DAT_1628_2c20) {
    uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined1 *)0xfffe < puVar14);
    uVar6 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar14 + 1);
    puVar13 = puVar14 + 3;
    uVar7 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar14 + 2);
    uVar7 = uVar7 * 8 | uVar7 >> 0xd;
    iVar10 = DAT_1628_2c1e - 1;
    uVar12 = (ulong)CONCAT12(puVar14[2],CONCAT11(puVar14[1],*param_2));
    uVar11 = DAT_1628_2af0;
    while( true ) {
      do {
        *puVar17 = (int)uVar12;
        puVar17[1] = (int)(uVar12 >> 0x10);
        puVar17 = puVar17 + 2;
        bVar19 = uVar4 <= uVar11;
        uVar11 = uVar11 - uVar4;
        uVar12 = uVar12 >> 0x10;
      } while (bVar19 && uVar11 != 0);
      uVar11 = uVar11 + 0x10000;
      if (iVar10 == 0) break;
      puVar14 = puVar13 + 1;
      uVar5 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined1 *)0xfffe < puVar13);
      puVar15 = puVar13 + 2;
      uVar6 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar14);
      puVar16 = puVar13 + 3;
      uVar8 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar15);
      puVar13 = puVar13 + 4;
      uVar7 = (uVar8 & 0x1fff | (uVar8 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar16);
      uVar7 = uVar7 * 8 | uVar7 >> 0xd;
      uVar12 = (ulong)CONCAT12(*puVar16,CONCAT11(*puVar15,*puVar14));
      iVar10 = iVar10 + -1;
    }
    return;
  }
  uVar3 = 0;
  uVar12 = DAT_1628_2af0;
  uVar5 = DAT_1628_2c20;
  do {
    uVar6 = (uint)((ulong)param_2 >> 0x10);
    puVar14 = (undefined1 *)param_2;
    uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined1 *)0xfffe < puVar14);
    uVar9 = CONCAT11(puVar14[1],*param_2);
    uVar6 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar14 + 1);
    bVar1 = puVar14[2];
    uVar2 = CONCAT12(bVar1,uVar9);
    if (uVar3 < uVar2) {
      uVar3 = uVar2;
    }
    bVar19 = uVar12 < uVar4;
    uVar12 = uVar12 - uVar4;
    if (bVar19 || uVar12 == 0) {
      *puVar17 = uVar9;
      puVar17[1] = (uint)bVar1;
      uVar5 = uVar5 - 1;
      if (uVar5 == 0) {
        return;
      }
      uVar12 = uVar12 + 0x10000;
      puVar17 = puVar17 + 2;
      uVar3 = 0;
    }
    uVar6 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) + (uint)((byte *)0xfffe < puVar14 + 2) +
            (uint)((undefined1 *)0xfffe < puVar14 + 3);
    param_2 = (undefined1 *)CONCAT22(uVar6 * 8 | uVar6 >> 0xd,puVar14 + 4);
  } while( true );
}


