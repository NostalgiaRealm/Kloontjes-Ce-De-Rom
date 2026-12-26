
/* ==== FUN_1390_0000 @ 1390:0000 ==== 
 * signature: uint __stdcall16far FUN_1390_0000(void)
 * body: 1390:0000-1390:0045
 */

uint __stdcall16far FUN_1390_0000(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 in_stack_0000000c;
  
                    /* Segment:    115
                       Offset:     00154d80
                       Length:     028b
                       Min Alloc:  028c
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
    puVar2 = (undefined2 *)((int)*puVar1 + 0x14);
    uVar4 = (*(code *)*puVar2)();
    uVar3 = FUN_1608_70c6((uint)uVar4,(int)((ulong)uVar4 >> 0x10));
  }
  return uVar3;
}


