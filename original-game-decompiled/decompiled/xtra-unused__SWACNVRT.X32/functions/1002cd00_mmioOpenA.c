
/* ==== WINMM.DLL::mmioOpenA @ 1002cd00 ==== 
 * signature: HMMIO __stdcall mmioOpenA(LPSTR pszFileName, LPMMIOINFO pmmioinfo, DWORD fdwOpen)
 * body: 1002cd00-1002cd05
 * thunk to: WINMM.DLL::mmioOpenA
 */

HMMIO mmioOpenA(LPSTR pszFileName,LPMMIOINFO pmmioinfo,DWORD fdwOpen)

{
  HMMIO pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002cd00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = mmioOpenA(pszFileName,pmmioinfo,fdwOpen);
  return pHVar1;
}


