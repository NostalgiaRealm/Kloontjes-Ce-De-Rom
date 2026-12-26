
/* ==== FUN_004e840e @ 004e840e ==== 
 * signature: short __stdcall FUN_004e840e(short param_1)
 * body: 004e840e-004e8448
 */

short FUN_004e840e(short param_1)

{
  short sVar1;
  
  if ((param_1 == 1) || (param_1 == 0)) {
    sVar1 = FUN_0046b1a6();
  }
  else if (param_1 < 0x4000) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)((int)(param_1 + -0x4000 + (param_1 + -0x4000 >> 0x1f & 0x1ffU)) >> 9) + 1;
  }
  return sVar1;
}


