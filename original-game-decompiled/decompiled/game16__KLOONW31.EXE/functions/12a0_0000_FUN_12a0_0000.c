
/* ==== FUN_12a0_0000 @ 12a0:0000 ==== 
 * signature: undefined __cdecl16far FUN_12a0_0000(void)
 * body: 12a0:0000-12a0:0014
 */

void __cdecl16far FUN_12a0_0000(void)

{
  code *pcVar1;
  
                    /* Segment:    85
                       Offset:     0012b580
                       Length:     157b
                       Min Alloc:  157c
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


