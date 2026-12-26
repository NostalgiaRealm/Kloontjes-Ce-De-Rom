
/* ==== FUN_004d4aa7 @ 004d4aa7 ==== 
 * signature: UINT __stdcall FUN_004d4aa7(int param_1)
 * body: 004d4aa7-004d4b66
 */

UINT FUN_004d4aa7(int param_1)

{
  uint uVar1;
  UINT UVar2;
  
  if ((DAT_0052a434 == (HPALETTE)0x0) || (DAT_0052ad18 != 0)) {
LAB_004d4b61:
    UVar2 = 0;
  }
  else {
    if (DAT_0052adb8 == DAT_0052a358) {
      uVar1 = GetDeviceCaps(DAT_0052adb8,0x26);
      if ((uVar1 & 0x100) == 0) goto LAB_004d4b61;
    }
    if ((DAT_00536734 == 8) && (DAT_0052ad04 != 0)) {
      FUN_004d4ce4();
    }
    if (((param_1 != 0) && (DAT_00527764 != 0)) && (DAT_0052771c == 0)) {
      UnrealizeObject(DAT_0052a434);
    }
    DAT_0052ad18 = 1;
    SelectPalette(DAT_0052adb8,DAT_0052a434,(uint)(param_1 == 0));
    UVar2 = FUN_004d4887(DAT_0052adb8,DAT_0052a434);
    DAT_0052ad18 = 0;
  }
  return UVar2;
}


