
/* ==== FUN_1030_0000 @ 1030:0000 ==== 
 * signature: uint __stdcall16far FUN_1030_0000(ulong param_1)
 * body: 1030:0000-1030:0021
 */

uint __stdcall16far FUN_1030_0000(ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  
                    /* Segment:    7
                       Offset:     000e7580
                       Length:     10d5
                       Min Alloc:  10d6
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  uVar2 = (ulong)(DAT_1628_0b28._2_2_ | (uint)DAT_1628_0b28);
  if (((DAT_1628_0b28._2_2_ | (uint)DAT_1628_0b28) != 0) &&
     (uVar2 = DAT_1628_0b28, param_1 != DAT_1628_0b28)) {
    uVar1 = (uint)DAT_1628_0b28 & 0xff00;
    return uVar1;
  }
  return (uint)CONCAT31((int3)(uVar2 >> 8),1);
}


