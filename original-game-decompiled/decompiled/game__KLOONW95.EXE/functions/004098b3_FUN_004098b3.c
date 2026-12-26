
/* ==== FUN_004098b3 @ 004098b3 ==== 
 * signature: byte __stdcall FUN_004098b3(uint param_1, int param_2)
 * body: 004098b3-004098e4
 */

byte FUN_004098b3(uint param_1,int param_2)

{
  return ~*(byte *)(((((param_1 & 0xf80000) >> 3 | param_1 & 0xf800) >> 3 | param_1 & 0xf8) >> 3) +
                   param_2);
}


