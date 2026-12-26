
/* ==== FUN_10e8_0000 @ 10e8:0000 ==== 
 * signature: uint * __stdcall16far FUN_10e8_0000(char param_1, int param_2)
 * body: 10e8:0000-10e8:0020;10e8:0022-10e8:005d
 */

uint * __stdcall16far FUN_10e8_0000(char param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 local_6;
  
                    /* Segment:    30
                       Offset:     000fb800
                       Length:     03db
                       Min Alloc:  03dc
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  local_6 = (undefined4 *)CONCAT22(DAT_1628_1da4,(undefined4 *)0xbd30);
  if (*(long *)0xbd30 == 0) {
    return (uint *)0x0;
  }
  uVar1 = FUN_10a8_1a3e(param_2);
  if ((param_1 != '\0') && (uVar1 == 0x1dc)) {
    FUN_15f8_d7ac();
  }
  puVar2 = FUN_15e8_b068((uint *)0x0,'\x01',uVar1,(int *)*local_6);
  return puVar2;
}


