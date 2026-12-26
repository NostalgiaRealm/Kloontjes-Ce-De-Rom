
/* ==== USER32.DLL::ReuseDDElParam @ 1001142e ==== 
 * signature: LPARAM __stdcall ReuseDDElParam(LPARAM lParam, UINT msgIn, UINT msgOut, UINT_PTR uiLo, UINT_PTR uiHi)
 * body: 1001142e-10011433
 * thunk to: USER32.DLL::ReuseDDElParam
 */

LPARAM ReuseDDElParam(LPARAM lParam,UINT msgIn,UINT msgOut,UINT_PTR uiLo,UINT_PTR uiHi)

{
  LPARAM LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1001142e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = ReuseDDElParam(lParam,msgIn,msgOut,uiLo,uiHi);
  return LVar1;
}


