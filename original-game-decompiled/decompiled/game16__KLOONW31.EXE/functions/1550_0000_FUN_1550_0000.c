
/* ==== FUN_1550_0000 @ 1550:0000 ==== 
 * signature: undefined __stdcall16far FUN_1550_0000(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1550:0000-1550:0020
 */

void __stdcall16far FUN_1550_0000(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  
                    /* Segment:    171
                       Offset:     00179700
                       Length:     030e
                       Min Alloc:  030f
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_15f8_cd20((int *)CONCAT22(unaff_SS,(int *)((int)&param_3 + 2)));
  FUN_1608_d70e(param_1,(int)param_2,CONCAT22((int)param_3,(int)((ulong)param_2 >> 0x10)),
                (int)((ulong)param_3 >> 0x10));
  return;
}


