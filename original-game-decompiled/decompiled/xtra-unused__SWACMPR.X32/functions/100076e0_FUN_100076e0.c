
/* ==== FUN_100076e0 @ 100076e0 ==== 
 * signature: uint __stdcall FUN_100076e0(uint param_1)
 * body: 100076e0-10007709
 */

uint FUN_100076e0(uint param_1)

{
  return (param_1 & 0xff00 | param_1 << 0x10) << 8 | (param_1 & 0xff0000) >> 8 | param_1 >> 0x18;
}


