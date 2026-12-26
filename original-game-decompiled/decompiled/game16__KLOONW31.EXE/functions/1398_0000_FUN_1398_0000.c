
/* ==== FUN_1398_0000 @ 1398:0000 ==== 
 * signature: uint __stdcall16far FUN_1398_0000(void)
 * body: 1398:0000-1398:0045
 */

uint __stdcall16far FUN_1398_0000(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 in_stack_0000000c;
  
                    /* Segment:    116
                       Offset:     00155080
                       Length:     0320
                       Min Alloc:  0321
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar1 = (undefined4 *)*(long *)((int)in_stack_0000000c + 0x11c);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0x1f5;
  }
  else {
    puVar2 = (undefined2 *)((int)*puVar1 + 0x1c);
    uVar4 = (*(code *)*puVar2)();
    uVar3 = FUN_1608_70c6((uint)uVar4,(int)((ulong)uVar4 >> 0x10));
  }
  return uVar3;
}


