
/* ==== KERNEL32.DLL::TlsAlloc @ 10004350 ==== 
 * signature: DWORD __stdcall TlsAlloc(void)
 * body: 10004350-10004355
 * thunk to: KERNEL32.DLL::TlsAlloc
 */

DWORD TlsAlloc(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = TlsAlloc();
  return DVar1;
}


