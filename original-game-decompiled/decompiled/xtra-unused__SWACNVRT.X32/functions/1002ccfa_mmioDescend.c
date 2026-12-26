
/* ==== WINMM.DLL::mmioDescend @ 1002ccfa ==== 
 * signature: MMRESULT __stdcall mmioDescend(HMMIO hmmio, LPMMCKINFO pmmcki, MMCKINFO * pmmckiParent, UINT fuDescend)
 * body: 1002ccfa-1002ccff
 * thunk to: WINMM.DLL::mmioDescend
 */

MMRESULT mmioDescend(HMMIO hmmio,LPMMCKINFO pmmcki,MMCKINFO *pmmckiParent,UINT fuDescend)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002ccfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = mmioDescend(hmmio,pmmcki,pmmckiParent,fuDescend);
  return MVar1;
}


