
/* ==== FUN_00429b2c @ 00429b2c ==== 
 * signature: undefined __stdcall FUN_00429b2c(int param_1)
 * body: 00429b2c-00429b67
 */

void FUN_00429b2c(int param_1)

{
  DAT_00527764 = 1;
  SetPaletteEntries(DAT_0052a434,0,(uint)*(ushort *)(DAT_0052a438 + 2),
                    (PALETTEENTRY *)(DAT_0052a438 + 4));
  if (param_1 != 0) {
    FUN_004d4aa7(1);
  }
  return;
}


