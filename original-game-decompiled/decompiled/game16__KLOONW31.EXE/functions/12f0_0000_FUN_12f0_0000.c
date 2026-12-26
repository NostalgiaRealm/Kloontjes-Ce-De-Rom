
/* ==== FUN_12f0_0000 @ 12f0:0000 ==== 
 * signature: undefined4 __stdcall16far FUN_12f0_0000(undefined4 * param_1)
 * body: 12f0:0000-12f0:0019
 */

undefined4 __stdcall16far FUN_12f0_0000(undefined4 *param_1)

{
  undefined2 *puVar1;
  
                    /* Segment:    95
                       Offset:     00138000
                       Length:     0019
                       Min Alloc:  001a
                       Flags:      1c10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar1 = (undefined2 *)*param_1;
  return CONCAT22(((undefined2 *)puVar1)[1],*puVar1);
}


