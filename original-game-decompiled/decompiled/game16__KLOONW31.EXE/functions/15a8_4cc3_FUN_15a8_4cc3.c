
/* ==== FUN_15a8_4cc3 @ 15a8:4cc3 ==== 
 * signature: undefined __stdcall16far FUN_15a8_4cc3(uint * param_1, uint * param_2)
 * body: 15a8:4cc3-15a8:4da6
 */

void __stdcall16far FUN_15a8_4cc3(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar2;
  
  if (DAT_1628_2c22 != 0) {
    puVar9 = (uint *)param_2;
    puVar8 = (uint *)param_1;
    uVar7 = DAT_1628_2c22 << 1;
    uVar1 = (uint)DAT_1628_2b00;
    uVar2 = (uint)DAT_1628_2b04;
    if ((CARRY2((uint)puVar8,uVar7)) || (CARRY2((uint)puVar9,uVar7))) {
      while( true ) {
        uVar6 = (uint)((ulong)param_1 >> 0x10);
        puVar8 = (uint *)param_1;
        uVar10 = (uint)((ulong)param_2 >> 0x10);
        puVar9 = (uint *)param_2;
        uVar3 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((uint *)0xfffe < puVar8);
        uVar5 = CONCAT11(*(undefined1 *)((int)puVar8 + 1),(char)*param_1);
        uVar4 = uVar5 & 0x7fff;
        uVar6 = uVar1;
        if (((uVar5 & 0x7fff) != 0) && (uVar6 = uVar4, uVar4 == 0x7fff)) {
          uVar6 = uVar2;
        }
        *(char *)param_2 = (char)uVar6;
        uVar5 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((uint *)0xfffe < puVar9);
        *(undefined1 *)((int)puVar9 + 1) = (char)(uVar6 >> 8);
        uVar7 = uVar7 - 2;
        if (uVar7 == 0) break;
        uVar6 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
        param_1 = (uint *)CONCAT22(uVar6 * 8 | uVar6 >> 0xd,puVar8 + 1);
        uVar6 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar9 + 1));
        param_2 = (uint *)CONCAT22(uVar6 * 8 | uVar6 >> 0xd,puVar9 + 1);
      }
    }
    else {
      while( true ) {
        uVar3 = *puVar8 & 0x7fff;
        uVar6 = uVar1;
        if (((*puVar8 & 0x7fff) != 0) && (uVar6 = uVar3, uVar3 == 0x7fff)) {
          uVar6 = uVar2;
        }
        *puVar9 = uVar6;
        uVar7 = uVar7 - 2;
        if (uVar7 == 0) break;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    }
  }
  return;
}


