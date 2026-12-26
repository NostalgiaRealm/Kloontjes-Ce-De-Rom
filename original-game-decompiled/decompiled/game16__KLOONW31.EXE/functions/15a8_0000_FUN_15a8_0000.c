
/* ==== FUN_15a8_0000 @ 15a8:0000 ==== 
 * signature: undefined __stdcall16far FUN_15a8_0000(uint param_1, ulong * param_2, ulong * param_3)
 * body: 15a8:0000-15a8:006d
 */

void __stdcall16far FUN_15a8_0000(uint param_1,ulong *param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  ulong *puVar5;
  ulong *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
                    /* Segment:    182
                       Offset:     00184f80
                       Length:     b4e1
                       Min Alloc:  b4e2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  puVar6 = (ulong *)param_3;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (ulong *)param_2;
  if ((CARRY2((uint)puVar5,param_1)) || (CARRY2((uint)puVar6,param_1))) {
    while( true ) {
      uVar3 = (uint)((ulong)param_2 >> 0x10);
      uVar4 = (uint)((ulong)param_3 >> 0x10);
      *(byte *)param_3 = ~(byte)*param_2;
      param_1 = param_1 - 1;
      if (param_1 == 0) break;
      uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((ulong *)0xfffe < (ulong *)param_2);
      param_2 = (ulong *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,(ulong *)((int)(ulong *)param_2 + 1));
      uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((ulong *)0xfffe < (ulong *)param_3);
      param_3 = (ulong *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,(ulong *)((int)(ulong *)param_3 + 1));
    }
  }
  else {
    for (uVar4 = param_1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = ~*puVar1;
    }
    for (uVar4 = param_1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      puVar1 = puVar5;
      puVar5 = (ulong *)((int)puVar5 + 1);
      puVar2 = puVar6;
      puVar6 = (ulong *)((int)puVar6 + 1);
      *(byte *)puVar2 = ~(byte)*puVar1;
    }
  }
  return;
}


