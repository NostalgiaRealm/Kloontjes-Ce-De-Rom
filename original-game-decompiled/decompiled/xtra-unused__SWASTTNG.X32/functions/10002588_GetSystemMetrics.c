
/* ==== USER32.DLL::GetSystemMetrics @ 10002588 ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 10002588-1000258d
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}


