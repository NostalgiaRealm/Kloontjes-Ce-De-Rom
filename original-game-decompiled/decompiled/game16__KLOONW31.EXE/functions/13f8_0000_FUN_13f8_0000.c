
/* ==== FUN_13f8_0000 @ 13f8:0000 ==== 
 * signature: undefined __stdcall16far FUN_13f8_0000(int param_1, undefined2 param_2)
 * body: 13f8:0000-13f8:005d
 */

void __stdcall16far FUN_13f8_0000(int param_1,undefined2 param_2)

{
  ulong uVar1;
  undefined2 unaff_SS;
  int local_16 [10];
  
                    /* Segment:    128
                       Offset:     0015c900
                       Length:     03c1
                       Min Alloc:  03c2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_10a8_16c8(local_16,unaff_SS,(undefined4 *)(undefined4 *)*(undefined4 *)(param_1 + 0x10),
                (int)((ulong)*(undefined4 *)(param_1 + 0x10) >> 0x10));
  uVar1 = *(ulong *)*(undefined4 *)(param_1 + 0x10);
  FUN_15d0_ac4a((ulong *)*(undefined4 *)(param_1 + 0x10),(long)*(int *)((int)uVar1 + 0x3c),0);
  FUN_1378_18dc((long *)*(undefined4 *)(param_1 + 0x10));
  FUN_10a8_1672(local_16,unaff_SS,(ulong *)(ulong *)*(undefined4 *)(param_1 + 0x10),
                (int)((ulong)*(undefined4 *)(param_1 + 0x10) >> 0x10));
  return;
}


