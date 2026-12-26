
/* ==== FUN_15a8_34a9 @ 15a8:34a9 ==== 
 * signature: undefined __stdcall16far FUN_15a8_34a9(ulong * param_1, ulong * param_2)
 * body: 15a8:34a9-15a8:353b
 */

void __stdcall16far FUN_15a8_34a9(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  if (DAT_1628_2c22 != 0) {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    uVar3 = DAT_1628_2c22;
    if ((CARRY2((uint)(ulong *)param_1,DAT_1628_2c22)) ||
       (CARRY2((uint)(ulong *)param_2,DAT_1628_2c22))) {
      while( true ) {
        uVar4 = (uint)((ulong)param_2 >> 0x10);
        uVar2 = (uint)((ulong)param_1 >> 0x10);
        *(byte *)param_2 = (byte)*param_2 & ~(byte)*param_1;
        if (uVar3 - 1 == 0) break;
        uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)((ulong *)0xfffe < (ulong *)param_1);
        param_1 = (ulong *)CONCAT22(uVar2 * 8 | uVar2 >> 0xd,(ulong *)((int)(ulong *)param_1 + 1));
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((ulong *)0xfffe < (ulong *)param_2);
        param_2 = (ulong *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,(ulong *)((int)(ulong *)param_2 + 1));
        uVar3 = uVar3 - 1;
      }
    }
    else {
      uVar4 = DAT_1628_2c22 & 3;
      for (uVar3 = DAT_1628_2c22 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar1 = (ulong *)param_1;
        param_1._0_2_ = (ulong *)param_1 + 1;
        *(ulong *)param_2 = *(ulong *)param_2 & ~*puVar1;
        param_2._0_2_ = (ulong *)param_2 + 1;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = (ulong *)param_1;
        param_1._0_2_ = (ulong *)((int)(ulong *)param_1 + 1);
        *(byte *)(ulong *)param_2 = (byte)*(ulong *)param_2 & ~(byte)*puVar1;
        param_2._0_2_ = (ulong *)((int)(ulong *)param_2 + 1);
      }
    }
  }
  return;
}


