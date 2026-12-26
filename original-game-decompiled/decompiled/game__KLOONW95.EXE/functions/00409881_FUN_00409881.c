
/* ==== FUN_00409881 @ 00409881 ==== 
 * signature: byte __stdcall FUN_00409881(uint param_1, int param_2)
 * body: 00409881-004098b2
 */

byte FUN_00409881(uint param_1,int param_2)

{
  return ~*(byte *)(((((param_1 & 0xf00000) >> 4 | param_1 & 0xf000) >> 4 | param_1 & 0xf0) >> 4) +
                   param_2);
}


