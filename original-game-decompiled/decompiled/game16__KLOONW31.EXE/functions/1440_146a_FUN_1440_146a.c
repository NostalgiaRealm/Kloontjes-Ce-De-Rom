
/* ==== FUN_1440_146a @ 1440:146a ==== 
 * signature: undefined __stdcall16far FUN_1440_146a(byte param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1440:146a-1440:1496
 */

void __stdcall16far FUN_1440_146a(byte param_1,undefined4 *param_2,undefined2 param_3)

{
  FUN_14b0_06a0(param_1,*(long *)((int)*param_2 + 0x3a));
  *(byte *)((int)*param_2 + 0xd) = param_1;
  return;
}


