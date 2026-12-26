
/* ==== FUN_004f2cf8 @ 004f2cf8 ==== 
 * signature: int __stdcall FUN_004f2cf8(int param_1)
 * body: 004f2cf8-004f2d16
 */

int FUN_004f2cf8(int param_1)

{
  if ((short)param_1 != 0) {
    if (param_1 < 0) {
      param_1 = param_1 + -0x8000;
    }
    else {
      param_1 = param_1 + 0x8000;
    }
  }
  return param_1 >> 0x10;
}


