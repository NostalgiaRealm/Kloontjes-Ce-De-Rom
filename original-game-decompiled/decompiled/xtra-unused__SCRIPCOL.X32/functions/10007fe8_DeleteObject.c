
/* ==== GDI32.DLL::DeleteObject @ 10007fe8 ==== 
 * signature: BOOL __stdcall DeleteObject(HGDIOBJ ho)
 * body: 10007fe8-10007fed
 * thunk to: GDI32.DLL::DeleteObject
 */

BOOL DeleteObject(HGDIOBJ ho)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteObject(ho);
  return BVar1;
}


