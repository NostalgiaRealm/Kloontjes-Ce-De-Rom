
/* ==== FUN_10013b40 @ 10013b40 ==== 
 * signature: undefined4 __cdecl FUN_10013b40(int param_1, byte param_2, byte param_3, byte param_4, byte param_5)
 * body: 10013b40-10013ba4
 */

undefined4 __cdecl FUN_10013b40(int param_1,byte param_2,byte param_3,byte param_4,byte param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar1 = (byte *)(((uint)param_3 << 5 | (param_2 & 0x3f) << 10 | (uint)param_4) * 2 + param_1);
  pbVar2 = (byte *)(uint)*pbVar1;
  pbVar3 = pbVar2;
  if (pbVar2 == (byte *)0x0) {
    pbVar1[1] = param_5;
    *pbVar1 = 0xff;
    pbVar3 = pbVar1;
  }
  return CONCAT31((int3)((uint)pbVar3 >> 8),pbVar2 == (byte *)0x0);
}


