
/* ==== FUN_15a8_82bc @ 15a8:82bc ==== 
 * signature: undefined __stdcall16far FUN_15a8_82bc(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:82bc-15a8:841c
 */

void __stdcall16far FUN_15a8_82bc(undefined2 *param_1,undefined2 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  uint uVar10;
  undefined2 uVar11;
  
  uVar2 = DAT_1628_2b04;
  if (DAT_1628_2c22 != 0) {
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    puVar8 = (undefined2 *)param_2;
    uVar11 = (undefined2)((ulong)param_1 >> 0x10);
    puVar7 = (undefined2 *)param_1;
    uVar6 = DAT_1628_2c22 << 2;
    uVar3 = (undefined2)DAT_1628_2b04;
    uVar1 = (ulong)DAT_1628_2b04 >> 0x10;
    if ((CARRY2((uint)puVar7,uVar6)) || (CARRY2((uint)puVar8,uVar6))) {
      while( true ) {
        uVar4 = (uint)((ulong)param_1 >> 0x10);
        puVar7 = (undefined2 *)param_1;
        uVar10 = (uint)((ulong)param_2 >> 0x10);
        puVar8 = (undefined2 *)param_2;
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
        uVar5 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 1));
        if (CONCAT12(*(undefined1 *)(puVar7 + 1),
                     CONCAT11(*(undefined1 *)((int)puVar7 + 1),*(undefined1 *)param_1)) == -1) {
          *(char *)param_2 = (char)uVar2;
          uVar4 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
          *(undefined1 *)((int)puVar8 + 1) = (char)((ulong)uVar2 >> 8);
          uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) +
                  (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
          *(char *)(puVar8 + 1) = (char)((ulong)uVar2 >> 0x10);
          uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) +
                  (uint)((undefined2 *)0xfffe < puVar8 + 1);
          uVar4 = uVar4 * 8 | uVar4 >> 0xd;
          *(undefined1 *)((int)puVar8 + 3) = (char)((ulong)uVar2 >> 0x18);
        }
        else {
          uVar4 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((undefined2 *)0xfffc < puVar8);
          uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        }
        uVar6 = uVar6 - 4;
        if (uVar6 == 0) break;
        uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar7 + 1)
                + (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 3));
        param_1 = (undefined2 *)CONCAT22(uVar5 * 8 | uVar5 >> 0xd,puVar7 + 2);
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 3));
        param_2 = (undefined2 *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,puVar8 + 2);
      }
    }
    else {
      while( true ) {
        if (CONCAT12(*(undefined1 *)(puVar7 + 1),*puVar7) == -1) {
          *puVar8 = uVar3;
          puVar8[1] = (int)uVar1;
        }
        uVar6 = uVar6 - 4;
        if (uVar6 == 0) break;
        puVar7 = puVar7 + 2;
        puVar8 = puVar8 + 2;
      }
    }
  }
  return;
}


