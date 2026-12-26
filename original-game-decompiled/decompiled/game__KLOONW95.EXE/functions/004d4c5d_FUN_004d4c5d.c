
/* ==== FUN_004d4c5d @ 004d4c5d ==== 
 * signature: undefined __stdcall FUN_004d4c5d(void)
 * body: 004d4c5d-004d4ce3
 */

void FUN_004d4c5d(void)

{
  DAT_0052ad0c = 1;
  UnrealizeObject(DAT_0052a434);
  SetSystemPaletteUse(DAT_0052adb8,1);
  if (DAT_0052771c != 0) {
    FUN_00429aec(1);
    DAT_0052acfc = 1;
  }
  if (((DAT_0052ad00 == 0) && (DAT_0052ad14 != 0)) && (DAT_00536734 == 8)) {
    SetSysColors(0x19,&DAT_00525710,&DAT_005366c0);
    SetSysColors(0x19,&DAT_00525710,&DAT_005366c0);
  }
  FUN_004d4dbc();
  DAT_0052ad14 = 0;
  return;
}


