
/* ==== FUN_004d4887 @ 004d4887 ==== 
 * signature: UINT __stdcall FUN_004d4887(HDC param_1, HGDIOBJ param_2)
 * body: 004d4887-004d4944
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UINT FUN_004d4887(HDC param_1,HGDIOBJ param_2)

{
  UINT UVar1;
  COLORREF *lpaRgbValues;
  
  if (((DAT_0052ad14 != DAT_0052ad10) && (DAT_00536734 == 8)) && (DAT_0052771c == 0)) {
    UnrealizeObject(param_2);
  }
  UVar1 = RealizePalette(param_1);
  DAT_00527764 = 0;
  if ((DAT_0052ad0c == 0) && (DAT_0052ad14 != DAT_0052ad10)) {
    if ((DAT_0052ad00 == 0) && (DAT_00536734 == 8)) {
      _DAT_0052ad08 = 1;
      if (DAT_0052ad10 == 0) {
        SetSysColors(0x19,&DAT_00525710,&DAT_005366c0);
        lpaRgbValues = &DAT_005366c0;
      }
      else {
        lpaRgbValues = (COLORREF *)&DAT_00525778;
      }
      SetSysColors(0x19,&DAT_00525710,lpaRgbValues);
    }
    DAT_0052ad04 = 0;
    DAT_0052ad14 = DAT_0052ad10;
  }
  return UVar1;
}


