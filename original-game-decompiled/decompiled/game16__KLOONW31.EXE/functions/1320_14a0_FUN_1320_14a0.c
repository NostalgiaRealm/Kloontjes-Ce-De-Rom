
/* ==== FUN_1320_14a0 @ 1320:14a0 ==== 
 * signature: undefined __stdcall16far FUN_1320_14a0(uint * param_1, int param_2, undefined4 * param_3)
 * body: 1320:14a0-1320:14d7
 */

void __stdcall16far FUN_1320_14a0(uint *param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  
  pbVar1 = FUN_1320_0fae(param_2,(int)*param_3,(int)((ulong)*param_3 >> 0x10));
  *param_1 = (uint)((byte *)pbVar1)[*pbVar1 + 1];
  return;
}


