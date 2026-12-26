
/* ==== FUN_12a8_1ae0 @ 12a8:1ae0 ==== 
 * signature: byte __stdcall16far FUN_12a8_1ae0(byte param_1)
 * body: 12a8:1ae0-12a8:1afe
 */

byte __stdcall16far FUN_12a8_1ae0(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    return param_1 - 0x20;
  }
  return param_1;
}


