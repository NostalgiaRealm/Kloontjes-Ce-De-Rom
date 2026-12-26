
/* ==== FUN_10007100 @ 10007100 ==== 
 * signature: uint __cdecl FUN_10007100(LPCSTR param_1)
 * body: 10007100-10007129
 */

uint __cdecl FUN_10007100(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return (DVar1 != 0xffffffff) - 1 & 0x80040006;
}


