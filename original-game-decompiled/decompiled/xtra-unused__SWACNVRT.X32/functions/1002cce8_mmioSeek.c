
/* ==== WINMM.DLL::mmioSeek @ 1002cce8 ==== 
 * signature: LONG __stdcall mmioSeek(HMMIO hmmio, LONG lOffset, int iOrigin)
 * body: 1002cce8-1002cced
 * thunk to: WINMM.DLL::mmioSeek
 */

LONG mmioSeek(HMMIO hmmio,LONG lOffset,int iOrigin)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002cce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = mmioSeek(hmmio,lOffset,iOrigin);
  return LVar1;
}


