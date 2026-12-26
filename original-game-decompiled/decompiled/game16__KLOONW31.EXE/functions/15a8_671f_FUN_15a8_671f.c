
/* ==== FUN_15a8_671f @ 15a8:671f ==== 
 * signature: undefined __stdcall16far FUN_15a8_671f(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:671f-15a8:6858
 */

void __stdcall16far FUN_15a8_671f(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint3 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined1 uVar5;
  
  uVar1 = DAT_1628_2b04;
  if (DAT_1628_2c22 != 0) {
    uVar10 = (undefined2)((ulong)param_2 >> 0x10);
    puVar9 = (undefined2 *)param_2;
    uVar12 = (undefined2)((ulong)param_1 >> 0x10);
    puVar8 = (undefined2 *)param_1;
    uVar7 = DAT_1628_2c22 * 3;
    uVar5 = (undefined1)((ulong)DAT_1628_2b04 >> 0x10);
    uVar2 = (undefined2)DAT_1628_2b04;
    if ((CARRY2((uint)puVar8,uVar7)) || (CARRY2((uint)puVar9,uVar7))) {
      while( true ) {
        uVar3 = (uint)((ulong)param_1 >> 0x10);
        puVar8 = (undefined2 *)param_1;
        uVar11 = (uint)((ulong)param_2 >> 0x10);
        puVar9 = (undefined2 *)param_2;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
        uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
        uVar6 = (uint3)(((ulong)CONCAT11(*(undefined1 *)((int)puVar8 + 1),*(undefined1 *)param_1) <<
                        0x10) >> 8);
        if ((CONCAT31(uVar6,*(undefined1 *)(puVar8 + 1)) << 0x10 | (ulong)(uVar6 >> 8)) == 0xffffff)
        {
          *(char *)param_2 = (char)uVar1;
          uVar3 = (uVar11 >> 3 | uVar11 << 0xd) + (uint)((undefined2 *)0xfffe < puVar9);
          *(undefined1 *)((int)puVar9 + 1) = (char)((ulong)uVar1 >> 8);
          uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                  (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar9 + 1));
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
          *(undefined1 *)(puVar9 + 1) = uVar5;
        }
        else {
          uVar3 = (uVar11 >> 3 | uVar11 << 0xd) + (uint)((undefined2 *)0xfffd < puVar9);
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        }
        uVar7 = uVar7 - 3;
        if (uVar7 == 0) break;
        uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar8 + 1)
        ;
        param_1 = (undefined2 *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,(undefined2 *)((int)puVar8 + 3));
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined2 *)0xfffe < puVar9 + 1);
        param_2 = (undefined2 *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,(undefined2 *)((int)puVar9 + 3));
      }
    }
    else {
      while( true ) {
        if (CONCAT12(*(undefined1 *)(puVar8 + 1),*puVar8) == -1) {
          *puVar9 = uVar2;
          *(undefined1 *)(puVar9 + 1) = uVar5;
        }
        uVar7 = uVar7 - 3;
        if (uVar7 == 0) break;
        puVar8 = (undefined2 *)((int)puVar8 + 3);
        puVar9 = (undefined2 *)((int)puVar9 + 3);
      }
    }
  }
  return;
}


