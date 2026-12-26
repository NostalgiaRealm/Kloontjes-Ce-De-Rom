
/* ==== FUN_1000f225 @ 1000f225 ==== 
 * signature: uint __cdecl FUN_1000f225(uint param_1, uint param_2)
 * body: 1000f225-1000f25f
 */

uint __cdecl FUN_1000f225(uint param_1,uint param_2)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = FUN_1000f277(in_FPUControlWord);
  __hw_cw();
  return ~param_2 & uVar1 | param_2 & param_1;
}


