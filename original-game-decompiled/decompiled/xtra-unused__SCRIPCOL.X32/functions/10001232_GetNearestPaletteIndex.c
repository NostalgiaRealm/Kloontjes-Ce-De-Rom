
/* ==== GDI32.DLL::GetNearestPaletteIndex @ 10001232 ==== 
 * signature: UINT __stdcall GetNearestPaletteIndex(HPALETTE h, COLORREF color)
 * body: 10001232-10001237
 * thunk to: GDI32.DLL::GetNearestPaletteIndex
 */

UINT GetNearestPaletteIndex(HPALETTE h,COLORREF color)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10001232. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetNearestPaletteIndex(h,color);
  return UVar1;
}


