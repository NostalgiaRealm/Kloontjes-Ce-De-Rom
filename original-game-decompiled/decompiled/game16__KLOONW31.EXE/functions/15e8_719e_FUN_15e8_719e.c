
/* ==== FUN_15e8_719e @ 15e8:719e ==== 
 * signature: uint __stdcall16far FUN_15e8_719e(int param_1)
 * body: 15e8:719e-15e8:71b8;15e8:71ba-15e8:71bf
 */

uint __stdcall16far FUN_15e8_719e(int param_1)

{
  if (((param_1 != 0x1a7) && (param_1 != 0x1e5)) && (param_1 - 0x2e5U != 0)) {
    return param_1 - 0x2e5U & 0xff00;
  }
  return 1;
}


