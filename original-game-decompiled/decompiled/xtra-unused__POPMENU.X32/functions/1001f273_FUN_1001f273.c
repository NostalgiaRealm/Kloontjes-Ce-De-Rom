
/* ==== FUN_1001f273 @ 1001f273 ==== 
 * signature: HPALETTE __cdecl FUN_1001f273(HPALETTE param_1)
 * body: 1001f273-1001f343
 */

HPALETTE __cdecl FUN_1001f273(HPALETTE param_1)

{
  uint local_10;
  HPALETTE local_c;
  LOGPALETTE *local_8;
  
  local_c = (HPALETTE)0x0;
  if (param_1 == (HPALETTE)0x0) {
    local_c = (HPALETTE)0x0;
  }
  else {
    GetObjectA(param_1,4,&local_10);
    if ((local_10 & 0xffff) == 0) {
      local_c = (HPALETTE)0x0;
    }
    else {
      local_8 = (LOGPALETTE *)FUN_1002e070((local_10 & 0xffff) * 4 + 8);
      if (local_8 == (LOGPALETTE *)0x0) {
        local_c = (HPALETTE)0x0;
      }
      else {
        local_8->palVersion = 0x300;
        local_8->palNumEntries = (WORD)local_10;
        GetPaletteEntries(param_1,0,local_10 & 0xffff,local_8->palPalEntry);
        local_c = CreatePalette(local_8);
        FUN_1002dc20(local_8);
      }
    }
  }
  return local_c;
}


