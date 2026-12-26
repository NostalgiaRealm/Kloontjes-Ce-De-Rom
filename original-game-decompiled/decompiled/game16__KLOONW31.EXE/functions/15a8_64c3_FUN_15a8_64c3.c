
/* ==== FUN_15a8_64c3 @ 15a8:64c3 ==== 
 * signature: undefined __stdcall16far FUN_15a8_64c3(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:64c3-15a8:65f0
 */

void __stdcall16far FUN_15a8_64c3(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined1 uVar5;
  
  uVar1 = DAT_1628_2b00;
  if (DAT_1628_2c22 != 0) {
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    puVar8 = (undefined2 *)param_2;
    uVar11 = (undefined2)((ulong)param_1 >> 0x10);
    puVar7 = (undefined2 *)param_1;
    uVar6 = DAT_1628_2c22 * 3;
    uVar5 = (undefined1)((ulong)DAT_1628_2b00 >> 0x10);
    uVar2 = (undefined2)DAT_1628_2b00;
    if ((CARRY2((uint)puVar7,uVar6)) || (CARRY2((uint)puVar8,uVar6))) {
      while( true ) {
        uVar3 = (uint)((ulong)param_1 >> 0x10);
        puVar7 = (undefined2 *)param_1;
        uVar10 = (uint)((ulong)param_2 >> 0x10);
        puVar8 = (undefined2 *)param_2;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
        uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 1));
        if (*(char *)(puVar7 + 1) == '\0' &&
            CONCAT11(*(undefined1 *)((int)puVar7 + 1),*(undefined1 *)param_1) == 0) {
          *(char *)param_2 = (char)uVar1;
          uVar3 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
          *(undefined1 *)((int)puVar8 + 1) = (char)((ulong)uVar1 >> 8);
          uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                  (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
          *(undefined1 *)(puVar8 + 1) = uVar5;
        }
        else {
          uVar3 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((undefined2 *)0xfffd < puVar8);
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        }
        uVar6 = uVar6 - 3;
        if (uVar6 == 0) break;
        uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((char *)0xfffe < puVar7 + 1);
        param_1 = (undefined2 *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,(undefined2 *)((int)puVar7 + 3));
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8 + 1);
        param_2 = (undefined2 *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,(undefined2 *)((int)puVar8 + 3));
      }
    }
    else {
      while( true ) {
        if (CONCAT12(*(undefined1 *)(puVar7 + 1),*puVar7) == 0) {
          *puVar8 = uVar2;
          *(undefined1 *)(puVar8 + 1) = uVar5;
        }
        uVar6 = uVar6 - 3;
        if (uVar6 == 0) break;
        puVar7 = (undefined2 *)((int)puVar7 + 3);
        puVar8 = (undefined2 *)((int)puVar8 + 3);
      }
    }
  }
  return;
}


