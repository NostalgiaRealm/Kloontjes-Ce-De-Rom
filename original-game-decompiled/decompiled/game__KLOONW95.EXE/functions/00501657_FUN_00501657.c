
/* ==== FUN_00501657 @ 00501657 ==== 
 * signature: uint __stdcall FUN_00501657(uint param_1, undefined4 param_2)
 * body: 00501657-00501667
 */

uint FUN_00501657(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return param_1 & 0xffff0000;
}


