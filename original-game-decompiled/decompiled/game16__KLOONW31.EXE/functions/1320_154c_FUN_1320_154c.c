
/* ==== FUN_1320_154c @ 1320:154c ==== 
 * signature: undefined __stdcall16far FUN_1320_154c(byte * param_1, int param_2, undefined4 * param_3)
 * body: 1320:154c-1320:1583
 */

void __stdcall16far FUN_1320_154c(byte *param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  
  pbVar1 = FUN_1320_0fae(param_2,(int)*param_3,(int)((ulong)*param_3 >> 0x10));
  *param_1 = ((byte *)pbVar1)[*pbVar1 + 4];
  return;
}


