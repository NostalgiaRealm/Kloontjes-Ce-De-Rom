
/* ==== FUN_1320_005c @ 1320:005c ==== 
 * signature: undefined2 __stdcall16far FUN_1320_005c(byte param_1)
 * body: 1320:005c-1320:0083
 */

undefined2 __stdcall16far FUN_1320_005c(byte param_1)

{
  if (((param_1 < 0x61) || (0x7a < param_1)) && ((param_1 < 0x41 || (0x5a < param_1)))) {
    return 0;
  }
  return 1;
}


