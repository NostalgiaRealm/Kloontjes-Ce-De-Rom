
/* ==== FUN_0040fc23 @ 0040fc23 ==== 
 * signature: uint __stdcall FUN_0040fc23(uint param_1, char param_2, byte param_3)
 * body: 0040fc23-0040fc46
 */

uint FUN_0040fc23(uint param_1,char param_2,byte param_3)

{
  return param_1 >> ((param_2 - param_3) + 1 & 0x1f) & (1 << (param_3 & 0x1f)) - 1U;
}


