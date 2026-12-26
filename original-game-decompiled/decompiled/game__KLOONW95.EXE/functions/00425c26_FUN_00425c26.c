
/* ==== FUN_00425c26 @ 00425c26 ==== 
 * signature: undefined * * __stdcall FUN_00425c26(int param_1)
 * body: 00425c26-00425c5b
 */

undefined ** FUN_00425c26(int param_1)

{
  undefined **ppuVar1;
  
  if (param_1 == 0x52494658) {
    ppuVar1 = &PTR_FUN_005276d8;
  }
  else if (param_1 == 0x6a756e6b) {
    ppuVar1 = &PTR_FUN_005276a8;
  }
  else if (param_1 == 0x6d6d6170) {
    ppuVar1 = &PTR_FUN_005276c0;
  }
  else {
    ppuVar1 = &PTR_FUN_00527690;
  }
  return ppuVar1;
}


