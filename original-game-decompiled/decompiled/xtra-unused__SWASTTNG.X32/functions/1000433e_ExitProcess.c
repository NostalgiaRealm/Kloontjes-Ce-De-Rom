
/* ==== KERNEL32.DLL::ExitProcess @ 1000433e ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 1000433e-10004343
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x1000433e. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}


