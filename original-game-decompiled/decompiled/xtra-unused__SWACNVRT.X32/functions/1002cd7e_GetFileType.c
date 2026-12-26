
/* ==== KERNEL32.DLL::GetFileType @ 1002cd7e ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 1002cd7e-1002cd83
 * thunk to: KERNEL32.DLL::GetFileType
 */

DWORD GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002cd7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}


