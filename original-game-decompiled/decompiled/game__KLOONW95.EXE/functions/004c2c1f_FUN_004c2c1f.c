
/* ==== FUN_004c2c1f @ 004c2c1f ==== 
 * signature: ushort __stdcall FUN_004c2c1f(ushort param_1)
 * body: 004c2c1f-004c2c73
 */

ushort FUN_004c2c1f(ushort param_1)

{
  bool bVar1;
  
  if (((DAT_0052a3d4 == 0) || (DAT_005367e8 != 0)) || ((DAT_00536734 != 4 && (DAT_00536734 != 8))))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((param_1 == 2) || ((8 < param_1 && (bVar1)))) {
    param_1 = 8;
  }
  else if (param_1 == 0x20) {
    param_1 = 0x18;
  }
  return param_1;
}


