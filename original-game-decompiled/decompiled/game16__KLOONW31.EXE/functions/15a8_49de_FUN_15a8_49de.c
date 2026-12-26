
/* ==== FUN_15a8_49de @ 15a8:49de ==== 
 * signature: undefined __stdcall16far FUN_15a8_49de(ulong * param_1, ulong * param_2)
 * body: 15a8:49de-15a8:4a66
 */

void __stdcall16far FUN_15a8_49de(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong *puVar6;
  ulong *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  if (DAT_1628_2c22 != 0) {
    uVar8 = (undefined2)((ulong)param_2 >> 0x10);
    puVar7 = (ulong *)param_2;
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    puVar6 = (ulong *)param_1;
    uVar4 = DAT_1628_2c22 * 2;
    if ((CARRY2((uint)puVar6,uVar4)) || (CARRY2((uint)puVar7,uVar4))) {
      while( true ) {
        uVar2 = (uint)((ulong)param_1 >> 0x10);
        uVar3 = (uint)((ulong)param_2 >> 0x10);
        *(byte *)param_2 = (byte)*param_2 | ~(byte)*param_1;
        uVar4 = uVar4 - 1;
        if (uVar4 == 0) break;
        uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)((ulong *)0xfffe < (ulong *)param_1);
        param_1 = (ulong *)CONCAT22(uVar2 * 8 | uVar2 >> 0xd,(ulong *)((int)(ulong *)param_1 + 1));
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((ulong *)0xfffe < (ulong *)param_2);
        param_2 = (ulong *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,(ulong *)((int)(ulong *)param_2 + 1));
      }
    }
    else {
      iVar5 = (uVar4 - 1 & 3) + 1;
      for (uVar4 = uVar4 - 1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar7 = *puVar7 | ~*puVar1;
        puVar7 = puVar7 + 1;
      }
      while( true ) {
        *(byte *)puVar7 = (byte)*puVar7 | ~(byte)*puVar6;
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) break;
        puVar6 = (ulong *)((int)puVar6 + 1);
        puVar7 = (ulong *)((int)puVar7 + 1);
      }
    }
  }
  return;
}


