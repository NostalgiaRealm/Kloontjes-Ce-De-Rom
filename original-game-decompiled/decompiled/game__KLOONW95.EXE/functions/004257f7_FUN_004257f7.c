
/* ==== FUN_004257f7 @ 004257f7 ==== 
 * signature: uint __stdcall FUN_004257f7(uint param_1, undefined4 param_2)
 * body: 004257f7-00425807
 */

uint FUN_004257f7(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return param_1 & 0xffff0000;
}


