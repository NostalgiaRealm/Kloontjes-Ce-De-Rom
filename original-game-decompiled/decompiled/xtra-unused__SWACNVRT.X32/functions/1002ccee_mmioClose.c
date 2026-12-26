
/* ==== WINMM.DLL::mmioClose @ 1002ccee ==== 
 * signature: MMRESULT __stdcall mmioClose(HMMIO hmmio, UINT fuClose)
 * body: 1002ccee-1002ccf3
 * thunk to: WINMM.DLL::mmioClose
 */

MMRESULT mmioClose(HMMIO hmmio,UINT fuClose)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002ccee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = mmioClose(hmmio,fuClose);
  return MVar1;
}


