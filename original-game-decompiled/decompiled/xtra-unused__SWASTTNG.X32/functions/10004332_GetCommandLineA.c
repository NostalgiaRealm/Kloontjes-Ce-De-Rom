
/* ==== KERNEL32.DLL::GetCommandLineA @ 10004332 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 10004332-10004337
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


