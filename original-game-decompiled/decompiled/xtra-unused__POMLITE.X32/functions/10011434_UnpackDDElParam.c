
/* ==== USER32.DLL::UnpackDDElParam @ 10011434 ==== 
 * signature: BOOL __stdcall UnpackDDElParam(UINT msg, LPARAM lParam, PUINT_PTR puiLo, PUINT_PTR puiHi)
 * body: 10011434-10011439
 * thunk to: USER32.DLL::UnpackDDElParam
 */

BOOL UnpackDDElParam(UINT msg,LPARAM lParam,PUINT_PTR puiLo,PUINT_PTR puiHi)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10011434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UnpackDDElParam(msg,lParam,puiLo,puiHi);
  return BVar1;
}


