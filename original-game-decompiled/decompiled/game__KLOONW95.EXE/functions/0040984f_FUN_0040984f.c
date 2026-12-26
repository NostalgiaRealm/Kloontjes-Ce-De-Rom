
/* ==== FUN_0040984f @ 0040984f ==== 
 * signature: byte __stdcall FUN_0040984f(uint param_1, int param_2)
 * body: 0040984f-00409880
 */

byte FUN_0040984f(uint param_1,int param_2)

{
  return ~*(byte *)(((((param_1 & 0xe00000) >> 5 | param_1 & 0xe000) >> 5 | param_1 & 0xe0) >> 5) +
                   param_2);
}


