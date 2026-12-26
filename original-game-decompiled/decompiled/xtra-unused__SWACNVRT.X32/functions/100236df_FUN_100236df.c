
/* ==== FUN_100236df @ 100236df ==== 
 * signature: uint __cdecl FUN_100236df(uint param_1, uint param_2)
 * body: 100236df-10023719
 */

uint __cdecl FUN_100236df(uint param_1,uint param_2)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = FUN_1002377c(in_FPUControlWord);
  __hw_cw();
  return ~param_2 & uVar1 | param_2 & param_1;
}


