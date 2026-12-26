
/* ==== FUN_10002866 @ 10002866 ==== 
 * signature: HPALETTE __cdecl FUN_10002866(int * param_1, uint param_2)
 * body: 10002866-10002961;10002967-10002978
 */

HPALETTE __cdecl FUN_10002866(int *param_1,uint param_2)

{
  LOGPALETTE *plpal;
  HPALETTE pHVar1;
  BYTE *local_c;
  uint local_8;
  
  if (param_2 == 0) {
    pHVar1 = GetStockObject(0xf);
  }
  else {
    plpal = LocalAlloc(0,(param_2 & 0xffff) * 4 + 8);
    if (plpal == (LOGPALETTE *)0x0) {
      pHVar1 = (HPALETTE)0x0;
    }
    else {
      plpal->palVersion = 0x300;
      plpal->palNumEntries = (WORD)param_2;
      local_c = (BYTE *)(*param_1 + (int)param_1);
      local_8 = 0;
      while (local_8 < (param_2 & 0xffff)) {
        plpal->palPalEntry[local_8].peRed = local_c[2];
        plpal->palPalEntry[local_8].peGreen = local_c[1];
        plpal->palPalEntry[local_8].peBlue = *local_c;
        plpal->palPalEntry[local_8].peFlags = '\0';
        local_c = local_c + 4;
        local_8 = (uint)(ushort)((short)local_8 + 1);
      }
      pHVar1 = CreatePalette(plpal);
      LocalFree(plpal);
    }
  }
  return pHVar1;
}


