
/* ==== WINMM.DLL::mmioRead @ 1002cce2 ==== 
 * signature: LONG __stdcall mmioRead(HMMIO hmmio, HPSTR pch, LONG cch)
 * body: 1002cce2-1002cce7
 * thunk to: WINMM.DLL::mmioRead
 */

LONG mmioRead(HMMIO hmmio,HPSTR pch,LONG cch)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002cce2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = mmioRead(hmmio,pch,cch);
  return LVar1;
}


