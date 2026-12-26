
/* ==== FUN_10a8_0000 @ 10a8:0000 ==== 
 * signature: undefined __stdcall16far FUN_10a8_0000(undefined2 param_1, int param_2, undefined4 param_3)
 * body: 10a8:0000-10a8:0037
 */

void __stdcall16far FUN_10a8_0000(undefined2 param_1,int param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  
                    /* Segment:    22
                       Offset:     000f4f00
                       Length:     1a8f
                       Min Alloc:  1a90
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  FUN_10a0_11b0(1,1,1,1,(byte *)((int)param_3 + param_2),
                CONCAT22(param_1,(int)((ulong)param_3 >> 0x10)));
  *(byte *)*(undefined4 *)&DAT_1628_2a44 = *(byte *)*(undefined4 *)&DAT_1628_2a44 | 0x80;
  return;
}


