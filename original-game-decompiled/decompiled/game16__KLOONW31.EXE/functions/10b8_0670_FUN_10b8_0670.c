
/* ==== FUN_10b8_0670 @ 10b8:0670 ==== 
 * signature: uint __stdcall16far FUN_10b8_0670(uint param_1)
 * body: 10b8:0670-10b8:06c2;10b8:06c4-10b8:06cc
 */

uint __stdcall16far FUN_10b8_0670(uint param_1)

{
  bool bVar1;
  
  if (((DAT_1628_0d9c == 0) || (DAT_1628_2c0c != 0)) ||
     ((DAT_1628_2c38 != 4 && (DAT_1628_2c38 != 8)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (((param_1 == 2) || ((param_1 == 4 && (DAT_1628_0df6 == 0)))) || ((8 < param_1 && (bVar1)))) {
    param_1 = 8;
  }
  else if (8 < param_1) {
    return 0x18;
  }
  return param_1;
}


