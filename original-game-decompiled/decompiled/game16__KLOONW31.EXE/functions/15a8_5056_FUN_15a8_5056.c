
/* ==== FUN_15a8_5056 @ 15a8:5056 ==== 
 * signature: undefined __stdcall16far FUN_15a8_5056(uint * param_1, undefined2 * param_2)
 * body: 15a8:5056-15a8:5142
 */

void __stdcall16far FUN_15a8_5056(uint *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined2 *puVar7;
  
  uVar1 = DAT_1628_2b04;
  if (DAT_1628_2c22 != 0) {
    puVar7 = (undefined2 *)param_2;
    puVar6 = (uint *)param_1;
    uVar5 = DAT_1628_2c22 << 1;
    uVar2 = (undefined2)DAT_1628_2b04;
    if ((CARRY2((uint)puVar6,uVar5)) || (CARRY2((uint)puVar7,uVar5))) {
      while( true ) {
        uVar3 = (uint)((ulong)param_1 >> 0x10);
        puVar6 = (uint *)param_1;
        uVar4 = (uint)((ulong)param_2 >> 0x10);
        puVar7 = (undefined2 *)param_2;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((uint *)0xfffe < puVar6);
        if ((CONCAT11(*(undefined1 *)((int)puVar6 + 1),(char)*param_1) & 0x7fff) == 0x7fff) {
          *(char *)param_2 = (char)uVar1;
          uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
          uVar4 = uVar4 * 8 | uVar4 >> 0xd;
          *(undefined1 *)((int)puVar7 + 1) = (char)((ulong)uVar1 >> 8);
        }
        else {
          uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
          uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        }
        uVar5 = uVar5 - 2;
        if (uVar5 == 0) break;
        uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar6 + 1));
        param_1 = (uint *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,puVar6 + 1);
        uVar3 = (uVar4 >> 3 | uVar4 << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 1));
        param_2 = (undefined2 *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,puVar7 + 1);
      }
    }
    else {
      while( true ) {
        if ((*puVar6 & 0x7fff) == 0x7fff) {
          *puVar7 = uVar2;
        }
        uVar5 = uVar5 - 2;
        if (uVar5 == 0) break;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  return;
}


