
/* ==== FUN_10e0_0000 @ 10e0:0000 ==== 
 * signature: undefined __stdcall16far FUN_10e0_0000(long * param_1)
 * body: 10e0:0000-10e0:0089
 */

void __stdcall16far FUN_10e0_0000(long *param_1)

{
  long *plVar1;
  
                    /* Segment:    29
                       Offset:     000fb400
                       Length:     0388
                       Min Alloc:  0388
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (((param_1 != (long *)0x0) && (*param_1 != 0)) && (*param_1 != 0xffff)) {
    if (*(int *)((int)*param_1 + 0x1c) != 0) {
      FUN_1080_0886(*(int *)((int)*param_1 + 0x1c));
    }
    plVar1 = (long *)*(undefined4 *)((int)*param_1 + 6);
    FUN_1130_0c8e((long *)plVar1,(int)((ulong)plVar1 >> 0x10));
    plVar1 = (long *)*(undefined4 *)((int)*param_1 + 10);
    FUN_1130_0c8e((long *)plVar1,(int)((ulong)plVar1 >> 0x10));
    plVar1 = (long *)*(undefined4 *)((int)*param_1 + 0x10);
    FUN_1130_0c8e((long *)plVar1,(int)((ulong)plVar1 >> 0x10));
    FUN_1080_090a((long *)*(undefined4 *)((int)*param_1 + 2));
    FUN_1130_0c8e((long *)param_1,(int)((ulong)param_1 >> 0x10));
  }
  return;
}


