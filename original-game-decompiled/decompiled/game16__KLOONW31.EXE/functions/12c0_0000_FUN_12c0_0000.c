
/* ==== FUN_12c0_0000 @ 12c0:0000 ==== 
 * signature: undefined __stdcall16far FUN_12c0_0000(long * param_1, long * param_2)
 * body: 12c0:0000-12c0:00ec
 */

void __stdcall16far FUN_12c0_0000(long *param_1,long *param_2)

{
  undefined2 uVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  
                    /* Segment:    89
                       Offset:     00133100
                       Length:     0bc3
                       Min Alloc:  0bc3
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if ((((param_2 != (long *)0x0) && (*param_2 != 0)) && (param_1 != (long *)0x0)) && (*param_1 != 0)
     ) {
    *(undefined2 *)*param_1 = *(undefined2 *)*param_2;
    *(undefined2 *)((int)*param_1 + 0xe) = *(undefined2 *)((int)*param_2 + 0xe);
    lVar2 = *param_2;
    uVar1 = *(undefined2 *)((int)(long *)param_2 + 2);
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)((int)lVar2 + 0x14);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)((int)lVar2 + 0x18);
    FUN_12b8_20f0((long *)*(undefined4 *)((int)*param_1 + 2),
                  (long *)*(undefined4 *)((int)*param_2 + 2));
    FUN_12b8_1d66((ulong *)*(undefined4 *)((int)*param_1 + 6),
                  (undefined4 *)*(undefined4 *)((int)*param_2 + 6));
    FUN_12b8_1d66((ulong *)*(undefined4 *)((int)*param_1 + 10),
                  (undefined4 *)*(undefined4 *)((int)*param_2 + 10));
    FUN_12b8_1d66((ulong *)*(undefined4 *)((int)*param_1 + 0x10),
                  (undefined4 *)*(undefined4 *)((int)*param_2 + 0x10));
  }
  return;
}


