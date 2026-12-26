
/* ==== FUN_100013c1 @ 100013c1 ==== 
 * signature: uint __stdcall FUN_100013c1(uint param_1)
 * body: 100013c1-100013ea
 */

uint FUN_100013c1(uint param_1)

{
  return (param_1 & 0xff00 | param_1 << 0x10) << 8 | (param_1 & 0xff0000) >> 8 | param_1 >> 0x18;
}


