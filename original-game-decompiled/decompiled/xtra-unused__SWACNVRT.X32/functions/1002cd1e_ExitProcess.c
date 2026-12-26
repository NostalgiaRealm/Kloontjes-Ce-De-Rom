
/* ==== KERNEL32.DLL::ExitProcess @ 1002cd1e ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 1002cd1e-1002cd23
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x1002cd1e. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}


