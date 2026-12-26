
/* ==== FUN_15a8_7eba @ 15a8:7eba ==== 
 * signature: undefined __stdcall16far FUN_15a8_7eba(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:7eba-15a8:8011
 */

void __stdcall16far FUN_15a8_7eba(undefined2 *param_1,undefined2 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  uint uVar11;
  undefined2 uVar12;
  
  uVar2 = DAT_1628_2b04;
  uVar1 = DAT_1628_2b00;
  if (DAT_1628_2c22 != 0) {
    uVar10 = (undefined2)((ulong)param_2 >> 0x10);
    puVar9 = (undefined2 *)param_2;
    uVar12 = (undefined2)((ulong)param_1 >> 0x10);
    puVar8 = (undefined2 *)param_1;
    uVar7 = DAT_1628_2c22 << 2;
    if ((CARRY2((uint)puVar8,uVar7)) || (CARRY2((uint)puVar9,uVar7))) {
      while( true ) {
        uVar3 = (uint)((ulong)param_1 >> 0x10);
        puVar8 = (undefined2 *)param_1;
        uVar11 = (uint)((ulong)param_2 >> 0x10);
        puVar9 = (undefined2 *)param_2;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
        uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
        uVar5 = (ulong)CONCAT12(*(undefined1 *)(puVar8 + 1),
                                CONCAT11(*(undefined1 *)((int)puVar8 + 1),*(undefined1 *)param_1));
        uVar6 = uVar1;
        if ((uVar5 != 0) && (uVar6 = uVar5, uVar5 == 0xffffff)) {
          uVar6 = uVar2;
        }
        *(char *)param_2 = (char)uVar6;
        uVar3 = (uVar11 >> 3 | uVar11 << 0xd) + (uint)((undefined2 *)0xfffe < puVar9);
        *(undefined1 *)((int)puVar9 + 1) = (char)(uVar6 >> 8);
        uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar9 + 1));
        *(char *)(puVar9 + 1) = (char)(uVar6 >> 0x10);
        uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar9 + 1)
        ;
        *(undefined1 *)((int)puVar9 + 3) = (char)(uVar6 >> 0x18);
        uVar7 = uVar7 - 4;
        if (uVar7 == 0) break;
        uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar8 + 1)
                + (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 3));
        param_1 = (undefined2 *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,puVar8 + 2);
        uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar9 + 3));
        param_2 = (undefined2 *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,puVar9 + 2);
      }
    }
    else {
      while( true ) {
        uVar5 = (ulong)CONCAT12(*(undefined1 *)(puVar8 + 1),*puVar8);
        uVar6 = uVar1;
        if ((uVar5 != 0) && (uVar6 = uVar5, uVar5 == 0xffffff)) {
          uVar6 = uVar2;
        }
        *puVar9 = (int)uVar6;
        puVar9[1] = (int)(uVar6 >> 0x10);
        uVar7 = uVar7 - 4;
        if (uVar7 == 0) break;
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + 2;
      }
    }
  }
  return;
}


