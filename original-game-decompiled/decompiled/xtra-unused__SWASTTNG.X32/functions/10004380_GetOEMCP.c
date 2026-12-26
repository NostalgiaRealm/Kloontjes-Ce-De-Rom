
/* ==== KERNEL32.DLL::GetOEMCP @ 10004380 ==== 
 * signature: UINT __stdcall GetOEMCP(void)
 * body: 10004380-10004385
 * thunk to: KERNEL32.DLL::GetOEMCP
 */

UINT GetOEMCP(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetOEMCP();
  return UVar1;
}


