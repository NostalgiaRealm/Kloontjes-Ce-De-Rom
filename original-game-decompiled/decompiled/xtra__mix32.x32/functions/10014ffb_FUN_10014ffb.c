
/* ==== FUN_10014ffb @ 10014ffb ==== 
 * signature: uint __cdecl FUN_10014ffb(uint param_1, uint param_2)
 * body: 10014ffb-10015035
 */

uint __cdecl FUN_10014ffb(uint param_1,uint param_2)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = FUN_1001504d(in_FPUControlWord);
  __hw_cw();
  return ~param_2 & uVar1 | param_2 & param_1;
}


