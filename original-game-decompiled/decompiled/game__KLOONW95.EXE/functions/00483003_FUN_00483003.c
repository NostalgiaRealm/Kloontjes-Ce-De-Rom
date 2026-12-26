
/* ==== FUN_00483003 @ 00483003 ==== 
 * signature: undefined __stdcall FUN_00483003(short param_1)
 * body: 00483003-00483051
 */

void FUN_00483003(short param_1)

{
  short sVar1;
  
  if (param_1 == 1) {
    sVar1 = 10;
  }
  else if (param_1 == 4) {
    sVar1 = 7;
  }
  else if (param_1 == 6) {
    sVar1 = 0xc;
  }
  else if (param_1 == 8) {
    sVar1 = 0xb;
  }
  else {
    sVar1 = 0x13;
  }
  FUN_004816b1(sVar1);
  return;
}


