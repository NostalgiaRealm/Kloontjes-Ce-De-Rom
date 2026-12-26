
/* ==== KERNEL32.DLL::FlushFileBuffers @ 1002cda8 ==== 
 * signature: BOOL __stdcall FlushFileBuffers(HANDLE hFile)
 * body: 1002cda8-1002cdad
 * thunk to: KERNEL32.DLL::FlushFileBuffers
 */

BOOL FlushFileBuffers(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002cda8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FlushFileBuffers(hFile);
  return BVar1;
}


