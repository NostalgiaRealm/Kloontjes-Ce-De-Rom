
/* ==== FUN_1170_0000 @ 1170:0000 ==== 
 * signature: undefined __stdcall16far FUN_1170_0000(int param_1)
 * body: 1170:0000-1170:002f
 */

void __stdcall16far FUN_1170_0000(int param_1)

{
  byte *pbVar1;
  
                    /* Segment:    47
                       Offset:     0010b700
                       Length:     05e9
                       Min Alloc:  05ea
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  pbVar1 = (byte *)((int)*DAT_1628_0bea +
                    *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168 + 0x13
                   );
  *pbVar1 = *pbVar1 | *(byte *)0x7976;
  return;
}


