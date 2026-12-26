
/* ==== KERNEL32.DLL::CloseHandle @ 10023168 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 10023168-1002316d
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10023168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


