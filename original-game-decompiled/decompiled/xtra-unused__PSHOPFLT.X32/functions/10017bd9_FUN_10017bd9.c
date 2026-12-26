
/* ==== FUN_10017bd9 @ 10017bd9 ==== 
 * signature: uint __cdecl FUN_10017bd9(uint param_1, uint param_2)
 * body: 10017bd9-10017c13
 */

uint __cdecl FUN_10017bd9(uint param_1,uint param_2)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = FUN_10017c2b(in_FPUControlWord);
  __hw_cw();
  return ~param_2 & uVar1 | param_2 & param_1;
}


