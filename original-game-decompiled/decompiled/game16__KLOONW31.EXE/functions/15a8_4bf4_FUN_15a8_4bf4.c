
/* ==== FUN_15a8_4bf4 @ 15a8:4bf4 ==== 
 * signature: undefined __stdcall16far FUN_15a8_4bf4(uint * param_1, undefined2 * param_2)
 * body: 15a8:4bf4-15a8:4cc2
 */

void __stdcall16far FUN_15a8_4bf4(uint *param_1,undefined2 *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  uint *puVar6;
  undefined2 *puVar7;
  
  uVar1 = DAT_1628_2ae8;
  if (DAT_1628_2c22 != 0) {
    puVar7 = (undefined2 *)param_2;
    puVar6 = (uint *)param_1;
    iVar5 = DAT_1628_2c22;
    if ((CARRY2((uint)puVar6,DAT_1628_2c22 << 1)) || (CARRY2((uint)puVar7,DAT_1628_2c22 << 1))) {
      while( true ) {
        uVar2 = (uint)((ulong)param_1 >> 0x10);
        puVar6 = (uint *)param_1;
        uVar3 = (uint)((ulong)param_2 >> 0x10);
        puVar7 = (undefined2 *)param_2;
        uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)((uint *)0xfffe < puVar6);
        uVar4 = (ulong)CONCAT11(*(undefined1 *)((int)puVar6 + 1),(char)*param_1) & 0x7fff;
        if (uVar4 == uVar1) {
          uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        }
        else {
          *(char *)param_2 = (char)uVar4;
          uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
          *(undefined1 *)((int)puVar7 + 1) = (char)(uVar4 >> 8);
        }
        if (iVar5 + -1 == 0) break;
        uVar2 = (uVar2 & 0x1fff | (uVar2 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar6 + 1));
        param_1 = (uint *)CONCAT22(uVar2 * 8 | uVar2 >> 0xd,puVar6 + 1);
        uVar2 = (uVar3 >> 3 | uVar3 << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 1));
        param_2 = (undefined2 *)CONCAT22(uVar2 * 8 | uVar2 >> 0xd,puVar7 + 1);
        iVar5 = iVar5 + -1;
      }
    }
    else {
      while( true ) {
        if (((ulong)*puVar6 & 0x7fff) != uVar1) {
          *puVar7 = (int)((ulong)*puVar6 & 0x7fff);
        }
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) break;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  return;
}


