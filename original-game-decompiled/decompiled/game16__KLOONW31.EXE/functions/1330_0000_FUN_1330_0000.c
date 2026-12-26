
/* ==== FUN_1330_0000 @ 1330:0000 ==== 
 * signature: undefined __cdecl16far FUN_1330_0000(void)
 * body: 1330:0000-1330:0054
 */

void __cdecl16far FUN_1330_0000(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
                    /* Segment:    103
                       Offset:     00142500
                       Length:     14e0
                       Min Alloc:  14e0
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if ((*(int *)((int)DAT_1628_2b18 + 6) < 0) && (DAT_1628_03a6 == 0)) {
    uVar1 = FUN_10f0_0226();
    uVar2 = DAT_1628_1e0e;
    *(undefined2 *)0xfa2e = uVar1;
    *(undefined2 *)0xfa30 = in_DX;
    uVar2 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
    DAT_1628_03a6 = *(long *)((int)DAT_1628_2b18 + 0x20);
    *(undefined4 *)((int)DAT_1628_2b18 + 0x20) = 0;
    FUN_10f0_0a02((long *)(long *)*(undefined4 *)0xfa2e,(int)((ulong)*(undefined4 *)0xfa2e >> 0x10))
    ;
    FUN_1080_0d30(DAT_1628_2aa8);
  }
  return;
}


