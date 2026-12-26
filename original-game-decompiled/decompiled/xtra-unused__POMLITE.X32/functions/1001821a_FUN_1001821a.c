
/* ==== FUN_1001821a @ 1001821a ==== 
 * signature: HRSRC __stdcall FUN_1001821a(HMODULE param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 1001821a-1001824c
 */

HRSRC FUN_1001821a(HMODULE param_1,LPCSTR param_2,LPCSTR param_3)

{
  HRSRC pHVar1;
  
  pHVar1 = FindResourceA(param_1,param_2,param_3);
  if (((DAT_10022f80 == 0) && (DAT_10022f7c < 0x332)) && (((uint)pHVar1 & 0x80000000) != 0)) {
    pHVar1 = (HRSRC)0x0;
  }
  return pHVar1;
}


