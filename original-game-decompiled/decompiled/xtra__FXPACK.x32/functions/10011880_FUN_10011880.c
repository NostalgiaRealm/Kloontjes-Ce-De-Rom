
/* ==== FUN_10011880 @ 10011880 ==== 
 * signature: uint __stdcall FUN_10011880(uint param_1)
 * body: 10011880-100118a9
 */

uint FUN_10011880(uint param_1)

{
  return (param_1 & 0xff00 | param_1 << 0x10) << 8 | (param_1 & 0xff0000 | param_1 >> 0x10) >> 8;
}


