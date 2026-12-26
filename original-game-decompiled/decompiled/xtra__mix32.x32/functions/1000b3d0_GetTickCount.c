
/* ==== KERNEL32.DLL::GetTickCount @ 1000b3d0 ==== 
 * signature: DWORD __stdcall GetTickCount(void)
 * body: 1000b3d0-1000b3d5
 * thunk to: KERNEL32.DLL::GetTickCount
 */

DWORD GetTickCount(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000b3d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}


