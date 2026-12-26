
/* ==== FUN_15a8_5143 @ 15a8:5143 ==== 
 * signature: undefined __stdcall16far FUN_15a8_5143(uint * param_1, undefined2 * param_2)
 * body: 15a8:5143-15a8:522a
 */

void __stdcall16far FUN_15a8_5143(uint *param_1,undefined2 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  uint *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  
  uVar2 = DAT_1628_2b00;
  uVar1 = DAT_1628_2ae8;
  if (DAT_1628_2c22 != 0) {
    puVar8 = (undefined2 *)param_2;
    puVar7 = (uint *)param_1;
    iVar6 = DAT_1628_2c22;
    if ((CARRY2((uint)puVar7,DAT_1628_2c22 << 1)) || (CARRY2((uint)puVar8,DAT_1628_2c22 << 1))) {
      while( true ) {
        uVar3 = (uint)((ulong)param_1 >> 0x10);
        puVar7 = (uint *)param_1;
        uVar9 = (uint)((ulong)param_2 >> 0x10);
        puVar8 = (undefined2 *)param_2;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((uint *)0xfffe < puVar7);
        uVar4 = CONCAT11(*(undefined1 *)((int)puVar7 + 1),(char)*param_1);
        uVar5 = (ulong)uVar4 & 0x7fff;
        if ((uVar4 & 0x7fff) == 0) {
          uVar5 = uVar2;
        }
        if (uVar5 == uVar1) {
          uVar4 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
          uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        }
        else {
          *(char *)param_2 = (char)uVar5;
          uVar4 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
          uVar4 = uVar4 * 8 | uVar4 >> 0xd;
          *(undefined1 *)((int)puVar8 + 1) = (char)(uVar5 >> 8);
        }
        if (iVar6 + -1 == 0) break;
        uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 1));
        param_1 = (uint *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,puVar7 + 1);
        uVar3 = (uVar4 >> 3 | uVar4 << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
        param_2 = (undefined2 *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,puVar8 + 1);
        iVar6 = iVar6 + -1;
      }
    }
    else {
      while( true ) {
        uVar5 = (ulong)*puVar7 & 0x7fff;
        if ((*puVar7 & 0x7fff) == 0) {
          uVar5 = uVar2;
        }
        if (uVar5 != uVar1) {
          *puVar8 = (int)uVar5;
        }
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) break;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
    }
  }
  return;
}


