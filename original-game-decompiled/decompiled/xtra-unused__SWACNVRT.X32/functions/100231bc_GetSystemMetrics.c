
/* ==== USER32.DLL::GetSystemMetrics @ 100231bc ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 100231bc-100231c1
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100231bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}


