
/* ==== FUN_10007f60 @ 10007f60 ==== 
 * signature: uint __stdcall FUN_10007f60(byte * param_1, byte * param_2)
 * body: 10007f60-10007f84
 */

uint FUN_10007f60(byte *param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10011814(param_1,param_2);
  return (iVar1 == 0) - 1 & 0x80040006;
}


