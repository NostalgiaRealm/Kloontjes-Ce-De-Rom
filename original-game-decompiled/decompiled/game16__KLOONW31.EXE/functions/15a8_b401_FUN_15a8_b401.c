
/* ==== FUN_15a8_b401 @ 15a8:b401 ==== 
 * signature: undefined __stdcall16far FUN_15a8_b401(undefined2 param_1, undefined2 param_2, undefined1 * param_3, undefined1 * param_4)
 * body: 15a8:b401-15a8:b4e1
 */

void __stdcall16far
FUN_15a8_b401(undefined2 param_1,undefined2 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  if (DAT_1628_2c22 != 0) {
    uVar8 = (undefined2)((ulong)param_4 >> 0x10);
    puVar7 = (undefined1 *)param_4;
    uVar9 = (undefined2)((ulong)param_3 >> 0x10);
    puVar6 = (undefined1 *)param_3;
    iVar5 = DAT_1628_2c22;
    if (CARRY2((uint)puVar7,DAT_1628_2c22 << 2)) {
      while( true ) {
        uVar4 = (uint)((ulong)param_4 >> 0x10);
        puVar7 = (undefined1 *)param_4;
        uVar3 = (uint)((ulong)param_3 >> 0x10);
        puVar6 = (undefined1 *)param_3;
        uVar1 = *param_3;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined1 *)0xfffe < puVar6);
        uVar2 = puVar6[1];
        uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar6 + 1)
        ;
        *param_4 = puVar6[2];
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined1 *)0xfffe < puVar7);
        puVar7[1] = uVar2;
        uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar7 + 1)
        ;
        puVar7[2] = uVar1;
        uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar7 + 2)
        ;
        puVar7[3] = 0;
        if (iVar5 + -1 == 0) break;
        uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar6 + 2)
        ;
        param_3 = (undefined1 *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,puVar6 + 3);
        uVar3 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar7 + 3)
        ;
        param_4 = (undefined1 *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,puVar7 + 4);
        iVar5 = iVar5 + -1;
      }
    }
    else {
      while( true ) {
        uVar1 = *puVar6;
        uVar2 = puVar6[1];
        *puVar7 = puVar6[2];
        puVar7[1] = uVar2;
        puVar7[2] = uVar1;
        puVar7[3] = 0;
        if (iVar5 + -1 == 0) break;
        puVar6 = puVar6 + 3;
        puVar7 = puVar7 + 4;
        iVar5 = iVar5 + -1;
      }
    }
  }
  return;
}


