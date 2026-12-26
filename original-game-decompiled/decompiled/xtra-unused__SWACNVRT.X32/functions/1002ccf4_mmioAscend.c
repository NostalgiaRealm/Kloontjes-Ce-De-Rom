
/* ==== WINMM.DLL::mmioAscend @ 1002ccf4 ==== 
 * signature: MMRESULT __stdcall mmioAscend(HMMIO hmmio, LPMMCKINFO pmmcki, UINT fuAscend)
 * body: 1002ccf4-1002ccf9
 * thunk to: WINMM.DLL::mmioAscend
 */

MMRESULT mmioAscend(HMMIO hmmio,LPMMCKINFO pmmcki,UINT fuAscend)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002ccf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = mmioAscend(hmmio,pmmcki,fuAscend);
  return MVar1;
}


