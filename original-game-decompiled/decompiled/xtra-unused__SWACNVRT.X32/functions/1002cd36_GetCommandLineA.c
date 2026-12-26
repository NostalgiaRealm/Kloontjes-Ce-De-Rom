
/* ==== KERNEL32.DLL::GetCommandLineA @ 1002cd36 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 1002cd36-1002cd3b
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002cd36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


