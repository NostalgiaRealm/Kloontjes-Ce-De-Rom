
/* ==== FUN_1008_77ba @ 1008:77ba ==== 
 * signature: uint * __cdecl16far FUN_1008_77ba(undefined4 param_1)
 * body: 1008:77ba-1008:77da
 */

uint * __cdecl16far FUN_1008_77ba(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return (uint *)&UINT_1628_1628;
}


