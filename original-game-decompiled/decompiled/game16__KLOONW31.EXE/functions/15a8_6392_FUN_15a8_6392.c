
/* ==== FUN_15a8_6392 @ 15a8:6392 ==== 
 * signature: undefined __stdcall16far FUN_15a8_6392(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:6392-15a8:64c2
 */

void __stdcall16far FUN_15a8_6392(undefined2 *param_1,undefined2 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint3 uVar7;
  ulong uVar6;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  uint uVar12;
  undefined2 uVar13;
  
  uVar2 = DAT_1628_2b04;
  uVar1 = DAT_1628_2b00;
  if (DAT_1628_2c22 != 0) {
    uVar11 = (undefined2)((ulong)param_2 >> 0x10);
    puVar10 = (undefined2 *)param_2;
    uVar13 = (undefined2)((ulong)param_1 >> 0x10);
    puVar9 = (undefined2 *)param_1;
    uVar8 = DAT_1628_2c22 * 3;
    if ((CARRY2((uint)puVar9,uVar8)) || (CARRY2((uint)puVar10,uVar8))) {
      while( true ) {
        uVar3 = (uint)((ulong)param_1 >> 0x10);
        puVar9 = (undefined2 *)param_1;
        uVar12 = (uint)((ulong)param_2 >> 0x10);
        puVar10 = (undefined2 *)param_2;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined2 *)0xfffe < puVar9);
        uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar9 + 1));
        uVar7 = (uint3)(((ulong)CONCAT11(*(undefined1 *)((int)puVar9 + 1),*(undefined1 *)param_1) <<
                        0x10) >> 8);
        uVar6 = CONCAT31(uVar7,*(undefined1 *)(puVar9 + 1)) << 0x10 | (ulong)(uVar7 >> 8);
        uVar5 = uVar1;
        if ((uVar6 != 0) && (uVar5 = uVar6, uVar6 == 0xffffff)) {
          uVar5 = uVar2;
        }
        *(char *)param_2 = (char)uVar5;
        uVar3 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffe < puVar10);
        *(undefined1 *)((int)puVar10 + 1) = (char)(uVar5 >> 8);
        uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar10 + 1));
        *(char *)(puVar10 + 1) = (char)(uVar5 >> 0x10);
        uVar8 = uVar8 - 3;
        if (uVar8 == 0) break;
        uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar9 + 1)
        ;
        param_1 = (undefined2 *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,(undefined2 *)((int)puVar9 + 3));
        uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined2 *)0xfffe < puVar10 + 1);
        param_2 = (undefined2 *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,(undefined2 *)((int)puVar10 + 3));
      }
    }
    else {
      while( true ) {
        uVar6 = (ulong)CONCAT12(*(undefined1 *)(puVar9 + 1),*puVar9);
        uVar5 = uVar1;
        if ((uVar6 != 0) && (uVar5 = uVar6, uVar6 == 0xffffff)) {
          uVar5 = uVar2;
        }
        *puVar10 = (int)uVar5;
        *(char *)(puVar10 + 1) = (char)(uVar5 >> 0x10);
        uVar8 = uVar8 - 3;
        if (uVar8 == 0) break;
        puVar9 = (undefined2 *)((int)puVar9 + 3);
        puVar10 = (undefined2 *)((int)puVar10 + 3);
      }
    }
  }
  return;
}


