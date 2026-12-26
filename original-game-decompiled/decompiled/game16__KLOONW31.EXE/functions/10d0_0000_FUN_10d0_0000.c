
/* ==== FUN_10d0_0000 @ 10d0:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_10d0_0000(int param_1, long param_2)
 * body: 10d0:0000-10d0:0020;10d0:0022-10d0:0027
 */

undefined2 __stdcall16far FUN_10d0_0000(int param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  
                    /* Segment:    27
                       Offset:     000fa000
                       Length:     0416
                       Min Alloc:  0417
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  uVar1 = 0;
  if (param_2 != 0) {
    lVar2 = FUN_15f8_963e(param_1,param_2);
    uVar1 = (uint)lVar2;
    if (lVar2 != 0) {
      return CONCAT11((char)((ulong)lVar2 >> 8),1);
    }
  }
  return uVar1 & 0xff00;
}


