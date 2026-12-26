
/* ==== FUN_15a8_6276 @ 15a8:6276 ==== 
 * signature: undefined __stdcall16far FUN_15a8_6276(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:6276-15a8:6391
 */

void __stdcall16far FUN_15a8_6276(undefined2 *param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint3 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  
  uVar3 = DAT_1628_2ae8;
  if (DAT_1628_2c22 != 0) {
    uVar10 = (undefined2)((ulong)param_2 >> 0x10);
    puVar9 = (undefined2 *)param_2;
    uVar11 = (undefined2)((ulong)param_1 >> 0x10);
    puVar8 = (undefined2 *)param_1;
    iVar7 = DAT_1628_2c22;
    if ((CARRY2((uint)puVar8,DAT_1628_2c22 * 3)) || (CARRY2((uint)puVar9,DAT_1628_2c22 * 3))) {
      while( true ) {
        uVar4 = (uint)((ulong)param_1 >> 0x10);
        puVar8 = (undefined2 *)param_1;
        uVar5 = (uint)((ulong)param_2 >> 0x10);
        puVar9 = (undefined2 *)param_2;
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
        uVar1 = *(undefined1 *)((int)puVar8 + 1);
        uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
        uVar2 = *(undefined1 *)(puVar8 + 1);
        uVar6 = (uint3)(((ulong)CONCAT11(uVar1,*(undefined1 *)param_1) << 0x10) >> 8);
        if ((CONCAT31(uVar6,uVar2) << 0x10 | (ulong)(uVar6 >> 8)) == uVar3) {
          uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffd < puVar9);
          uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        }
        else {
          *(undefined1 *)param_2 = *(undefined1 *)param_1;
          uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar9);
          *(undefined1 *)((int)puVar9 + 1) = uVar1;
          uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) +
                  (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar9 + 1));
          uVar5 = uVar5 * 8 | uVar5 >> 0xd;
          *(undefined1 *)(puVar9 + 1) = uVar2;
        }
        if (iVar7 + -1 == 0) break;
        uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar8 + 1)
        ;
        param_1 = (undefined2 *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,(undefined2 *)((int)puVar8 + 3));
        uVar4 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar9 + 1);
        param_2 = (undefined2 *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,(undefined2 *)((int)puVar9 + 3));
        iVar7 = iVar7 + -1;
      }
    }
    else {
      while( true ) {
        uVar1 = *(undefined1 *)(puVar8 + 1);
        if (CONCAT12(uVar1,*puVar8) != uVar3) {
          *puVar9 = *puVar8;
          *(undefined1 *)(puVar9 + 1) = uVar1;
        }
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) break;
        puVar8 = (undefined2 *)((int)puVar8 + 3);
        puVar9 = (undefined2 *)((int)puVar9 + 3);
      }
    }
  }
  return;
}


