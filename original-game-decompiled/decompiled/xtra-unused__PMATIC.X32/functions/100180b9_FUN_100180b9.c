
/* ==== FUN_100180b9 @ 100180b9 ==== 
 * signature: uint __cdecl FUN_100180b9(uint param_1, uint param_2)
 * body: 100180b9-100180f3
 */

uint __cdecl FUN_100180b9(uint param_1,uint param_2)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = FUN_1001810b(in_FPUControlWord);
  __hw_cw();
  return ~param_2 & uVar1 | param_2 & param_1;
}


