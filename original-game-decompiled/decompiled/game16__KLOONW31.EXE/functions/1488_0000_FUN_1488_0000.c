
/* ==== FUN_1488_0000 @ 1488:0000 ==== 
 * signature: undefined __stdcall16far FUN_1488_0000(undefined4 param_1, undefined4 param_2, long * param_3, undefined2 param_4)
 * body: 1488:0000-1488:0067
 */

void __stdcall16far
FUN_1488_0000(undefined4 param_1,undefined4 param_2,long *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  byte local_20e [262];
  byte local_108 [262];
  
                    /* Segment:    146
                       Offset:     0016a680
                       Length:     0fe1
                       Min Alloc:  0fe2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_1278_002e();
  FUN_15d0_948c(0);
  FUN_12d8_03d6('\0',0x2a,(byte *)CONCAT22(unaff_SS,local_108),(long *)CONCAT22(param_4,param_3));
  FUN_1260_009e(param_2,(byte *)CONCAT22(unaff_SS,local_20e));
  FUN_15d0_a844(local_20e,unaff_SS,(byte *)0x16280460,(byte *)CONCAT22(unaff_SS,local_108));
  FUN_15e0_dfc4((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_20e),
                (long *)CONCAT22(param_4,param_3));
  return;
}


