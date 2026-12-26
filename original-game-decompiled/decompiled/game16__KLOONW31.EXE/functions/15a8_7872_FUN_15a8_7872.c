
/* ==== FUN_15a8_7872 @ 15a8:7872 ==== 
 * signature: undefined __stdcall16far FUN_15a8_7872(undefined2 param_1, undefined1 * param_2, uint * param_3)
 * body: 15a8:7872-15a8:79d4
 */

void __stdcall16far FUN_15a8_7872(undefined2 param_1,undefined1 *param_2,uint *param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint3 uVar7;
  ulong uVar6;
  int iVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint *puVar13;
  undefined2 uVar14;
  bool bVar15;
  ulong local_6;
  
  uVar2 = DAT_1628_2af4;
  puVar13 = (uint *)param_3;
  uVar14 = (undefined2)((ulong)param_3 >> 0x10);
  puVar11 = (undefined1 *)param_2;
  uVar3 = (uint)((ulong)param_2 >> 0x10);
  if (DAT_1628_2c1e < DAT_1628_2c20) {
    uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined1 *)0xfffe < puVar11);
    puVar10 = puVar11 + 2;
    uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar11 + 1);
    uVar4 = uVar4 * 8 | uVar4 >> 0xd;
    uVar7 = (uint3)(((ulong)CONCAT11(puVar11[1],*param_2) << 0x10) >> 8);
    iVar8 = DAT_1628_2c1e - 1;
    uVar6 = CONCAT31(uVar7,*puVar10) << 0x10 | (ulong)(uVar7 >> 8);
    uVar9 = DAT_1628_2af0;
    while( true ) {
      do {
        *puVar13 = (uint)uVar6;
        *(char *)(puVar13 + 1) = (char)(uVar6 >> 0x10);
        puVar13 = (uint *)((int)puVar13 + 3);
        bVar15 = uVar2 <= uVar9;
        uVar9 = uVar9 - uVar2;
        uVar6 = uVar6 >> 8;
      } while (bVar15 && uVar9 != 0);
      uVar9 = uVar9 + 0x10000;
      if (iVar8 == 0) break;
      puVar11 = puVar10 + 1;
      uVar3 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined1 *)0xfffe < puVar10);
      puVar12 = puVar10 + 2;
      uVar5 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar11);
      puVar10 = puVar10 + 3;
      uVar4 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar12);
      uVar4 = uVar4 * 8 | uVar4 >> 0xd;
      uVar7 = (uint3)(((ulong)CONCAT11(*puVar12,*puVar11) << 0x10) >> 8);
      uVar6 = CONCAT31(uVar7,*puVar10) << 0x10 | (ulong)(uVar7 >> 8);
      iVar8 = iVar8 + -1;
    }
    return;
  }
  local_6 = 0;
  uVar6 = DAT_1628_2af0;
  uVar3 = DAT_1628_2c20;
  do {
    uVar4 = (uint)((ulong)param_2 >> 0x10);
    puVar11 = (undefined1 *)param_2;
    uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined1 *)0xfffe < puVar11);
    uVar5 = CONCAT11(puVar11[1],*param_2);
    uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar11 + 1);
    uVar1 = puVar11[2];
    uVar7 = (uint3)(((ulong)uVar5 << 0x10) >> 8);
    uVar9 = CONCAT31(uVar7,uVar1) << 0x10 | (ulong)(uVar7 >> 8);
    if (local_6 < uVar9) {
      local_6 = uVar9;
    }
    bVar15 = uVar6 < uVar2;
    uVar6 = uVar6 - uVar2;
    if (bVar15 || uVar6 == 0) {
      *puVar13 = uVar5;
      *(undefined1 *)(puVar13 + 1) = uVar1;
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) {
        return;
      }
      uVar6 = uVar6 + 0x10000;
      puVar13 = (uint *)((int)puVar13 + 3);
      local_6 = 0;
    }
    uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar11 + 2);
    param_2 = (undefined1 *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,puVar11 + 3);
  } while( true );
}


