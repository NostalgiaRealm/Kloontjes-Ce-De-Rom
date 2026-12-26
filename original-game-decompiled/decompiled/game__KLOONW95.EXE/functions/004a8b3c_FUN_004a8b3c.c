
/* ==== FUN_004a8b3c @ 004a8b3c ==== 
 * signature: byte __stdcall FUN_004a8b3c(byte param_1)
 * body: 004a8b3c-004a8b4c
 */

byte FUN_004a8b3c(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}


