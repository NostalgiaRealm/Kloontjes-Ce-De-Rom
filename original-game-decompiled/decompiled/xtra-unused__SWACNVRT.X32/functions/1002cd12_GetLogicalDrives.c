
/* ==== KERNEL32.DLL::GetLogicalDrives @ 1002cd12 ==== 
 * signature: DWORD __stdcall GetLogicalDrives(void)
 * body: 1002cd12-1002cd17
 * thunk to: KERNEL32.DLL::GetLogicalDrives
 */

DWORD GetLogicalDrives(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002cd12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLogicalDrives();
  return DVar1;
}


