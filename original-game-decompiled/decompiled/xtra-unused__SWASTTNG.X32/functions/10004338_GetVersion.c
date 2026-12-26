
/* ==== KERNEL32.DLL::GetVersion @ 10004338 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 10004338-1000433d
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


