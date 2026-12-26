
/* ==== FUN_13e0_0000 @ 13e0:0000 ==== 
 * signature: undefined4 * __stdcall16far FUN_13e0_0000(undefined4 * param_1, int param_2)
 * body: 13e0:0000-13e0:004b
 */

undefined4 * __stdcall16far FUN_13e0_0000(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_a [2];
  
                    /* Segment:    125
                       Offset:     0015ad00
                       Length:     1110
                       Min Alloc:  1111
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar1 = FUN_1010_0000(local_a,*(undefined2 *)
                                  ((int)*DAT_1628_0bea +
                                   *(int *)(param_2 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8)
                                   * 0x168 + 0xe),param_2);
  *param_1 = *puVar1;
  return param_1;
}


