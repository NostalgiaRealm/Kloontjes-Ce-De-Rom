
/* ==== FUN_10007370 @ 10007370 ==== 
 * signature: uint __cdecl FUN_10007370(LPCSTR param_1)
 * body: 10007370-10007393
 */

uint __cdecl FUN_10007370(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    return 0x80040384;
  }
  return -(uint)((DVar1 & 0x10) == 0) & 0x80040006;
}


