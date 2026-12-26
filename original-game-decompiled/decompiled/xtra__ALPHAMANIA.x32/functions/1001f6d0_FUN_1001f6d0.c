
/* ==== FUN_1001f6d0 @ 1001f6d0 ==== 
 * signature: uint __stdcall FUN_1001f6d0(uint param_1)
 * body: 1001f6d0-1001f6f9
 */

uint FUN_1001f6d0(uint param_1)

{
  return (param_1 & 0xff00 | param_1 << 0x10) << 8 | (param_1 & 0xff0000 | param_1 >> 0x10) >> 8;
}


