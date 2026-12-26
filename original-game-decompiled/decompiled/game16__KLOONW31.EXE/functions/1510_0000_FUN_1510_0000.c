
/* ==== FUN_1510_0000 @ 1510:0000 ==== 
 * signature: undefined4 __stdcall16far FUN_1510_0000(void)
 * body: 1510:0000-1510:0018
 */

undefined4 __stdcall16far FUN_1510_0000(void)

{
  uint uVar1;
  
                    /* Segment:    163
                       Offset:     00173680
                       Length:     0876
                       Min Alloc:  0877
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar1 = FUN_11a0_0146((undefined4 *)*(undefined4 *)0xbce2);
  return CONCAT22(((int)uVar1 >> 0xf) + (uint)(0xfffe < uVar1),uVar1 + 1);
}


