
/* ==== KERNEL32.DLL::Sleep @ 1000c7b0 ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 1000c7b0-1000c7b5
 * thunk to: KERNEL32.DLL::Sleep
 */

void Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x1000c7b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


