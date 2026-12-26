
/* ==== FUN_15a8_341e @ 15a8:341e ==== 
 * signature: undefined __stdcall16far FUN_15a8_341e(ulong * param_1, ulong * param_2)
 * body: 15a8:341e-15a8:34a8
 */

void __stdcall16far FUN_15a8_341e(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (DAT_1628_2c22 != 0) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    uVar4 = DAT_1628_2c22;
    if ((CARRY2((uint)(ulong *)param_1,DAT_1628_2c22)) ||
       (CARRY2((uint)(ulong *)param_2,DAT_1628_2c22))) {
      while( true ) {
        uVar5 = (uint)((ulong)param_2 >> 0x10);
        uVar3 = (uint)((ulong)param_1 >> 0x10);
        *(byte *)param_2 = ~(byte)*param_1;
        if (uVar4 - 1 == 0) break;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((ulong *)0xfffe < (ulong *)param_1);
        param_1 = (ulong *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,(ulong *)((int)(ulong *)param_1 + 1));
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((ulong *)0xfffe < (ulong *)param_2);
        param_2 = (ulong *)CONCAT22(uVar5 * 8 | uVar5 >> 0xd,(ulong *)((int)(ulong *)param_2 + 1));
        uVar4 = uVar4 - 1;
      }
    }
    else {
      uVar5 = DAT_1628_2c22 & 3;
      for (uVar4 = DAT_1628_2c22 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = (ulong *)param_1;
        param_1._0_2_ = (ulong *)param_1 + 1;
        puVar2 = (ulong *)param_2;
        param_2._0_2_ = (ulong *)param_2 + 1;
        *puVar2 = ~*puVar1;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        puVar1 = (ulong *)param_1;
        param_1._0_2_ = (ulong *)((int)(ulong *)param_1 + 1);
        puVar2 = (ulong *)param_2;
        param_2._0_2_ = (ulong *)((int)(ulong *)param_2 + 1);
        *(byte *)puVar2 = ~(byte)*puVar1;
      }
    }
  }
  return;
}


