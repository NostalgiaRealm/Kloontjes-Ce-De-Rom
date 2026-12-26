
/* ==== FUN_1098_0000 @ 1098:0000 ==== 
 * signature: uint * __stdcall16far FUN_1098_0000(byte param_1, undefined4 * param_2)
 * body: 1098:0000-1098:005f
 */

uint * __stdcall16far FUN_1098_0000(byte param_1,undefined4 *param_2)

{
  ulong uVar1;
  uint *puVar2;
  
                    /* Segment:    20
                       Offset:     000f2800
                       Length:     0a0f
                       Min Alloc:  0a0f
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  puVar2 = (uint *)0x0;
  DAT_1628_11b2 = 0;
  uVar1 = FUN_1068_03d0(param_2);
  if (DAT_1628_11b2 == 0) {
    puVar2 = FUN_1610_a574(param_1,uVar1);
    if ((puVar2 != (uint *)0x0) && (DAT_1628_11b2 == 0)) {
      FUN_1120_0a98(uVar1,*(undefined2 **)puVar2,(undefined2 *)*param_2);
    }
  }
  return puVar2;
}


