
/* ==== FUN_15e8_7146 @ 15e8:7146 ==== 
 * signature: uint __stdcall16far FUN_15e8_7146(int param_1)
 * body: 15e8:7146-15e8:7160;15e8:7162-15e8:7167
 */

uint __stdcall16far FUN_15e8_7146(int param_1)

{
  if (((param_1 != 0x73) && (param_1 != 0xdc)) && (param_1 - 499U != 0)) {
    return param_1 - 499U & 0xff00;
  }
  return 1;
}


