
/* ==== FUN_10021f09 @ 10021f09 ==== 
 * signature: HRSRC __stdcall FUN_10021f09(HMODULE param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 10021f09-10021f3b
 */

HRSRC FUN_10021f09(HMODULE param_1,LPCSTR param_2,LPCSTR param_3)

{
  HRSRC pHVar1;
  
  pHVar1 = FindResourceA(param_1,param_2,param_3);
  if (((DAT_1002bf80 == 0) && (DAT_1002bf7c < 0x332)) && (((uint)pHVar1 & 0x80000000) != 0)) {
    pHVar1 = (HRSRC)0x0;
  }
  return pHVar1;
}


