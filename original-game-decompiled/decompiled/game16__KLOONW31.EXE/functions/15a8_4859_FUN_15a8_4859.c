
/* ==== FUN_15a8_4859 @ 15a8:4859 ==== 
 * signature: undefined __stdcall16far FUN_15a8_4859(undefined4 * param_1, undefined4 * param_2)
 * body: 15a8:4859-15a8:48d2
 */

void __stdcall16far FUN_15a8_4859(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  if (DAT_1628_2c22 != 0) {
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    puVar8 = (undefined4 *)param_2;
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    puVar7 = (undefined4 *)param_1;
    uVar5 = DAT_1628_2c22 * 2;
    if ((CARRY2((uint)puVar7,uVar5)) || (CARRY2((uint)puVar8,uVar5))) {
      while( true ) {
        uVar3 = (uint)((ulong)param_1 >> 0x10);
        uVar4 = (uint)((ulong)param_2 >> 0x10);
        *(undefined1 *)param_2 = *(undefined1 *)param_1;
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) break;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined4 *)0xfffe < (undefined4 *)param_1);
        param_1 = (undefined4 *)
                  CONCAT22(uVar3 * 8 | uVar3 >> 0xd,(undefined4 *)((int)(undefined4 *)param_1 + 1));
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined4 *)0xfffe < (undefined4 *)param_2);
        param_2 = (undefined4 *)
                  CONCAT22(uVar4 * 8 | uVar4 >> 0xd,(undefined4 *)((int)(undefined4 *)param_2 + 1));
      }
    }
    else {
      iVar6 = (uVar5 - 1 & 3) + 1;
      uVar5 = uVar5 - 1 >> 2;
      if (uVar5 != 0) {
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          puVar2 = puVar8;
          puVar8 = puVar8 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
      }
      while( true ) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) break;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
  }
  return;
}


