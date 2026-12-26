
/* ==== FUN_10002440 @ 10002440 ==== 
 * signature: uint __stdcall FUN_10002440(uint param_1)
 * body: 10002440-10002469
 */

uint FUN_10002440(uint param_1)

{
  return (param_1 & 0xff00 | param_1 << 0x10) << 8 | (param_1 & 0xff0000 | param_1 >> 0x10) >> 8;
}


