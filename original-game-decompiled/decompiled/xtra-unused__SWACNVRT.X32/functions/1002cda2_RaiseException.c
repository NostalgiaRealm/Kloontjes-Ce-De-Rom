
/* ==== KERNEL32.DLL::RaiseException @ 1002cda2 ==== 
 * signature: void __stdcall RaiseException(DWORD dwExceptionCode, DWORD dwExceptionFlags, DWORD nNumberOfArguments, ULONG_PTR * lpArguments)
 * body: 1002cda2-1002cda7
 * thunk to: KERNEL32.DLL::RaiseException
 */

void RaiseException(DWORD dwExceptionCode,DWORD dwExceptionFlags,DWORD nNumberOfArguments,
                   ULONG_PTR *lpArguments)

{
                    /* WARNING: Could not recover jumptable at 0x1002cda2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RaiseException(dwExceptionCode,dwExceptionFlags,nNumberOfArguments,lpArguments);
  return;
}


