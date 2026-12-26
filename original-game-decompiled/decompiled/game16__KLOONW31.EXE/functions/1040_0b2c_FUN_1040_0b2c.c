
/* ==== FUN_1040_0b2c @ 1040:0b2c ==== 
 * signature: undefined4 __stdcall16far FUN_1040_0b2c(int param_1)
 * body: 1040:0b2c-1040:0b44;1040:0b46-1040:0b51
 */

undefined4 __stdcall16far FUN_1040_0b2c(int param_1)

{
  if (DAT_1628_0f72 != 0) {
    return CONCAT22(0x10ff,0xff - param_1);
  }
  return CONCAT22(0x100,0xff - param_1);
}


