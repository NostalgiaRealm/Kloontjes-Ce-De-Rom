
/* ==== KERNEL32.DLL::lstrcatA @ 1002313e ==== 
 * signature: LPSTR __stdcall lstrcatA(LPSTR lpString1, LPCSTR lpString2)
 * body: 1002313e-10023143
 * thunk to: KERNEL32.DLL::lstrcatA
 */

LPSTR lstrcatA(LPSTR lpString1,LPCSTR lpString2)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002313e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = lstrcatA(lpString1,lpString2);
  return pCVar1;
}


