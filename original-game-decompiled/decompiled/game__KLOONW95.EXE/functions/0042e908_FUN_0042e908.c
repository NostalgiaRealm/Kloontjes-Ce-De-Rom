
/* ==== FUN_0042e908 @ 0042e908 ==== 
 * signature: ushort * __stdcall FUN_0042e908(ushort * param_1, byte * param_2)
 * body: 0042e908-0042e941
 */

ushort * FUN_0042e908(ushort *param_1,byte *param_2)

{
  if (param_2 == (byte *)0x0) {
    if (param_1 != (ushort *)0x0) {
      FUN_004a7e1b((uint)param_1);
      param_1 = (ushort *)0x0;
    }
  }
  else {
    if (param_1 == (ushort *)0x0) {
      param_1 = FUN_004a7cfb(0x104);
    }
    FUN_004dfb3e(param_2,(byte *)param_1);
  }
  return param_1;
}


