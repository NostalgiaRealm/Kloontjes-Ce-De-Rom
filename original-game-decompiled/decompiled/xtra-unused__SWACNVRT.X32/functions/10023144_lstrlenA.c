
/* ==== KERNEL32.DLL::lstrlenA @ 10023144 ==== 
 * signature: int __stdcall lstrlenA(LPCSTR lpString)
 * body: 10023144-10023149
 * thunk to: KERNEL32.DLL::lstrlenA
 */

int lstrlenA(LPCSTR lpString)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10023144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = lstrlenA(lpString);
  return iVar1;
}


