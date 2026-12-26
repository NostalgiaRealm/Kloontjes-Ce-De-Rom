
/* ==== FUN_00473c8d @ 00473c8d ==== 
 * signature: uint __stdcall FUN_00473c8d(void)
 * body: 00473c8d-00473cc0
 */

uint FUN_00473c8d(void)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(DAT_0052910c + DAT_00529108);
  DAT_0052910c = DAT_0052910c + 4;
  return ((uint)pbVar1[2] | (uint)*pbVar1 << 0x10) << 8 | (uint)pbVar1[1] << 0x10 | (uint)pbVar1[3];
}


