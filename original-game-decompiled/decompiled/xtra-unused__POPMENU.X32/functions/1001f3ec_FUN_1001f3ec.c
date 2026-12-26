
/* ==== FUN_1001f3ec @ 1001f3ec ==== 
 * signature: HPALETTE __cdecl FUN_1001f3ec(LOGPALETTE * param_1, UINT param_2, HDC param_3)
 * body: 1001f3ec-1001f43e;1001f444-1001f4a5;1001f4ab-1001f4ce;1001f4d4-1001f561
 */

HPALETTE __cdecl FUN_1001f3ec(LOGPALETTE *param_1,UINT param_2,HDC param_3)

{
  uint uVar1;
  int iVar2;
  UINT local_18;
  HDC local_14;
  HPALETTE local_c;
  LOGPALETTE *local_8;
  
  local_c = (HPALETTE)0x0;
  uVar1 = FUN_1001f19a((HDC)0x0);
  local_14 = param_3;
  if (param_3 == (HDC)0x0) {
    local_14 = (HDC)FUN_1001fab6();
  }
  if ((uVar1 & 0xffff) < 9) {
    if (param_1 == (LOGPALETTE *)0x0) {
      local_18 = GetDeviceCaps(local_14,0x68);
      if ((local_18 == 0) ||
         (local_8 = (LOGPALETTE *)FUN_1002e070(local_18 * 4 + 8), local_8 == (LOGPALETTE *)0x0))
      goto LAB_1001f530;
    }
    else {
      iVar2 = GetDeviceCaps(local_14,0x68);
      if (iVar2 < (int)param_2) {
        local_18 = GetDeviceCaps(local_14,0x68);
      }
      else {
        local_18 = param_2;
      }
      local_8 = param_1;
    }
    local_8->palVersion = 0x300;
    local_8->palNumEntries = (WORD)local_18;
    GetSystemPaletteEntries(local_14,0,local_18,local_8->palPalEntry);
    local_c = CreatePalette(local_8);
    if (param_1 == (LOGPALETTE *)0x0) {
      FUN_1002dc20(local_8);
    }
  }
LAB_1001f530:
  if (param_3 == (HDC)0x0) {
    FUN_1001fb11(local_14);
  }
  return local_c;
}


