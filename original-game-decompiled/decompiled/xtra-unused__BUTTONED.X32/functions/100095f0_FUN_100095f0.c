
/* ==== FUN_100095f0 @ 100095f0 ==== 
 * signature: HPALETTE __cdecl FUN_100095f0(HPALETTE param_1)
 * body: 100095f0-10009683
 */

HPALETTE __cdecl FUN_100095f0(HPALETTE param_1)

{
  LOGPALETTE *plpal;
  HPALETTE pHVar1;
  undefined1 local_8 [2];
  ushort local_6;
  
  if (param_1 == (HPALETTE)0x0) {
    return (HPALETTE)0x0;
  }
  GetObjectA(param_1,8,local_8);
  if (local_6 == 0) {
    return (HPALETTE)0x0;
  }
  plpal = LocalAlloc(0x40,(uint)local_6 * 4 + 8);
  if (plpal == (LOGPALETTE *)0x0) {
    return (HPALETTE)0x0;
  }
  plpal->palVersion = 0x300;
  plpal->palNumEntries = local_6;
  GetPaletteEntries(param_1,0,(uint)local_6,plpal->palPalEntry);
  pHVar1 = CreatePalette(plpal);
  LocalFree(plpal);
  return pHVar1;
}


