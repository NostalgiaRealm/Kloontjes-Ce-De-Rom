
/* ==== FUN_004b6d4a @ 004b6d4a ==== 
 * signature: undefined __stdcall FUN_004b6d4a(HDC param_1)
 * body: 004b6d4a-004b6ddd
 */

void FUN_004b6d4a(HDC param_1)

{
  uint uVar1;
  int iVar2;
  UINT cEntries;
  tagPALETTEENTRY *pPalEntries;
  tagPALETTEENTRY local_8;
  
  uVar1 = GetDeviceCaps(param_1,0x26);
  if ((uVar1 & 0x100) == 0) {
    DAT_00534df8 = 0;
    DAT_00534dfc = 0xffffff;
  }
  else {
    GetSystemPaletteEntries(param_1,0,1,&local_8);
    pPalEntries = &local_8;
    DAT_00534df8 = (uint)local_8.peBlue << 0x10 | (uint)local_8.peGreen << 8 | (uint)local_8.peRed;
    cEntries = 1;
    iVar2 = GetDeviceCaps(param_1,0x68);
    GetSystemPaletteEntries(param_1,iVar2 - 1,cEntries,pPalEntries);
    DAT_00534dfc = (uint)local_8.peBlue << 0x10 | (uint)local_8.peGreen << 8 | (uint)local_8.peRed;
  }
  return;
}


