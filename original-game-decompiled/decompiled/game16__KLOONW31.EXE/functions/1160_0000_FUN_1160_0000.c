
/* ==== FUN_1160_0000 @ 1160:0000 ==== 
 * signature: uint * __stdcall16far FUN_1160_0000(undefined4 * param_1, undefined4 * param_2)
 * body: 1160:0000-1160:001b
 */

uint * __stdcall16far FUN_1160_0000(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  
                    /* Segment:    45
                       Offset:     00109280
                       Length:     12a7
                       Min Alloc:  12a8
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar1 = FUN_1158_0b24(0,(undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),(undefined4 *)param_2
                         ,(int)((ulong)param_2 >> 0x10));
  return puVar1;
}


