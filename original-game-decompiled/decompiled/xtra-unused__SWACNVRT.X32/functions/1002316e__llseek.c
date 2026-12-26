
/* ==== KERNEL32.DLL::_llseek @ 1002316e ==== 
 * signature: LONG __stdcall _llseek(HFILE hFile, LONG lOffset, int iOrigin)
 * body: 1002316e-10023173
 * thunk to: KERNEL32.DLL::_llseek
 */

LONG _llseek(HFILE hFile,LONG lOffset,int iOrigin)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002316e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = _llseek(hFile,lOffset,iOrigin);
  return LVar1;
}


