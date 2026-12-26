
/* ==== KERNEL32.DLL::GetFileType @ 10004392 ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 10004392-10004397
 * thunk to: KERNEL32.DLL::GetFileType
 */

DWORD GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004392. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}


